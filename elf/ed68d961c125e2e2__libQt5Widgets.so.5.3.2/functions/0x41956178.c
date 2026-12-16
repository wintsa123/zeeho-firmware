// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0xd0) 的值。
// 名称：transformationMode
// 地址：0x41956178
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPixmapItem::transformationMode() const */

undefined4 __thiscall QGraphicsPixmapItem::transformationMode(QGraphicsPixmapItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0xd0);
}
