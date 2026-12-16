// 功能：调用 FUN_0007eafe 并返回其结果。
// 名称：FUN_00045c8a
// 地址：0x45c8a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00045c8a(int *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0007eafe(*(undefined4 *)(*param_1 + 0x18));
  return uVar1;
}
