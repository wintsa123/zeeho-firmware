// 功能：通过过程链接表转发对 QGraphicsWidget::setContentsMargins 的调用。
// 名称：setContentsMargins
// 地址：0x4186559c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QGraphicsWidget::setContentsMargins
          (QGraphicsWidget *this,float param_1,float param_2,float param_3,float param_4)

{
  setContentsMargins(this,param_1,param_2,param_3,param_4);
  return;
}
