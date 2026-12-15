// 功能：实现 gcvt：处理相关业务逻辑；调用 sprintf，使用字符串 "%.*g"，根据条件分支处理，返回处理结果。
// 名称：gcvt
// 地址：0x41e064a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * gcvt(double __value,int __ndigit,char *__buf)

{
  if (0x10 < __ndigit) {
    __ndigit = 0x11;
  }
  sprintf(__buf,"%.*g",__ndigit,__value);
  return __buf;
}
