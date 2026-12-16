// 功能：调用 FUN_41db9e30 并返回其结果。
// 名称：vsprintf
// 地址：0x41db9ea4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int vsprintf(char *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = FUN_41db9e30(__s,0xffffffff,__format,__arg,0);
  return iVar1;
}
