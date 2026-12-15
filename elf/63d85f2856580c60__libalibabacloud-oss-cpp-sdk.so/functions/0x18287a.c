// 功能：调用 FUN_001831be 并返回其结果。
// 名称：FUN_0018287a
// 地址：0x18287a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018287a(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001831be(*(undefined4 *)(param_1 + 4));
  return uVar1;
}
