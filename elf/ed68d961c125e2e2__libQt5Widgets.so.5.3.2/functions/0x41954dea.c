// 功能：QGraphicsItem：判断是否为 Panel。
// 名称：isPanel
// 地址：0x41954dea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::isPanel() const */

uint __thiscall QGraphicsItem::isPanel(QGraphicsItem *this)

{
  return (*(uint *)(*(int *)(this + 4) + 0xa8) & 0x7fff) >> 0xe;
}
