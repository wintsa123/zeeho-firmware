// 功能：QGraphicsScene：判断是否为 SortCacheEnabled。
// 名称：isSortCacheEnabled
// 地址：0x41966de0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::isSortCacheEnabled() const */

byte __thiscall QGraphicsScene::isSortCacheEnabled(QGraphicsScene *this)

{
  return *(byte *)(*(int *)(this + 4) + 0x69) >> 7;
}
