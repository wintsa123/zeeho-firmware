// 功能：通过过程链接表转发对 AEvent::Item::~Item 的调用。
// 名称：~Item
// 地址：0x3d0ac
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall AEvent::Item::~Item(Item *this)

{
  ~Item(this);
  return;
}
