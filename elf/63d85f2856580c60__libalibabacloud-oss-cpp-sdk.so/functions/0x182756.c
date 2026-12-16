// 功能：调用 FUN_001830cc 并返回其结果。
// 名称：FUN_00182756
// 地址：0x182756
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00182756(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001830cc(*(undefined4 *)(param_1 + 4));
  return uVar1;
}
