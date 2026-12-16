// 功能：QBlitterPaintEngine：绘制 Rects。
// 名称：drawRects
// 地址：0x41b7d56e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::drawRects(QRectF const*, int) */

void __thiscall
QBlitterPaintEngine::drawRects(QBlitterPaintEngine *this,QRectF *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 0x10);
  iVar1 = FUN_41b7df32(*(undefined4 *)(iVar3 + 0x360),*(undefined4 *)(iVar3 + 0x350));
  iVar2 = 0;
  if (iVar1 == 0) {
    for (; iVar2 < param_2; iVar2 = iVar2 + 1) {
      iVar1 = FUN_41b7defe(this);
      FUN_41b7d1be(iVar3,param_1 + iVar2 * 0x10,*(int *)(iVar1 + 0x24) + 8,1);
    }
  }
  else {
    for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
      iVar1 = FUN_41b7defe(this);
      FUN_41b7d1be(iVar3,param_1 + iVar2 * 0x10,*(int *)(iVar1 + 0x24) + 8,0);
    }
  }
  return;
}
