// 功能：实现 write：中止执行流程或报告断言失败；调用 ImplAudioPlayerAdapter::write、operator_new、ISettingSourceAdaptee::impl_getOutPutSource、printf、abort，使用字符串 "main"，并访问全局量 LAB_00019164，根据条件分支处理。
// 名称：write
// 地址：0x1911c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioPlayerAdapter::write(unsigned char*, int, bool) */

undefined4 __thiscall
ImplAudioPlayerAdapter::write(ImplAudioPlayerAdapter *this,uchar *param_1,int param_2,bool param_3)

{
  ISettingSourceAdaptee *this_00;
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  char *__s2;

  this_00 = operator_new(1);
  __s1 = (char *)ISettingSourceAdaptee::impl_getOutPutSource(this_00,"main");
  if (__s1 == (char *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_adapter_audioservice/track/ImplAudioPlayerAdapter.cpp","write",0x5b);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __s2 = *(char **)(this + 8);
  if (__s2 == (char *)0x0) {
    printf("[%s %s:%d] track is not created .So return.\n",
           "bt_audio_mw_adapter_audioservice/track/ImplAudioPlayerAdapter.cpp","write",0x5e);
  }
  else {
    iVar1 = strcmp(__s1,__s2);
    if (iVar1 == 0) {
      if (this[4] != (ImplAudioPlayerAdapter)0x0) {
        uVar2 = (**(code **)(**(int **)this + 0x1c))(*(int **)this,param_1,param_2,param_3);
        goto LAB_00019164;
      }
      printf("[%s %s:%d] track is not started.So return.\n",
             "bt_audio_mw_adapter_audioservice/track/ImplAudioPlayerAdapter.cpp","write",0x6b);
    }
    else {
      printf("[%s %s:%d] tempSourceName[%s] is not equal currentTrackName[%s].So return.\n",
             "bt_audio_mw_adapter_audioservice/track/ImplAudioPlayerAdapter.cpp","write",0x65,__s1,
             __s2);
    }
  }
  uVar2 = 0;
LAB_00019164:
  operator_delete(this_00,1);
  return uVar2;
}
