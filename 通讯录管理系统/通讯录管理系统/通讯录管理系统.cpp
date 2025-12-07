#include <iostream>
#include<string>
using namespace std;
#define MAX 100
//联系人结构体
struct person
{
	string m_name;   //姓名
	string m_sex;	//性别
	string m_age;	//年龄
	string m_phone;	//电话
	string m_addr;	//住址
	string m_email;	//邮箱
	string m_category;//联系人分类（如家人/朋友/同事）
};

struct addressbooks          //通讯录结构体
{
	struct person personarray[MAX];	//保存的联系人数组
	int m_size;	            //当前记录联系人个数
};

//检测用户是否存在，如果存在，返回联系人所在位置，不存在返回-1
int isexist(addressbooks* abs, int type, string value)
{
	for (int i = 0; i < abs->m_size; i++)
	{
		switch (type)
		{
		case 1://按名字匹配
			if (abs->personarray[i].m_name == value) return i;
			break;
		case 2:
			if (abs->personarray[i].m_sex == value)return i;
			break;
		case 3:
			if (abs->personarray[i].m_age == value)return i;
			break;
		case 4:
			if (abs->personarray[i].m_phone == value)return i;
			break;
		case 5:
			if (abs->personarray[i].m_addr == value)return i;
			break;
		case 6:
			if (abs->personarray[i].m_email == value)return i;
			break;
		case 7:
			if (abs->personarray[i].m_category == value)return i;
			break;
		default:
			return -1;
		}
	}
	return -1;//如果遍历结束都没有找到，返回-1
}

//1.添加联系人
void addperson(addressbooks* abs)
//判断通讯录是否已满，已满就不再添加了
{
	if (abs->m_size == MAX)
	{
		cout << "通讯录已满，无法添加" << endl;
		return;
	}

	else
	{
		//添加具体联系人
		string name;		//姓名
		cout << "请输入姓名：" << endl;
		cin >> name;
		abs->personarray[abs->m_size].m_name = name;

		string sex;		//性别
		cout << "请输入性别（男或女）：" << endl;
		while (true)
		{
			cin >> sex;
			if (sex == "男" || sex == "女")
			{
				abs->personarray[abs->m_size].m_sex = sex;
				break;
			}
			cout << "输入有误，请重新输入" << endl;
		}
		
		string age;		//年龄
		cout << "请输入年龄" << endl;
		cin >> age;
		abs->personarray[abs->m_size].m_age = age;

		string phone;		//电话
		cout << "请输入电话" << endl;
		cin >> phone;
		abs->personarray[abs->m_size].m_phone = phone;

		string addr;		//住址
		cout << "请输入地址" << endl;
		cin >> addr;
		abs->personarray[abs->m_size].m_addr = addr;

		string email;		//邮箱
		cout << "请输入邮箱" << endl;
		cin >> email;
		abs->personarray[abs->m_size].m_email = email;

		string category;		// 分类
		cout << "请输入联系人分类（如：家人/朋友/同事）：" << endl;
		cin >> category;
		abs->personarray[abs->m_size].m_category = category;

		abs->m_size++;		//更新通讯录的人数

		cout << "添加成功" << endl;

		system("pause");//请按任意建继续
		system("cls");//清屏
	}
}

//2.显示联系人
void showperson(addressbooks* abs)
{
	//判断通讯录中的人数是否为0，如果为零，显示为空
	//如果不为0，显示联系人
	if (abs->m_size == 0)
	{
		cout << "当前记录为空" << endl;
	}
	else
	{
		for (int i = 0; i < abs->m_size; i++)
		{
			cout << "姓名：" << abs->personarray[i].m_name << "\t";
			cout << "性别：" << abs->personarray[i].m_sex << "\t";
			cout << "年龄：" << abs->personarray[i].m_age << "\t";
			cout << "电话：" << abs->personarray[i].m_phone << "\t";
			cout << "地址：" << abs->personarray[i].m_addr << "\t";
			cout << "邮箱：" << abs->personarray[i].m_email << "\t";
			cout << "分类：" << abs->personarray[i].m_category << endl;
		}
	}
	system("pause");
	system("cls");
}
	



