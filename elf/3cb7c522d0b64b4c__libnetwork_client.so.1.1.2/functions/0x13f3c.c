// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x13f3c
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

void __thiscall android::sp<accessory::ServiceReply>::~sp(sp<accessory::ServiceReply> *this)

{
  ~sp(this);
  return;
}
