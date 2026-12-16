// 功能：通过过程链接表转发对 vsscanf 的调用。
// 名称：vsscanf
// 地址：0x2e41c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int vsscanf(char *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = vsscanf(__s,__format,__arg);
  return iVar1;
}
