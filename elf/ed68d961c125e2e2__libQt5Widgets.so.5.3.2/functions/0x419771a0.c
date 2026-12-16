// 功能：实现 horizontalScroll：处理相关业务逻辑；调用 QGraphicsViewPrivate::horizontalScroll、updateScroll，根据条件分支处理，返回处理结果。
// 名称：horizontalScroll
// 地址：0x419771a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::horizontalScroll() const */

undefined8 __thiscall QGraphicsViewPrivate::horizontalScroll(QGraphicsViewPrivate *this)

{
  if ((int)((uint)(byte)this[0x194] << 0x1a) < 0) {
    updateScroll(this);
  }
  return *(undefined8 *)(this + 0x228);
}
