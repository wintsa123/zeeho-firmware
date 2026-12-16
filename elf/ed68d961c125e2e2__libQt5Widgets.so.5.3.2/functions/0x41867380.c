// 功能：通过过程链接表转发对 QWidgetPrivate::setSystemClip 的调用。
// 名称：setSystemClip
// 地址：0x41867380
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QWidgetPrivate::setSystemClip(QWidgetPrivate *this,QPaintDevice *param_1,QRegion *param_2)

{
  setSystemClip(this,param_1,param_2);
  return;
}
