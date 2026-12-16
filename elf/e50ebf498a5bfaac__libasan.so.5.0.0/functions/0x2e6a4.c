// 功能：通过过程链接表转发对 vfscanf 的调用。
// 名称：vfscanf
// 地址：0x2e6a4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int vfscanf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = vfscanf(__s,__format,__arg);
  return iVar1;
}
