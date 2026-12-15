// 功能：实现 ReleaseInstance：中止执行流程或报告断言失败；调用 sp_volume::SPVolumeManager::ReleaseInstance、__dynamic_cast、__assert_fail，使用字符串 "instance"，根据条件分支处理，返回处理结果。
// 名称：ReleaseInstance
// 地址：0x131fc
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeManager::ReleaseInstance(sp_volume::SPVolumeManager*) */

void sp_volume::SPVolumeManager::ReleaseInstance(SPVolumeManager *param_1)

{
  char *__assertion;
  int *piVar1;
  uint __line;

  if (param_1 == (SPVolumeManager *)0x0) {
    __line = 0x2b;
    __assertion = "instance";
  }
  else {
    piVar1 = (int *)__dynamic_cast(param_1,&typeinfo,&SPVolumeManagerImpl::typeinfo,0xffffffff);
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001324a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x28))();
      return;
    }
    __line = 0x2e;
    __assertion = "manager";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"SPVolumeManagerImpl.cpp",__line,
                "static void sp_volume::SPVolumeManager::ReleaseInstance(sp_volume::SPVolumeManager*)"
               );
}
