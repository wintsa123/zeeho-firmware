// 功能：QGraphicsScene：清除 Focus。
// 名称：clearFocus
// 地址：0x4196ae2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::clearFocus() */

void __thiscall QGraphicsScene::clearFocus(QGraphicsScene *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if ((int)((uint)*(byte *)(iVar1 + 0x69) << 0x1d) < 0) {
    *(byte *)(iVar1 + 0x69) = *(byte *)(iVar1 + 0x69) & 0xfb;
    *(undefined4 *)(iVar1 + 0xb0) = *(undefined4 *)(iVar1 + 0xa8);
    setFocusItem(this,0,7);
    return;
  }
  return;
}
