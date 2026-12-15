// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x12fb4
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<spnetwork::SPNetworkMsgListenerImpl>::~sp(sp<spnetwork::SPNetworkMsgListenerImpl> *this)

{
  ~sp(this);
  return;
}
