// 功能：调用 FUN_41dff23c 并返回其结果。
// 名称：ftw
// 地址：0x41dff5d0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int ftw(char *__dir,__ftw_func_t __func,int __descriptors)

{
  int iVar1;

  iVar1 = FUN_41dff23c(__dir,0,__func,__descriptors,0);
  return iVar1;
}
