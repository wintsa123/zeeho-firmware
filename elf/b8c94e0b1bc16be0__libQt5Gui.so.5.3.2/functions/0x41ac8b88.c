// 功能：通过过程链接表转发对 QColor::setRgbF 的调用。
// 名称：setRgbF
// 地址：0x41ac8b88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QColor::setRgbF(QColor *this,float param_1,float param_2,float param_3,float param_4)

{
  setRgbF(this,param_1,param_2,param_3,param_4);
  return;
}
