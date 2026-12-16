// 功能：通过过程链接表转发对 QCss::ValueExtractor::borderValue 的调用。
// 名称：borderValue
// 地址：0x41ac81d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QCss::ValueExtractor::borderValue
          (ValueExtractor *this,Declaration *param_1,int *param_2,BorderStyle *param_3,
          QBrush *param_4)

{
  borderValue(this,param_1,param_2,param_3,param_4);
  return;
}
