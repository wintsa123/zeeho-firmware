// 功能：实现 registNetDevMsgListener：中止执行流程或报告断言失败；调用 spnetwork::SPNetworkMsgListenerImpl::registNetDevMsgListener、FUN_000131f4、__assert_fail、android::Mutex::lock、android::SortedVectorImpl::indexOf，使用字符串 "SPNetworkManagerImpl"，根据条件分支处理，返回处理结果。
// 名称：registNetDevMsgListener
// 地址：0x13d20
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkMsgListenerImpl::registNetDevMsgListener(spnetwork::SPNetDevMsgListener*) */

void __thiscall
spnetwork::SPNetworkMsgListenerImpl::registNetDevMsgListener
          (SPNetworkMsgListenerImpl *this,SPNetDevMsgListener *param_1)

{
  int iVar1;
  Mutex *local_3c;
  SPNetDevMsgListener *local_38;
  SPNetDevMsgListener *pSStack_34;
  undefined1 auStack_30 [24];

  FUN_000131f4(auStack_30,"SPNetworkManagerImpl","SPNetworkManagerImpl","registNetDevMsgListener",0)
  ;
  if (param_1 == (SPNetDevMsgListener *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("listener","SPNetworkManagerImpl.cpp",0x57,
                  "void spnetwork::SPNetworkMsgListenerImpl::registNetDevMsgListener(spnetwork::SPNetDevMsgListener*)"
                 );
  }
  local_3c = (Mutex *)(this + 0x18);
  android::Mutex::lock(local_3c);
  local_38 = param_1;
  iVar1 = android::SortedVectorImpl::indexOf(this + 4);
  if (iVar1 < 0) {
    local_38 = param_1;
    pSStack_34 = param_1;
    android::SortedVectorImpl::add(this + 4);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
  FUN_000132d8(auStack_30);
  return;
}
