// 功能：调用 QRasterPaintEngine::transformChanged 处理状态变化。
// 名称：transformChanged
// 地址：0x41b7d658
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::transformChanged() */

void QBlitterPaintEngine::transformChanged(void)

{
  QRasterPaintEngine *in_r0;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(in_r0 + 0x10);
  QRasterPaintEngine::transformChanged(in_r0);
  uVar1 = FUN_41b7defe();
  FUN_41b7ce2c(uVar2,uVar1,extraout_r2,in_r3);
  return;
}
