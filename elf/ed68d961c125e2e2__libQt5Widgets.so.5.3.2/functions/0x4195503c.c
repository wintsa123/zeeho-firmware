// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x88) 的值。
// 名称：focusProxy
// 地址：0x4195503c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::focusProxy() const */

undefined4 __thiscall QGraphicsItem::focusProxy(QGraphicsItem *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x88);
}