//3.删除指定联系人
void deleteperson(addressbooks*abs)
{
	cout << "请输入您要删除的联系人" << endl;

	string name;
	cin >> name;

	int ret = isexist(abs,1,name);//用ret接受判断是否存在这个人的结果，ret=-1,没查到，否则为查到

	if (ret != -1)//查找到此人，接下来把他删了
	{
		for (int i = ret; i < abs->m_size; i++)
		{
			//数据迁移
			abs->personarray[i] = abs->personarray[i + 1];
		}
		abs->m_size--;
		cout << "删除成功" << endl;
	}
	else
	{
		cout << "查无此人" << endl;
	}
	system("pause");
	system("cls");
}

//4.查找指定联系人
void findperson(addressbooks* abs)
{
	cout << "====请选择查询方式====" << endl;
	cout << "1.按姓名查询" << endl;
	cout << "2.按性别查询" << endl;
	cout << "3.按年龄查询" << endl;
	cout << "4.按电话查询" << endl;
	cout << "5.按地址查询" << endl;
	cout << "6.按邮箱查询" << endl;
	cout << "7.按分类查询" << endl;
	cout << "请输入查询编号：";

	int findtype = 0;
	cin >> findtype;
	string value;

	//根据选择的方式查询
	switch (findtype)
	{
	case 1:
		cout << "请输入要查找的联系人姓名：";
		cin >> value;
		break;
	case 2:
		cout << "请输入要查找的联系人性别：";
		cin >> value;
		break;
	case 3:
		cout << "请输入要查找的联系人年龄：";
		cin >> value;
		break;
	case 4:
		cout << "请输入要查找的联系人电话：";
		cin >> value;
		break;
	case 5:
		cout << "请输入要查找的联系人地址：";
		cin >> value;
		break;
	case 6:
		cout << "请输入要查找的联系人邮件：";
		cin >> value;
		break;
	case 7:
		cout << "请输入要查找的联系人分类（如：家人/朋友/同事）：";
		cin >> value;
		break;
	default:
		cout << "输入有误，返回主菜单！" << endl;
		system("pause");
		system("cls");
		return;
	}


	//判断指定的联系人是否再通讯录中
	int ret = isexist(abs,findtype,value);
	
	if (ret != -1)//找到联系人
	{
		cout << "=====查询结果=====" << endl;
		cout << "姓名：" << abs->personarray[ret].m_name << "\t";
		cout << "性别：" << abs->personarray[ret].m_sex << "\t";
		cout << "年龄：" << abs->personarray[ret].m_age << "\t";
		cout << "电话：" << abs->personarray[ret].m_phone << "\t";
		cout << "地址：" << abs->personarray[ret].m_addr<< "\t";
		cout << "邮箱：" << abs->personarray[ret].m_email << "\t";
		cout << "分类：" << abs->personarray[ret].m_category << endl;
	}
	else//没有找到
	{
		cout << "查无此人" << endl;
	}
	system("pause");
	system("cls");
}

