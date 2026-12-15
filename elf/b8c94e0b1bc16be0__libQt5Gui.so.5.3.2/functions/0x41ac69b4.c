// 功能：通过过程链接表转发对 QTransform::translate 的调用。
// 名称：translate
// 地址：0x41ac69b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QTransform::translate(QTransform *this,float param_1,float param_2)

{
  translate(this,param_1,param_2);
  return;
}
