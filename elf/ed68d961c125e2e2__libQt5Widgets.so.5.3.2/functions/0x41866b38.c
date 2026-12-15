// 功能：通过过程链接表转发对 QGraphicsItem::scroll 的调用。
// 名称：scroll
// 地址：0x41866b38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QGraphicsItem::scroll(QGraphicsItem *this,float param_1,float param_2,QRectF *param_3)

{
  scroll(this,param_1,param_2,param_3);
  return;
}
