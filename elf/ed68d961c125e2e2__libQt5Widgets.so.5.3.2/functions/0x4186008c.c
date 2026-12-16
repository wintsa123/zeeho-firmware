// 功能：通过过程链接表转发对 QGraphicsItemPrivate::setSubFocus 的调用。
// 名称：setSubFocus
// 地址：0x4186008c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QGraphicsItemPrivate::setSubFocus
          (QGraphicsItemPrivate *this,QGraphicsItem *param_1,QGraphicsItem *param_2)

{
  setSubFocus(this,param_1,param_2);
  return;
}
