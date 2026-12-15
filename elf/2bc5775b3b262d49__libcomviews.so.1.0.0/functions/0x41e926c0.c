// 功能：通过过程链接表转发对 QPalette::~QPalette 的调用。
// 名称：~QPalette
// 地址：0x41e926c0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QPalette::~QPalette(QPalette *this)

{
  ~QPalette(this);
  return;
}
