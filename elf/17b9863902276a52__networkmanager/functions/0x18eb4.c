// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00017c9c、__assert_fail、get、network::NetworkManagerImpl::setNetworkMsgListener、android::RefBase::incStrong，使用字符串 "NetworkManagerImpl"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018eb4
// 地址：0x18eb4
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00018eb4(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 auStack_30 [28];

  FUN_00017c9c(auStack_30,"NetworkManagerImpl","NetworkManagerImpl","setNetworkMsgListener",0);
  piVar2 = (int *)*param_2;
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("listener.get()","NetworkManagerImpl.cpp",0x148,
                  "virtual int network::NetworkManagerImpl::setNetworkMsgListener(android::sp<network::NetworkMsgListenerItf>)"
                 );
  }
  android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(int **)(param_1 + 0xc) = piVar2;
  FUN_00017d80(auStack_30);
  return 0;
}
