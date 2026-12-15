// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x155b4
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<accessory::ServiceNotifyListener>::~sp(sp<accessory::ServiceNotifyListener> *this)

{
  ~sp(this);
  return;
}
