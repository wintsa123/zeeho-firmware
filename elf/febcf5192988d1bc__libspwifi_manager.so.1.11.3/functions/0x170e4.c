// 功能：实现 registP2pEventListener：中止执行流程或报告断言失败；调用 spnetwork::SPWifiManagerImpl::registP2pEventListener、FUN_00015e20、__assert_fail、SPWifiEventListenerImpl::registP2pEventListener、FUN_00015f04，使用字符串 "SPWifiManagerImpl"，根据条件分支处理，返回处理结果。
// 名称：registP2pEventListener
// 地址：0x170e4
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::registP2pEventListener(spnetwork::SPWifiP2pEventListener*) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::registP2pEventListener
          (SPWifiManagerImpl *this,SPWifiP2pEventListener *param_1)

{
  undefined1 auStack_28 [24];

  FUN_00015e20(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","registP2pEventListener",0);
  if (param_1 == (SPWifiP2pEventListener *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("listener","SPWifiManagerImpl.cpp",0xf8,
                  "virtual int spnetwork::SPWifiManagerImpl::registP2pEventListener(spnetwork::SPWifiP2pEventListener*)"
                 );
  }
  SPWifiEventListenerImpl::registP2pEventListener(*(SPWifiEventListenerImpl **)(this + 0xc),param_1)
  ;
  FUN_00015f04(auStack_28);
  return 0;
}
