// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41b9a92c
// 地址：0x41b9a92c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b9a92c(int *param_1)

{
  void *pvVar1;
  undefined1 extraout_r1;
  int extraout_r3;

  pvVar1 = operator_new(0x68);
  *(undefined4 *)((int)pvVar1 + 0xc) = 0;
  *(undefined4 *)((int)pvVar1 + 0x10) = 0;
  *(undefined4 *)((int)pvVar1 + 0x14) = 0xffffffff;
  *(undefined4 *)((int)pvVar1 + 0x18) = 0xffffffff;
  FUN_41b9a83c((int)pvVar1 + 0x1c,0,0xffffffff,pvVar1);
  *param_1 = extraout_r3;
  *(undefined1 *)(extraout_r3 + 1) = extraout_r1;
  return param_1;
}
