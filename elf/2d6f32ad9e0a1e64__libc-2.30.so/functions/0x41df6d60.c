// 功能：调用 FUN_41df6cf4 并返回其结果。
// 名称：getopt
// 地址：0x41df6d60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getopt(int ___argc,char **___argv,char *__shortopts)

{
  int iVar1;

  iVar1 = FUN_41df6cf4(___argc);
  return iVar1;
}
