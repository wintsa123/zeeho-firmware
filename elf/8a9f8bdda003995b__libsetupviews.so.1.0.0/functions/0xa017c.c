// 功能：SmartPhoneListView::tr：以 staticMetaObject 为上下文调用 QMetaObject::tr 翻译字符串的类静态包装。
// 名称：tr
// 地址：0xa017c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::tr(char const*, char const*, int) */

char * SmartPhoneListView::tr(char *param_1,char *param_2,int param_3)

{
  QMetaObject::tr(param_1,(char *)&staticMetaObject,(int)param_2);
  return param_1;
}
