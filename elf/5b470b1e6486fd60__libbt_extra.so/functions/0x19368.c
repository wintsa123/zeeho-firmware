// 功能：实现 impl_demute：中止执行流程或报告断言失败；调用 ISettingVolumeAdaptee::impl_demute、impl_createVolume、printf、abort、impl_destroy，使用字符串 "[%s][%s][line is %d] CHECK_API is not success…"，根据条件分支处理，返回处理结果。
// 名称：impl_demute
// 地址：0x19368
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingVolumeAdaptee::impl_demute(char const*) */

undefined4 __thiscall ISettingVolumeAdaptee::impl_demute(ISettingVolumeAdaptee *this,char *param_1)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)impl_createVolume();
  if (piVar1 == (int *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_adapter_audioservice/track/ImplSettingVolumeAdapter.cpp","impl_demute",0x47)
    ;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,param_1,0);
  impl_destroy(this,piVar1);
  return uVar2;
}
