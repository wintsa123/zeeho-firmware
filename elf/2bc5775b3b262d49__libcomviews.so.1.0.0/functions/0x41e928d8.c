// 功能：通过过程链接表转发对 BaseBar::~BaseBar 的调用。
// 名称：~BaseBar
// 地址：0x41e928d8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall BaseBar::~BaseBar(BaseBar *this)

{
  ~BaseBar(this);
  return;
}
