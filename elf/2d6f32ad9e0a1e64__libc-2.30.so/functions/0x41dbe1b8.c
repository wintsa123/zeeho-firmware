// 功能：调用 FUN_41dbe148 并返回其结果。
// 名称：vsnprintf
// 地址：0x41dbe1b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = FUN_41dbe148(__s);
  return iVar1;
}
