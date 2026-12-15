// 功能：调用 FUN_001b206e 并返回其结果。
// 名称：FUN_001b1ab0
// 地址：0x1b1ab0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b1ab0(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001b206e(*(undefined4 *)(param_1 + 4));
  return uVar1;
}
