// 功能：字符串拼接 operator+：用 C 字符串构造 QString 后追加另一 QString 并返回结果缓冲。
// 名称：operator+
// 地址：0x2fa28
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(char const*, QString const&) */

char * operator+(char *param_1,QString *param_2)

{
  QString::fromUtf8((QString *)param_1,(char *)param_2,-1);
  QString::append((QString *)param_1);
  return param_1;
}
