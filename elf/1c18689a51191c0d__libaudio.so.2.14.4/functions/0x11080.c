// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 audio::SPAudioRecord::create、audioPrint、name、tag、AUDIO_FMT_S16，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：create
// 地址：0x11080
// 组件：libaudio.so.2.14.4
// 反编译器：Ghidra 12.2

/* audio::SPAudioRecord::create(char const*, char const*, audio::audio_uplink_parameter_t*) */

ClientRecordRt *
audio::SPAudioRecord::create(char *param_1,char *param_2,audio_uplink_parameter_t *param_3)

{
  ClientRecordRt *this;
  int iVar1;
  ClientRecordRt *pCVar2;
  uint uVar3;
  bool bVar4;

  if (param_2 == (char *)0x0 || param_1 == (char *)0x0) {
    pCVar2 = (ClientRecordRt *)0x0;
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x19,
               "name(0x%x) and tag(0x%x) can\'t be null\n",param_1,param_2);
  }
  else {
    if ((*(int *)(param_3 + 8) != 1) || (*(int *)(param_3 + 0xc) != 0)) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x1e,
                 "format(%d) only support AUDIO_FMT_S16(%d)@AUDIO_CHL_MONO(%d)\n",
                 *(int *)(param_3 + 8),1,0);
      return (ClientRecordRt *)0x0;
    }
    iVar1 = *(int *)(param_3 + 4);
    if (iVar1 != 48000 && (iVar1 != 32000 && (iVar1 != 24000 && (iVar1 != 8000 && iVar1 != 16000))))
    {
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x23,
                 "rate(%d) only support 8000/16000/24000/32000/48000\n",iVar1);
      pCVar2 = (ClientRecordRt *)0x0;
    }
    else {
      uVar3 = *(uint *)param_3;
      if (uVar3 == 0 || uVar3 == 7) {
        if (uVar3 == 7 && iVar1 != 16000) {
          audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x37,
                     "msbc\'s rate(%d) only support@16KHz\n",iVar1);
          return (ClientRecordRt *)0x0;
        }
      }
      else {
        bVar4 = 3 < uVar3;
        if (uVar3 != 4) {
          bVar4 = 2 < uVar3 - 8;
        }
        if (bVar4 && (uVar3 != 4 && uVar3 - 8 != 3)) {
          audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x2e,
                     "codec(%d) only support AUDIO_CODEC_PCM(%d)/AUDIO_CODEC_MSBC(%d)/AUDIO_CODEC_OPUS(%d)/AUDIO_CODEC_AAC(%d)/AUDIO_CODEC_PCM_BT(%d)/AUDIO_CODEC_PCM_SPEECH(%d)/AUDIO_CODEC_AAC_SPEECH(%d)\n"
                     ,uVar3,0,7,8,4,9,10,0xb);
          return (ClientRecordRt *)0x0;
        }
      }
      if ((param_3[0x10] == (audio_uplink_parameter_t)0x0) ||
         (iVar1 != 48000 && (iVar1 != 32000 && iVar1 != 24000))) {
        iVar1 = strcmp(param_2,"uplink");
        if (iVar1 != 0) {
          audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x45,
                     "unknown tag %s, %s are supported now\n",param_2,"uplink");
          return (ClientRecordRt *)0x0;
        }
        this = operator_new(0xf0);
        ClientRecordRt::ClientRecordRt(this,param_1,-0x7ffffff7,param_3,0x40);
        iVar1 = ClientRecordRt::initCheck();
        pCVar2 = this;
        if (iVar1 != 0) {
          audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x4c,
                     "init check failed\n");
          pCVar2 = (ClientRecordRt *)0x0;
          (**(code **)(*(int *)this + 0x28))(this);
        }
      }
      else {
        pCVar2 = (ClientRecordRt *)0x0;
        audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x3c,
                   "asr\'s(stereo aec for music) rate(%d) only support 16KHz/8KHz",iVar1);
      }
    }
  }
  return pCVar2;
}
