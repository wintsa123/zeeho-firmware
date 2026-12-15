// 功能：析构 ClientPortReceiver 对象。
// 名称：~ClientPortReceiver
// 地址：0x247a4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* virtual thunk to resourcemanager::ClientPortImpl::ClientPortReceiver::~ClientPortReceiver() */

void __thiscall
resourcemanager::ClientPortImpl::ClientPortReceiver::~ClientPortReceiver(ClientPortReceiver *this)

{
  ~ClientPortReceiver(this + *(int *)(*(int *)this + -0xc));
  return;
}
