// 功能：QGraphicsItem：判断是否为 Clipped。
// 名称：isClipped
// 地址：0x419552fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::isClipped() const */

uint __thiscall QGraphicsItem::isClipped(QGraphicsItem *this)

{
  uint uVar1;

  if ((int)((uint)*(byte *)(*(int *)(this + 4) + 0xa6) << 0x1e) < 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (*(uint *)(*(int *)(this + 4) + 0xa8) & 0xf) >> 3;
  }
  return uVar1;
}
