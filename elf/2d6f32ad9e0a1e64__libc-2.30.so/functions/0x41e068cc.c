// 功能：实现 qgcvt：处理相关业务逻辑；调用 sprintf，使用字符串 "%.*Lg"，根据条件分支处理，返回处理结果。
// 名称：qgcvt
// 地址：0x41e068cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * qgcvt(double __value,int __ndigit,char *__buf)

{
  if (0x10 < __ndigit) {
    __ndigit = 0x11;
  }
  sprintf(__buf,"%.*Lg",__ndigit,(longdouble)__value);
  return __buf;
}
