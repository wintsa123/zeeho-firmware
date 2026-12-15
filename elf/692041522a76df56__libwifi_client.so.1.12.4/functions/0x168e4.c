// 功能：WifiManager：设置 WifiEventListener。
// 名称：setWifiEventListener
// 地址：0x168e4
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WifiManager::setWifiEventListener(android::sp<network::WifiEventListenerItf>) */

undefined4 __thiscall
network::WifiManager::setWifiEventListener(WifiManager *this,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 auStack_30 [28];

  FUN_000167a4(auStack_30,"WifiManager","WifiManager","setWifiEventListener",0);
  piVar2 = (int *)*param_2;
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("listener.get()","WifiManager.cpp",0xa7,
                  "virtual int network::WifiManager::setWifiEventListener(android::sp<network::WifiEventListenerItf>)"
                 );
  }
  android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(int **)(this + 8) = piVar2;
  FUN_00016888(auStack_30);
  return 0;
}
