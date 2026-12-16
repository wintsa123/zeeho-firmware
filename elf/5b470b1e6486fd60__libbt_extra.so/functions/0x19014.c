// 功能：实现 create：中止执行流程或报告断言失败；调用 ImplAudioPlayerAdapter::create、printf、abort、strcmp，使用字符串 "[%s][%s][line is %d] CHECK_API is not success…"，根据条件分支处理，读写参数对象字段。
// 名称：create
// 地址：0x19014
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioPlayerAdapter::create(char const*, AudioPlayerResourceType, void*) */

void __thiscall
ImplAudioPlayerAdapter::create
          (ImplAudioPlayerAdapter *this,char *param_1,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;

  if (this[5] != (ImplAudioPlayerAdapter)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_adapter_audioservice/track/ImplAudioPlayerAdapter.cpp","create",0x22);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  this[5] = (ImplAudioPlayerAdapter)0x1;
  if (param_1 == (char *)0x0) {
    printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
           "bt_audio_mw_adapter_audioservice/track/ImplAudioPlayerAdapter.cpp","create",0x25);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pcVar2 = "BT_AUDIO_Track";
  iVar1 = strcmp(param_1,"BT_AUDIO_Track");
  if (iVar1 != 0) {
    pcVar2 = "BT_PHONECALL_Track";
    iVar1 = strcmp(param_1,"BT_PHONECALL_Track");
    if (iVar1 != 0) {
      pcVar2 = "BT_RINGTONE_Track";
      iVar1 = strcmp(param_1,"BT_RINGTONE_Track");
      if (iVar1 != 0) {
        printf("[%s][%s][line is %d] CHECK_API is not successfully.So abort.\n\n",
               "bt_audio_mw_adapter_audioservice/track/ImplAudioPlayerAdapter.cpp","create",0x35);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
  }
  *(char **)(this + 8) = pcVar2;
                    /* WARNING: Could not recover jumptable at 0x0001906a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)this + 8))(*(int **)this,param_1,param_3,param_4);
  return;
}
