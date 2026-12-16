// 功能：析构 ClientChannelDeathRecipient 对象。
// 名称：~ClientChannelDeathRecipient
// 地址：0x24048
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* virtual thunk to
   resourcemanager::ClientPortImpl::ClientChannelDeathRecipient::~ClientChannelDeathRecipient() */

void __thiscall
resourcemanager::ClientPortImpl::ClientChannelDeathRecipient::~ClientChannelDeathRecipient
          (ClientChannelDeathRecipient *this)

{
  ~ClientChannelDeathRecipient(this + *(int *)(*(int *)this + -0xc));
  return;
}
