// 功能：调用 FUN_002aaea4 并返回其结果。
// 名称：FUN_002aaab4
// 地址：0x2aaab4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002aaab4(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_002aaea4(*(undefined4 *)(param_1 + 4));
  return uVar1;
}
