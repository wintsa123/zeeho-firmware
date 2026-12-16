// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x135bc
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

void __thiscall android::sp<dispctrl::IDispControl>::~sp(sp<dispctrl::IDispControl> *this)

{
  ~sp(this);
  return;
}
