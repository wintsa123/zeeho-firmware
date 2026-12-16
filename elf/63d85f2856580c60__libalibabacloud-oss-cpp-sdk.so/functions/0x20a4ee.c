// 功能：调用 FUN_0020a6a6 并返回其结果。
// 名称：FUN_0020a4ee
// 地址：0x20a4ee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0020a4ee(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0020a6a6(*(undefined4 *)(param_1 + 4));
  return uVar1;
}
