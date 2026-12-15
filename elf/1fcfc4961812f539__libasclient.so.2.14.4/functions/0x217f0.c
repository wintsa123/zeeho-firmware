// 功能：ClientMixerSetting：设置 AlternativeAudioMixerGain。
// 名称：setAlternativeAudioMixerGain
// 地址：0x217f0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientMixerSetting::setAlternativeAudioMixerGain(audio::audio_mixer_matrix_t*) */

int __thiscall
ClientMixerSetting::setAlternativeAudioMixerGain
          (ClientMixerSetting *this,audio_mixer_matrix_t *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uchar *local_20;
  int *local_1c;

  local_20 = (uchar *)0x0;
  local_1c = (int *)0x0;
  if ((((((param_1 == (audio_mixer_matrix_t *)0x0) || (*(float *)(param_1 + 4) < -103.5)) ||
        (0.0 < *(float *)(param_1 + 4))) ||
       ((*(float *)(param_1 + 8) < -103.5 || (0.0 < *(float *)(param_1 + 8))))) ||
      ((*(float *)(param_1 + 0x10) < -103.5 ||
       ((0.0 < *(float *)(param_1 + 0x10) || (*(float *)(param_1 + 0xc) < -103.5)))))) ||
     (0.0 < *(float *)(param_1 + 0xc))) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientMixerSetting.cpp",
               "setAlternativeAudioMixerGain",0x136,"invalid input param\n");
    return -3000;
  }
  iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,0x18,(uchar **)&local_1c,4);
  if (iVar1 == 0) {
    local_20[0] = '\n';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    uVar3 = *(undefined4 *)(param_1 + 4);
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(local_20 + 4) = *(undefined4 *)param_1;
    *(undefined4 *)(local_20 + 8) = uVar3;
    *(undefined4 *)(local_20 + 0xc) = uVar4;
    *(undefined4 *)(local_20 + 0x10) = uVar5;
    *(undefined4 *)(local_20 + 0x14) = *(undefined4 *)(param_1 + 0x10);
    *local_1c = 0;
    iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,0x18,(uchar *)local_1c,4,true);
    if (iVar1 == 0) {
      iVar1 = *local_1c;
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c);
    }
    else {
      iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c);
    }
    if (iVar2 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientMixerSetting.cpp",
                 "setAlternativeAudioMixerGain",0x14b,"rcfree error.\n");
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7c6;
  }
  return iVar1;
}
