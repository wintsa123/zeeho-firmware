// 功能：通过过程链接表转发对 QWidgetPrivate::drawWidget 的调用。
// 名称：drawWidget
// 地址：0x4186389c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QWidgetPrivate::drawWidget
          (QWidgetPrivate *this,QPaintDevice *param_1,QRegion *param_2,QPoint *param_3,int param_4,
          QPainter *param_5,QWidgetBackingStore *param_6)

{
  drawWidget(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
