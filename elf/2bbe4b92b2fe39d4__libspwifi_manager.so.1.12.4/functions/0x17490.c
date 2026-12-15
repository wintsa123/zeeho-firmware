// 功能：实现 registApEventListener：中止执行流程或报告断言失败；调用 spnetwork::SPWifiEventListenerImpl::registApEventListener、FUN_00016324、__assert_fail、android::Mutex::lock、android::SortedVectorImpl::indexOf，使用字符串 "SPWifiManagerImpl"，根据条件分支处理，返回处理结果。
// 名称：registApEventListener
// 地址：0x17490
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiEventListenerImpl::registApEventListener(spnetwork::SPWifiApEventListener*) */

undefined4 __thiscall
spnetwork::SPWifiEventListenerImpl::registApEventListener
          (SPWifiEventListenerImpl *this,SPWifiApEventListener *param_1)

{
  int iVar1;
  Mutex *local_3c;
  SPWifiApEventListener *local_38;
  SPWifiApEventListener *pSStack_34;
  undefined1 auStack_30 [24];

  FUN_00016324(auStack_30,"SPWifiManagerImpl","SPWifiManagerImpl","registApEventListener",0);
  if (param_1 == (SPWifiApEventListener *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("listener","SPWifiManagerImpl.cpp",0x57,
                  "int spnetwork::SPWifiEventListenerImpl::registApEventListener(spnetwork::SPWifiApEventListener*)"
                 );
  }
  local_3c = (Mutex *)(this + 0x40);
  android::Mutex::lock(local_3c);
  local_38 = param_1;
  iVar1 = android::SortedVectorImpl::indexOf(this + 4);
  if (iVar1 < 0) {
    local_38 = param_1;
    pSStack_34 = param_1;
    android::SortedVectorImpl::add(this + 4);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
  FUN_00016408(auStack_30);
  return 0;
}
