// 功能：调用 FUN_0050ea90 并返回其结果。
// 名称：FUN_00510784
// 地址：0x510784
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00510784(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0050ea90(param_1,*(undefined4 *)(param_1 + 4));
  return uVar1;
}
