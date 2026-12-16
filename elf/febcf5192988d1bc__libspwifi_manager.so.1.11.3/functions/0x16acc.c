// 功能：实现 ReleaseInstance：中止执行流程或报告断言失败；调用 spnetwork::SPWifiManager::ReleaseInstance、__dynamic_cast、__assert_fail，使用字符串 "instance != NULL"，根据条件分支处理，读写参数对象字段。
// 名称：ReleaseInstance
// 地址：0x16acc
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* spnetwork::SPWifiManager::ReleaseInstance(spnetwork::SPWifiManager*) */

void spnetwork::SPWifiManager::ReleaseInstance(SPWifiManager *param_1)

{
  char *__assertion;
  int iVar1;
  uint __line;

  if (param_1 == (SPWifiManager *)0x0) {
    __line = 0x20;
    __assertion = "instance != NULL";
  }
  else {
    iVar1 = __dynamic_cast(param_1,&typeinfo,&SPWifiManagerImpl::typeinfo,0);
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00016b1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)param_1 + 4))(param_1);
      return;
    }
    __line = 0x23;
    __assertion = "pImpl != NULL";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"SPWifiManagerImpl.cpp",__line,
                "static void spnetwork::SPWifiManager::ReleaseInstance(spnetwork::SPWifiManager*)");
}