//5.修改指定的联系人信息
void modifyperson(addressbooks* abs)
{
	cout << "======选择定位联系人方式======" << endl;
	cout << "1. 按姓名定位" << endl;
	cout << "2. 按性别定位" << endl;
	cout << "3.按年龄定位" << endl;
	cout << "4.按电话定位" << endl;
	cout << "5.按地址定位" << endl;
	cout << "6.按邮件定位" << endl;
	cout << "7.按分类定位" << endl;
	cout << "请输入编号：";

	int locatetype = 0;
	cin >> locatetype;
	string value;

	//按照输入编号开始查询
	if (locatetype == 1)
	{
		cout << "请输入要修改的联系人姓名：";
		cin >> value;
	}
	else if (locatetype == 2)
	{
		cout << "请输入要修改的联系人性别：";
		cin >> value;
	}
	else if (locatetype == 3)
	{
		cout << "请输入要修改的联系人年龄：";
		cin >> value;
	}
	else if (locatetype == 4)
	{
		cout << "请输入要修改的联系人电话：";
		cin >> value;
	}
	else if (locatetype == 5)
	{
		cout << "请输入要修改的联系人地址：";
		cin >> value;
	}
	else if (locatetype == 6)
	{
		cout << "请输入要修改的联系人邮件：";
		cin >> value;
	}
	else if (locatetype == 7)
	{
		cout << "请输入要修改的联系人分类：";
		cin >> value;
	}
	else
	{
		cout << "输入有误，返回主菜单！" << endl;
		system("pause");
		system("cls");
		return;
	}


	int ret = isexist(abs,locatetype,value);
	if (ret == -1)//没有找到人
	{
		cout << "查无此人" << endl;
		system("pause");
		system("cls");
		return;
	}

	// 找到联系人，显示修改项选择菜单
	cout << "\n======选择要修改的信息======" << endl;
	cout << "1. 修改姓名（当前：" << abs->personarray[ret].m_name << "）" << endl;
	cout << "2. 修改性别（当前：" << abs->personarray[ret].m_sex << "）" << endl;
	cout << "3. 修改年龄（当前：" << abs->personarray[ret].m_age << "）" << endl;
	cout << "4. 修改电话（当前：" << abs->personarray[ret].m_phone << "）" << endl;
	cout << "5. 修改地址（当前：" << abs->personarray[ret].m_addr << "）" << endl;
	cout << "6. 修改邮箱（当前：" << abs->personarray[ret].m_email << "）" << endl;
	cout << "7. 修改分类（当前：" << abs->personarray[ret].m_category << "）" << endl; 
	cout << "请输入要修改的项编号：";

	int modifyItem = 0;
	cin >> modifyItem;

	// 根据选择修改指定字段
	switch (modifyItem)
	{
	case 1: // 只改姓名
		cout << "请输入新姓名：";
		cin >> abs->personarray[ret].m_name;
		break;
	case 2: // 只改性别
		cout << "请输入新性别（男/女）：";
		while (true)
		{
			cin >> abs->personarray[ret].m_sex;
			if (abs->personarray[ret].m_sex == "男" || abs->personarray[ret].m_sex == "女")
				break;
			cout << "输入有误，请重新输入：";
		}
		break;
	case 3: // 只改年龄
		cout << "请输入新年龄：";
		cin >> abs->personarray[ret].m_age;
		break;
	case 4: // 只改电话
		cout << "请输入新电话：";
		cin >> abs->personarray[ret].m_phone;
		break;
	case 5: // 只改地址
		cout << "请输入新地址：";
		cin >> abs->personarray[ret].m_addr;
		break;
	case 6: // 只改邮箱
		cout << "请输入新邮箱：";
		cin >> abs->personarray[ret].m_email;
		break;
	case 7: // 只改分类
		cout << "请输入新分类（如：家人/朋友/同事）：";
		cin >> abs->personarray[ret].m_category;
		break;
	default:
		cout << "输入有误，未修改任何信息！" << endl;
		system("pause");
		system("cls");
		return;
	}
}

//6.清空联系人
void cleanperson(addressbooks* abs)
{
	abs->m_size = 0;
	cout << "通讯录已清空" << endl;
	system("pause");
	system("cls");
}

//菜单界面
void showmenu()
{
	cout << "======通讯录管理系统======" << endl;
	cout << "·······1.添加联系人·······" << endl;
	cout << "·······2.显示联系人·······" << endl;
	cout << "·······3.删除联系人·······" << endl;
	cout << "·······4.查找联系人·······" << endl;
	cout << "·······5.修改联系人·······" << endl;
	cout << "·······6.清空联系人·······" << endl;
	cout << "·······0.退出通讯录·······" << endl;
	cout << "==========================" << endl;

}

int main()
{
	//结构体变量
	addressbooks abs;
	//初始化通讯录中的人员个数
	abs.m_size = 0;

	int select = 0;//用户选择功能；

	while (true)
	{
		//菜单调用
showmenu();

cin >> select;

switch (select)
{
case 1:   //1.添加联系人
	addperson(&abs);//地址传递，修饰实参
	break;

case 2:   //2.显示联系人
	showperson(&abs);
	break;

case 3:   //3.删除联系人
	deleteperson(&abs);
	break;

case 4: //4.查找联系人
	findperson(&abs);
	break;

case 5:   //5.修改联系人
	modifyperson(&abs);
	break;

case 6:   //6.清空联系人
	cleanperson(&abs);
	break;

case 0:   //0.退出通讯录
	cout << "欢迎下次使用" << endl;
	system("pause");
	return 0;
	break;

default:
	break;

	}

	}

	system("pause");
	return 0;
}