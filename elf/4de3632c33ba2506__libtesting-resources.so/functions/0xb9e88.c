// 功能：调用 FUN_000d6004 并返回其结果。
// 名称：Stat
// 地址：0xb9e88
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::posix::Stat(char const*, stat*) */

undefined4 testing::internal::posix::Stat(char *param_1,stat *param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_000d6004(param_1,param_2);
  return uVar1;
}
