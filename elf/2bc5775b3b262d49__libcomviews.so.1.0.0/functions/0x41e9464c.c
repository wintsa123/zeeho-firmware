// 功能：通过过程链接表转发对 BaseControl::~BaseControl 的调用。
// 名称：~BaseControl
// 地址：0x41e9464c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall BaseControl::~BaseControl(BaseControl *this)

{
  ~BaseControl(this);
  return;
}
