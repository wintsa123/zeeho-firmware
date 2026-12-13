// 功能：功能未能确认。
// 名称：FUN_000371c0
// 地址：0x371c0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000371c0(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x20) < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x24);
  }
  return uVar1;
}
