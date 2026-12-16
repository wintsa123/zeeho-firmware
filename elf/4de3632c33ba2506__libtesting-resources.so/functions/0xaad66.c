// 功能：调用 testing::TestPartResult::skipped 并返回其结果。
// 名称：FUN_000aad66
// 地址：0xaad66
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000aad66(TestPartResult *param_1)

{
  undefined4 uVar1;

  uVar1 = testing::TestPartResult::skipped(param_1);
  return uVar1;
}
