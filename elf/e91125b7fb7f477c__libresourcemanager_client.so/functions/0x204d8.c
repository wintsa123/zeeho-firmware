// 功能：通过过程链接表转发对 vsprintf 的调用。
// 名称：vsprintf
// 地址：0x204d8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsprintf(char *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = vsprintf(__s,__format,__arg);
  return iVar1;
}
