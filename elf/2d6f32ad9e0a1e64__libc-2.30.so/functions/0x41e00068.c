// 功能：调用 FUN_41dffcd4 并返回其结果。
// 名称：ftw64
// 地址：0x41e00068
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int ftw64(char *__dir,__ftw64_func_t __func,int __descriptors)

{
  int iVar1;

  iVar1 = FUN_41dffcd4(__dir,0,__func,__descriptors,0);
  return iVar1;
}
