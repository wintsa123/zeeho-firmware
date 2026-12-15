// 功能：调用 QRasterPaintEngine::brushChanged 处理状态变化。
// 名称：brushChanged
// 地址：0x41b7d5e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::brushChanged() */

void QBlitterPaintEngine::brushChanged(void)

{
  int in_r0;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(in_r0 + 0x10);
  QRasterPaintEngine::brushChanged();
  uVar1 = FUN_41b7defe();
  FUN_41b7cda8(uVar2,uVar1,extraout_r2,in_r3);
  return;
}
