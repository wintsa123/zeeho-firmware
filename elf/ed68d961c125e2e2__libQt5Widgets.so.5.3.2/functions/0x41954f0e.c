// 功能：QGraphicsItem：设置 AcceptDrops。
// 名称：setAcceptDrops
// 地址：0x41954f0e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setAcceptDrops(bool) */

void __thiscall QGraphicsItem::setAcceptDrops(QGraphicsItem *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0xa5) = *(byte *)(*(int *)(this + 4) + 0xa5) & 0xf7 | param_1 << 3;
  return;
}
