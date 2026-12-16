// 功能：调用 QRasterPaintEngine::clipEnabledChanged 处理状态变化。
// 名称：clipEnabledChanged
// 地址：0x41b7d674
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::clipEnabledChanged() */

void QBlitterPaintEngine::clipEnabledChanged(void)

{
  int in_r0;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(in_r0 + 0x10);
  QRasterPaintEngine::clipEnabledChanged();
  uVar1 = FUN_41b7defe();
  FUN_41b7ce96(uVar2,uVar1,extraout_r2,in_r3);
  return;
}
