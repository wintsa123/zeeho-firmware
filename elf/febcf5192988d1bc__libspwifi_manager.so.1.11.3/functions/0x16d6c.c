// 功能：实现 registStaEventListener：中止执行流程或报告断言失败；调用 spnetwork::SPWifiManagerImpl::registStaEventListener、FUN_00015e20、__assert_fail、SPWifiEventListenerImpl::registStaEventListener、FUN_00015f04，使用字符串 "SPWifiManagerImpl"，根据条件分支处理，返回处理结果。
// 名称：registStaEventListener
// 地址：0x16d6c
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManagerImpl::registStaEventListener(spnetwork::SPWifiStaEventListener*) */

undefined4 __thiscall
spnetwork::SPWifiManagerImpl::registStaEventListener
          (SPWifiManagerImpl *this,SPWifiStaEventListener *param_1)

{
  undefined1 auStack_28 [24];

  FUN_00015e20(auStack_28,"SPWifiManagerImpl","SPWifiManagerImpl","registStaEventListener",0);
  if (param_1 == (SPWifiStaEventListener *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("listener","SPWifiManagerImpl.cpp",0xe9,
                  "virtual int spnetwork::SPWifiManagerImpl::registStaEventListener(spnetwork::SPWifiStaEventListener*)"
                 );
  }
  SPWifiEventListenerImpl::registStaEventListener(*(SPWifiEventListenerImpl **)(this + 0xc),param_1)
  ;
  FUN_00015f04(auStack_28);
  return 0;
}
