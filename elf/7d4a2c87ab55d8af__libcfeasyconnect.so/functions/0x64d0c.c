// 功能：operator+(char const*, QString const&)：以 C 字符串构造 QString 后追加右侧 QString，返回拼接结果。
// 名称：operator+
// 地址：0x64d0c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(char const*, QString const&) */

char * operator+(char *param_1,QString *param_2)

{
  QString::fromUtf8((QString *)param_1,(char *)param_2,-1);
  QString::append((QString *)param_1);
  return param_1;
}
