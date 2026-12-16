// 功能：实现 impl_setUplinkConfig：中止执行流程或报告断言失败；调用 ISettingAppAdaptee::impl_setUplinkConfig、impl_createApp、printf、abort、impl_destroy，使用字符串 "[%s][%s][line is %d] CHECK_API is not success…"，根据条件分支处理，读写参数对象字段。
// 名称：impl_setUplinkConfig
// 地址：0x193bc
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingAppAdaptee::impl_setUplinkConfig(void*) */

undefined4 __thiscall
ISettingAppAdaptee::impl_setUplinkConfig(ISettingAppAdaptee *this,void *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;

  piVar1 = (int *)impl_createApp();
  if (piVar1 == (int *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_adapter_audioservice/track/ImplSettingAppAdapter.cpp","impl_setUplinkConfig"
           ,0x22);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_1 == (void *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_adapter_audioservice/track/ImplSettingAppAdapter.cpp","impl_setUplinkConfig"
           ,0x23);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_1f = *(undefined1 *)((int)param_1 + 2);
  local_20 = *(undefined1 *)((int)param_1 + 1);
  local_1e = *(undefined1 *)((int)param_1 + 3);
  local_1d = *(undefined1 *)((int)param_1 + 4);
  local_1c = *(undefined1 *)((int)param_1 + 5);
  local_1b = *(undefined1 *)((int)param_1 + 6);
  uVar2 = (**(code **)(*piVar1 + 0x6c))(piVar1,&local_20);
  impl_destroy(this,piVar1);
  return uVar2;
}
