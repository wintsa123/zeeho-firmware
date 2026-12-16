// 功能：调用 FUN_00045612 并返回其结果。
// 名称：FUN_00045464
// 地址：0x45464
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00045464(int *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_00045612(*(undefined4 *)(*param_1 + 0xc));
  return uVar1;
}
