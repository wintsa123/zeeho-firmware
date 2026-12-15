// 功能：实现 self：处理相关业务逻辑；调用 spnetwork::SPNetworkMsgListenerImpl::self、FUN_000131f4、operator_new、SPNetworkMsgListenerImpl、android::RefBase::incStrong，使用字符串 "SPNetworkManagerImpl"，并访问全局量 DAT_0001474c，根据条件分支处理。
// 名称：self
// 地址：0x13bb4
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkMsgListenerImpl::self() */

SPNetworkMsgListenerImpl * __thiscall
spnetwork::SPNetworkMsgListenerImpl::self(SPNetworkMsgListenerImpl *this)

{
  SPNetworkMsgListenerImpl *pSVar1;
  undefined1 auStack_28 [24];

  FUN_000131f4(auStack_28,"SPNetworkManagerImpl","SPNetworkManagerImpl",&DAT_0001474c,0);
  if (DAT_00026118 == (SPNetworkMsgListenerImpl *)0x0) {
    pSVar1 = operator_new(0x38);
    SPNetworkMsgListenerImpl(pSVar1);
    android::RefBase::incStrong(pSVar1 + *(int *)(*(int *)pSVar1 + -0xc));
    if (DAT_00026118 != (SPNetworkMsgListenerImpl *)0x0) {
      android::RefBase::decStrong(DAT_00026118 + *(int *)(*(int *)DAT_00026118 + -0xc));
    }
    DAT_00026118 = pSVar1;
  }
  pSVar1 = DAT_00026118;
  *(SPNetworkMsgListenerImpl **)this = DAT_00026118;
  if (pSVar1 != (SPNetworkMsgListenerImpl *)0x0) {
    android::RefBase::incStrong(pSVar1 + *(int *)(*(int *)pSVar1 + -0xc));
  }
  FUN_000132d8(auStack_28);
  return this;
}
