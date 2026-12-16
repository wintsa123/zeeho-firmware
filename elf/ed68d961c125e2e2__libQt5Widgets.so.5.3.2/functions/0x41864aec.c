// 功能：通过过程链接表转发对 QWidgetPrivate::setOpaque 的调用。
// 名称：setOpaque
// 地址：0x41864aec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QWidgetPrivate::setOpaque(QWidgetPrivate *this,bool param_1)

{
  setOpaque(this,param_1);
  return;
}
