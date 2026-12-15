// 功能：通过过程链接表转发对 android::String8::~String8 的调用。
// 名称：~String8
// 地址：0x27e7c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall android::String8::~String8(String8 *this)

{
  ~String8(this);
  return;
}
