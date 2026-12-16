// 功能：QObject::tr：以 QObject::staticMetaObject 为上下文调用 QMetaObject::tr 完成字符串翻译。
// 名称：tr
// 地址：0x6e5a4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QObject::tr(char const*, char const*, int) */

char * QObject::tr(char *param_1,char *param_2,int param_3)

{
  QMetaObject::tr(param_1,(char *)&staticMetaObject,(int)param_2);
  return param_1;
}
