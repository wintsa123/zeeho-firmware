// 功能：实现 verticalScroll：处理相关业务逻辑；调用 QGraphicsViewPrivate::verticalScroll、updateScroll，根据条件分支处理，返回处理结果。
// 名称：verticalScroll
// 地址：0x419771b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::verticalScroll() const */

undefined8 __thiscall QGraphicsViewPrivate::verticalScroll(QGraphicsViewPrivate *this)

{
  if ((int)((uint)(byte)this[0x194] << 0x1a) < 0) {
    updateScroll(this);
  }
  return *(undefined8 *)(this + 0x230);
}
