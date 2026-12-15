// 功能：调用 FUN_001c65d8 并返回其结果。
// 名称：FUN_001c499c
// 地址：0x1c499c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c499c(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001c65d8(param_1 + 0x18,param_1 + 8);
  return uVar1;
}
