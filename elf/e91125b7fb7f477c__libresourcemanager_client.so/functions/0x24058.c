// 功能：析构 ClientChannelDeathRecipient 对象。
// 名称：~ClientChannelDeathRecipient
// 地址：0x24058
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ClientPortImpl::ClientChannelDeathRecipient::~ClientChannelDeathRecipient() */

ClientChannelDeathRecipient * __thiscall
resourcemanager::ClientPortImpl::ClientChannelDeathRecipient::~ClientChannelDeathRecipient
          (ClientChannelDeathRecipient *this)

{
  ~ClientChannelDeathRecipient(this);
  operator_delete(this,0x10);
  return this;
}
