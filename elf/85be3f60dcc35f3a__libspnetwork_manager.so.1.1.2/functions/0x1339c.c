// 功能：实现 shutdown：中止执行流程或报告断言失败；调用 spnetwork::SPNetworkManagerImpl::shutdown、FUN_000131f4、__assert_fail、get、FUN_000132d8，使用字符串 "SPNetworkManagerImpl"，根据条件分支处理，读写参数对象字段。
// 名称：shutdown
// 地址：0x1339c
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkManagerImpl::shutdown() */

undefined4 __thiscall spnetwork::SPNetworkManagerImpl::shutdown(SPNetworkManagerImpl *this)

{
  undefined4 uVar1;
  undefined1 auStack_28 [28];

  FUN_000131f4(auStack_28,"SPNetworkManagerImpl","SPNetworkManagerImpl","shutdown",0);
  if (*(int **)(this + 4) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mNetworkManager.get()","SPNetworkManagerImpl.cpp",0xd8,
                  "virtual int spnetwork::SPNetworkManagerImpl::shutdown()");
  }
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x14))();
  FUN_000132d8(auStack_28);
  return uVar1;
}
