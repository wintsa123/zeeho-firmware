// 功能：通过过程链接表转发对 SetupFilterArea::setLine 的调用。
// 名称：setLine
// 地址：0x64560
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
SetupFilterArea::setLine(SetupFilterArea *this,SpMaskBackground *param_1,SpMaskBackground *param_2)

{
  setLine(this,param_1,param_2);
  return;
}
