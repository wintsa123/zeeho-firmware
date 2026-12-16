// 功能：内部函数：作为内部辅助例程执行数据处理；调用 audio::SPAudioSetting::createSource、audio::SPAudioSetting::destroy、puts，使用字符串 "Set MyAudio seat audio stream success"，并访问全局量 DAT_00011b14，根据条件分支处理。
// 名称：FUN_00011700
// 地址：0x11700
// 组件：audioplayer
// 反编译器：Ghidra 12.2

void FUN_00011700(undefined4 param_1)

{
  Source *pSVar1;
  int iVar2;
  char *__s;

  pSVar1 = (Source *)audio::SPAudioSetting::createSource();
  if (pSVar1 != (Source *)0x0) {
    iVar2 = (*(code *)**(undefined4 **)pSVar1)(pSVar1,&DAT_00011b14,param_1);
    audio::SPAudioSetting::destroy(pSVar1);
    if (iVar2 == 0) {
      __s = "Set MyAudio seat audio stream success";
      goto LAB_00010f7c;
    }
  }
  __s = "Set MyAudio seat audio stream error";
LAB_00010f7c:
  puts(__s);
  return;
}
