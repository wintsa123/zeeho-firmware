// 功能：调用 testing::TestPartResult::nonfatally_failed 并返回其结果。
// 名称：FUN_000aae58
// 地址：0xaae58
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000aae58(TestPartResult *param_1)

{
  undefined4 uVar1;

  uVar1 = testing::TestPartResult::nonfatally_failed(param_1);
  return uVar1;
}
