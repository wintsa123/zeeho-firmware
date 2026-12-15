// 功能：实现 UnregisterCallback：中止执行流程或报告断言失败；调用 sp_volume::SPVolumeManagerImpl::UnregisterCallback、__assert_fail、SPVolumeManagerCallbackWapper::setCB、__android_log_print，使用字符串 "cbObj"，根据条件分支处理，读写参数对象字段。
// 名称：UnregisterCallback
// 地址：0x13114
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeManagerImpl::UnregisterCallback(sp_volume::SPVolumeManagerCallback*) */

void sp_volume::SPVolumeManagerImpl::UnregisterCallback(SPVolumeManagerCallback *param_1)

{
  int in_r1;
  undefined4 in_r3;

  if (in_r1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cbObj","SPVolumeManagerImpl.cpp",0x58,
                  "virtual void sp_volume::SPVolumeManagerImpl::UnregisterCallback(sp_volume::SPVolumeManagerCallback*)"
                 );
  }
  if (*(int *)(param_1 + 8) == in_r1) {
    *(undefined4 *)(param_1 + 8) = 0;
    SPVolumeManagerCallbackWapper::setCB
              (*(SPVolumeManagerCallbackWapper **)(param_1 + 0xc),(SPVolumeManagerCallback *)0x0);
    return;
  }
  __android_log_print(6,"SPVolumeManagerImpl",
                      "Non-corresponding callback, ignore unregister callback type:MANAGER\n",in_r3)
  ;
  return;
}
