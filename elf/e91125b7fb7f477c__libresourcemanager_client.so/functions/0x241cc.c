// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x241cc
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::sp<resourcemanager::ClientPortImpl::ClientChannelDeathRecipient>::~sp() */

sp<resourcemanager::ClientPortImpl::ClientChannelDeathRecipient> * __thiscall
android::sp<resourcemanager::ClientPortImpl::ClientChannelDeathRecipient>::~sp
          (sp<resourcemanager::ClientPortImpl::ClientChannelDeathRecipient> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
