// 功能：实现 impl_setInputDestination：中止执行流程或报告断言失败；调用 ISettingSourceAdaptee::impl_setInputDestination、impl_createSource、printf、abort、impl_destroy，使用字符串 "[%s][%s][line is %d] CHECK_API is not success…"，根据条件分支处理，返回处理结果。
// 名称：impl_setInputDestination
// 地址：0x195a4
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingSourceAdaptee::impl_setInputDestination(char const*, char const*) */

undefined4 ISettingSourceAdaptee::impl_setInputDestination(char *param_1,char *param_2)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)impl_createSource();
  if (piVar1 == (int *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_adapter_audioservice/track/ImplSettingSourceAdapter.cpp",
           "impl_setInputDestination",0x3c);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,param_2);
  impl_destroy((ISettingSourceAdaptee *)param_1,piVar1);
  return uVar2;
}
