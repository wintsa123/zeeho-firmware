// 功能：通过过程链接表转发对 QLayout::setContentsMargins 的调用。
// 名称：setContentsMargins
// 地址：0x41869d04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QLayout::setContentsMargins(QLayout *this,int param_1,int param_2,int param_3,int param_4)

{
  setContentsMargins(this,param_1,param_2,param_3,param_4);
  return;
}
