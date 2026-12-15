// 功能：QGraphicsScene：检查是否具有 Focus。
// 名称：hasFocus
// 地址：0x41966e92
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::hasFocus() const */

uint __thiscall QGraphicsScene::hasFocus(QGraphicsScene *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x69) & 7) >> 2;
}
