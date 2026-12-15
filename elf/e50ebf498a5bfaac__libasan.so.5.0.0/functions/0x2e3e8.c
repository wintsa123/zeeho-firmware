// 功能：通过过程链接表转发对 vscanf 的调用。
// 名称：vscanf
// 地址：0x2e3e8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int vscanf(char *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = vscanf(__format,__arg);
  return iVar1;
}
