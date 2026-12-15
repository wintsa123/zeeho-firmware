// 功能：调用 FUN_003f71c8 并返回其结果。
// 名称：FUN_003f7090
// 地址：0x3f7090
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003f7090(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003f71c8(*(undefined4 *)(param_1 + 4));
  return uVar1;
}
