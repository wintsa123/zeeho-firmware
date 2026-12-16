// 功能：调用 FUN_41dac058 并返回其结果。
// 名称：vwscanf
// 地址：0x41dbaec4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int vwscanf(wchar_t *__format,__gnuc_va_list __arg)

{
  int iVar1;

  iVar1 = FUN_41dac058(stdin,__format,__arg,0);
  return iVar1;
}
