// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x14c84
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<accessory::ServiceNotifyFactory>::~sp(sp<accessory::ServiceNotifyFactory> *this)

{
  ~sp(this);
  return;
}
