// 功能：NetworkManager：设置 NetworkMsgListener。
// 名称：setNetworkMsgListener
// 地址：0x14470
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetworkManager::setNetworkMsgListener(android::sp<network::NetworkMsgListenerItf>) */

undefined4 __thiscall
network::NetworkManager::setNetworkMsgListener(NetworkManager *this,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 auStack_30 [28];

  FUN_00014330(auStack_30,"NetworkManager","NetworkManager","setNetworkMsgListener",0);
  piVar2 = (int *)*param_2;
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("listener.get()","NetworkManager.cpp",0x99,
                  "virtual int network::NetworkManager::setNetworkMsgListener(android::sp<network::NetworkMsgListenerItf>)"
                 );
  }
  android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(int **)(this + 8) = piVar2;
  FUN_00014414(auStack_30);
  return 0;
}
