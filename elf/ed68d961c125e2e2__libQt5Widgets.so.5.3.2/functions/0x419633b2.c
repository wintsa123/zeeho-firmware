// 功能：QGraphicsLayoutItem：更新 Geometry。
// 名称：updateGeometry
// 地址：0x419633b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::updateGeometry() */

void __thiscall QGraphicsLayoutItem::updateGeometry(QGraphicsLayoutItem *this)

{
  *(byte *)(*(int *)(this + 4) + 0x58) = *(byte *)(*(int *)(this + 4) + 0x58) & 0xfc | 3;
  return;
}
