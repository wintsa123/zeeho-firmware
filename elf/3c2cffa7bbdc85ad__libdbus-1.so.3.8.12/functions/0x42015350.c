// 功能：通过过程链接表转发对 vasprintf 的调用。
// 名称：vasprintf
// 地址：0x42015350
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vasprintf(char **__ptr,char *__f,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = vasprintf(__ptr,__f,__arg);
  return iVar1;
}
