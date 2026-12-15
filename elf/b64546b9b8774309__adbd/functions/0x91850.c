// 功能：调用 FUN_000642f6 并返回其结果。
// 名称：FUN_00091850
// 地址：0x91850
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00091850(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_000642f6(*(undefined4 *)(param_1 + 0x14),param_2);
  return uVar1;
}
