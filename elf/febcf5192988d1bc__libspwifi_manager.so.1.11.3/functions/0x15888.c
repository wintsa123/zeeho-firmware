// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x15888
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<spnetwork::SPWifiEventListenerImpl>::~sp(sp<spnetwork::SPWifiEventListenerImpl> *this)

{
  ~sp(this);
  return;
}
