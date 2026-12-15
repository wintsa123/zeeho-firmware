// 功能：析构 ClientChannelDeathRecipient 对象。
// 名称：~ClientChannelDeathRecipient
// 地址：0x24040
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00023fee) */
/* WARNING: Removing unreachable block (ram,0x00023ff4) */
/* resourcemanager::ClientPortImpl::ClientChannelDeathRecipient::~ClientChannelDeathRecipient() */

ClientChannelDeathRecipient * __thiscall
resourcemanager::ClientPortImpl::ClientChannelDeathRecipient::~ClientChannelDeathRecipient
          (ClientChannelDeathRecipient *this)

{
  *(undefined4 *)this = 0x38a10;
  *(undefined4 *)(this + 8) = 0x38a38;
  *(undefined **)this = &DAT_000389b4;
  *(undefined **)(this + 8) = &DAT_000389dc;
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
