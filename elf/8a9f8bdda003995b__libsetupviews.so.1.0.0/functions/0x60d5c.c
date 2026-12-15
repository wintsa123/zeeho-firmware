// 功能：通过过程链接表转发对 QPalette::~QPalette 的调用。
// 名称：~QPalette
// 地址：0x60d5c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QPalette::~QPalette(QPalette *this)

{
  ~QPalette(this);
  return;
}
