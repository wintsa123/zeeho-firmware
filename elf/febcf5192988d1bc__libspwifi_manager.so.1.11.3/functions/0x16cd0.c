// 功能：实现 registStaEventListener：中止执行流程或报告断言失败；调用 spnetwork::SPWifiEventListenerImpl::registStaEventListener、FUN_00015e20、__assert_fail、android::Mutex::lock、android::SortedVectorImpl::indexOf，使用字符串 "SPWifiManagerImpl"，根据条件分支处理，返回处理结果。
// 名称：registStaEventListener
// 地址：0x16cd0
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiEventListenerImpl::registStaEventListener(spnetwork::SPWifiStaEventListener*) */

undefined4 __thiscall
spnetwork::SPWifiEventListenerImpl::registStaEventListener
          (SPWifiEventListenerImpl *this,SPWifiStaEventListener *param_1)

{
  int iVar1;
  Mutex *local_3c;
  SPWifiStaEventListener *local_38;
  SPWifiStaEventListener *pSStack_34;
  undefined1 auStack_30 [24];

  FUN_00015e20(auStack_30,"SPWifiManagerImpl","SPWifiManagerImpl","registStaEventListener",0);
  if (param_1 == (SPWifiStaEventListener *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("listener","SPWifiManagerImpl.cpp",0x41,
                  "int spnetwork::SPWifiEventListenerImpl::registStaEventListener(spnetwork::SPWifiStaEventListener*)"
                 );
  }
  local_3c = (Mutex *)(this + 0x40);
  android::Mutex::lock(local_3c);
  local_38 = param_1;
  iVar1 = android::SortedVectorImpl::indexOf(this + 0x18);
  if (iVar1 < 0) {
    local_38 = param_1;
    pSStack_34 = param_1;
    android::SortedVectorImpl::add(this + 0x18);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
  FUN_00015f04(auStack_30);
  return 0;
}
