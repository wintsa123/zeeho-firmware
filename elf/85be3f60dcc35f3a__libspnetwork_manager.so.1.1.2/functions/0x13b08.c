// 功能：实现 ReleaseInstance：中止执行流程或报告断言失败；调用 spnetwork::SPNetworkManager::ReleaseInstance、FUN_000131f4、__dynamic_cast、FUN_000132d8、__assert_fail，使用字符串 "SPNetworkManagerImpl"，根据条件分支处理，读写参数对象字段。
// 名称：ReleaseInstance
// 地址：0x13b08
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkManager::ReleaseInstance(spnetwork::SPNetworkManager*) */

void spnetwork::SPNetworkManager::ReleaseInstance(SPNetworkManager *param_1)

{
  char *__assertion;
  int iVar1;
  uint __line;
  undefined1 auStack_30 [28];

  FUN_000131f4(auStack_30,"SPNetworkManagerImpl","SPNetworkManagerImpl","ReleaseInstance",0);
  if (param_1 == (SPNetworkManager *)0x0) {
    __line = 0x37;
    __assertion = "instance != NULL";
  }
  else {
    iVar1 = __dynamic_cast(param_1,&typeinfo,&SPNetworkManagerImpl::typeinfo,0);
    if (iVar1 != 0) {
      (**(code **)(*(int *)param_1 + 4))(param_1);
      FUN_000132d8(auStack_30);
      return;
    }
    __line = 0x3a;
    __assertion = "pImpl != NULL";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"SPNetworkManagerImpl.cpp",__line,
                "static void spnetwork::SPNetworkManager::ReleaseInstance(spnetwork::SPNetworkManager*)"
               );
}
