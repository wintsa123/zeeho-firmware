void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void ClientTrack::initCheck(void)

{
  initCheck();
  return;
}

void ClientRecordRt::initCheck(void)

{
  initCheck();
  return;
}

void audioPrint(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char *param_6,
               ...)

{
  audioPrint(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}

void ClientSink::initCheck(void)

{
  initCheck();
  return;
}

void __thiscall
ClientTrack::ClientTrack
          (ClientTrack *this,char *param_1,int param_2,audio_decoder_parameter_t *param_3,
          int param_4)

{
  ClientTrack(this,param_1,param_2,param_3,param_4);
  return;
}

void __thiscall
ClientSink::ClientSink
          (ClientSink *this,char *param_1,int param_2,int param_3,int param_4,int param_5,
          int param_6)

{
  ClientSink(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

void __thiscall
ClientSink::ClientSink
          (ClientSink *this,char *param_1,int param_2,audio_decoder_parameter_t *param_3,int param_4
          )

{
  ClientSink(this,param_1,param_2,param_3,param_4);
  return;
}

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}

void __thiscall
ClientRecordRt::ClientRecordRt
          (ClientRecordRt *this,char *param_1,int param_2,audio_uplink_parameter_t *param_3,
          int param_4)

{
  ClientRecordRt(this,param_1,param_2,param_3,param_4);
  return;
}

void __thiscall ClientAppSetting::ClientAppSetting(ClientAppSetting *this)

{
  ClientAppSetting(this);
  return;
}

void __thiscall ClientVolumeSetting::ClientVolumeSetting(ClientVolumeSetting *this)

{
  ClientVolumeSetting(this);
  return;
}

void __thiscall
ClientTrack::ClientTrack
          (ClientTrack *this,int param_1,int param_2,int param_3,int param_4,int param_5,
          char *param_6)

{
  ClientTrack(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

void __thiscall ClientSourceSetting::ClientSourceSetting(ClientSourceSetting *this)

{
  ClientSourceSetting(this);
  return;
}

void __thiscall ClientMixerSetting::ClientMixerSetting(ClientMixerSetting *this)

{
  ClientMixerSetting(this);
  return;
}

void __thiscall
ClientRecord::ClientRecord
          (ClientRecord *this,int param_1,int param_2,int param_3,int param_4,int param_5)

{
  ClientRecord(this,param_1,param_2,param_3,param_4,param_5);
  return;
}

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}

void * operator_new(uint param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(param_1);
  return pvVar1;
}

int strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_00010d4c(void)

{
  return;
}

void FUN_00010d78(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00023074 == '\0') {
    __cxa_finalize(DAT_00023070);
    FUN_00010d4c();
    DAT_00023074 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

ClientRecord *
audio::SPAudioRecord::create
          (char *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  ClientRecord *this;

  if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x5a,
               "name(0x%x) and tag(0x%x) can\'t be null\n",param_1,param_2);
  }
  else {
    if (0x4f < param_6) {
      if ((param_3 - 1U < 48000) && ((uint)param_4 < 5)) {
        uVar1 = param_5 - 0x1bU;
        if (1 < param_5 - 0x1bU) {
          uVar1 = param_5;
        }
        if (uVar1 < 2) {
          iVar2 = strcmp(param_2,"input0");
          if (iVar2 == 0) {
            this = operator_new(0x54);
            ClientRecord::ClientRecord(this,-0x7ffffff9,param_3,param_4,param_5,param_6);
          }
          else {
            iVar2 = strcmp(param_2,"input1");
            if (iVar2 != 0) {
              audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x79,
                         "unknown tag %s, %s/%s are supported now\n",param_2,"input0","input1");
              return (ClientRecord *)0x0;
            }
            this = operator_new(0x54);
            ClientRecord::ClientRecord(this,-0x7ffffffa,param_3,param_4,param_5,param_6);
          }
          iVar2 = (**(code **)(*(int *)this + 0x2c))(this);
          if (iVar2 == 0) {
            return this;
          }
          audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x80,
                     "init check failed\n");
          (**(code **)(*(int *)this + 0x28))(this);
          return (ClientRecord *)0x0;
        }
      }
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x66,
                 "bad input parameter\n");
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x67,
                 "rate(%d): <= 48000\n",param_3);
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x68,
                 "fmt(%d): AUDIO_FMT_U8(%d)/AUDIO_FMT_S16(%d)/AUDIO_FMT_S32(%d)/AUDIO_FMT_FLT(%d)/AUDIO_FMT_DBL(%d)\n"
                 ,param_4,0,1,2,3,4);
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x6a,
                 "chl(%d): AUDIO_CHL_MONO(%d)/AUDIO_CHL_MONO_LEFT(%d)/AUDIO_CHL_MONO_RIGHT(%d)/AUDIO_CHL_STEREO(%d)\n"
                 ,param_5,0,0x1b,0x1c,1);
      return (ClientRecord *)0x0;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioRecord.cpp","create",0x5f,
               "share_duration_ms(%d) should be >= 80\n",param_6);
  }
  return (ClientRecord *)0x0;
}

void audio::SPAudioRecord::destroy(SPAudioRecord *param_1)

{
  if (param_1 == (SPAudioRecord *)0x0) {
    return;
  }


  (**(code **)(*(int *)param_1 + 0x28))();
  return;
}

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

ClientMixerSetting * audio::SPAudioSetting::createMixer(void)

{
  ClientMixerSetting *this;

  this = operator_new(8);
  ClientMixerSetting::ClientMixerSetting(this);
  return this;
}

ClientVolumeSetting * audio::SPAudioSetting::createVolume(void)

{
  ClientVolumeSetting *this;

  this = operator_new(8);
  ClientVolumeSetting::ClientVolumeSetting(this);
  return this;
}

ClientSourceSetting * audio::SPAudioSetting::createSource(void)

{
  ClientSourceSetting *this;

  this = operator_new(0x48);
  ClientSourceSetting::ClientSourceSetting(this);
  return this;
}

ClientAppSetting * audio::SPAudioSetting::createApp(void)

{
  ClientAppSetting *this;

  this = operator_new(8);
  ClientAppSetting::ClientAppSetting(this);
  return this;
}

void audio::SPAudioSetting::destroy(Mixer *param_1)

{
  if (param_1 == (Mixer *)0x0) {
    return;
  }


  (**(code **)(*(int *)param_1 + 0x30))();
  return;
}

void audio::SPAudioSetting::destroy(Volume *param_1)

{
  if (param_1 == (Volume *)0x0) {
    return;
  }


  (**(code **)(*(int *)param_1 + 0xb8))();
  return;
}

void audio::SPAudioSetting::destroy(Source *param_1)

{
  if (param_1 == (Source *)0x0) {
    return;
  }


  (**(code **)(*(int *)param_1 + 0x84))();
  return;
}

void audio::SPAudioSetting::destroy(App *param_1)

{
  if (param_1 == (App *)0x0) {
    return;
  }


  (**(code **)(*(int *)param_1 + 0xc4))();
  return;
}

void audio::SPAudioTrack::destroy(SPAudioTrack *param_1)

{
  if (param_1 == (SPAudioTrack *)0x0) {
    return;
  }


  (**(code **)(*(int *)param_1 + 0x3c))();
  return;
}

ClientSink *
audio::SPAudioTrack::create
          (char *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  ClientTrack *this;
  bool bVar2;
  bool bVar3;

  if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x19,
               "name(0x%x) and tag(0x%x) can\'t be null\n",param_1,param_2);
  }
  else {
    if (7 < param_6) {
      if (param_3 - 0xfa1U < 44000) {
        bVar3 = param_5 != 0;
        bVar2 = param_5 == 1;
        if ((uint)param_5 < 2) {
          bVar3 = 3 < (uint)param_4;
          bVar2 = param_4 == 4;
        }
        if (!bVar3 || bVar2) {
          iVar1 = strcmp(param_2,"main");
          if (iVar1 == 0) {
            this = operator_new(0x7c);
            ClientSink::ClientSink
                      ((ClientSink *)this,param_1,-0x7fffffff,param_3,param_4,param_5,param_6);
            iVar1 = ClientSink::initCheck();
            if (iVar1 == 0) {
              return (ClientSink *)this;
            }
            iVar1 = 0x32;
          }
          else {
            iVar1 = strcmp(param_2,"alternative");
            if (iVar1 != 0) {
              audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x45,
                         "tag(%s) is\'t supported, main/aternative are supported now\n",param_2);
              return (ClientSink *)0x0;
            }
            this = operator_new(0x84);
            ClientTrack::ClientTrack(this,0x20000400,param_3,param_4,param_5,param_6,param_1);
            iVar1 = ClientTrack::initCheck();
            if (iVar1 == 0) {
              return (ClientSink *)this;
            }
            iVar1 = 0x3d;
          }
          audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",iVar1,
                     "init check failed\n");
          (**(code **)(*(int *)this + 0x3c))(this);
          return (ClientSink *)0x0;
        }
      }
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x24,
                 "bad input parameter: rate=%d fmt=%d chl=%d \n",param_3,param_4,param_5);
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x25,"rate: <= 48000\n");
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x26,
                 "fmt: AUDIO_FMT_U8(%d)/AUDIO_FMT_S16(%d)/AUDIO_FMT_S32(%d)/AUDIO_FMT_FLT(%d)/AUDIO_FMT_DBL(%d)\n"
                 ,0,1,2,3,4);
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x28,
                 "chl: AUDIO_CHL_MONO(%d)/AUDIO_CHL_STEREO(%d)\n",0,1);
      return (ClientSink *)0x0;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x1d,
               "too small latency(%dms < %dms)\n",param_6,8);
  }
  return (ClientSink *)0x0;
}

ClientSink *
audio::SPAudioTrack::create
          (char *param_1,char *param_2,audio_decoder_parameter_t *param_3,int param_4)

{
  int iVar1;
  ClientTrack *this;
  int iVar2;
  int iVar3;

  if (param_1 == (char *)0x0 ||
      (param_2 == (char *)0x0 || param_3 == (audio_decoder_parameter_t *)0x0)) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x50,
               "name(0x%x),tag(0x%x), param(0x%x) can\'t be null\n",param_1,param_2,param_3);
    return (ClientSink *)0x0;
  }
  iVar2 = *(int *)(param_3 + 8);
  if (((43999 < iVar2 - 0xfa1U) || (1 < *(int *)(param_3 + 4) - 1U)) ||
     (iVar3 = *(int *)param_3, 7 < iVar3)) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x57,"bad input paramter\n");
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x58,"rate(%d): <= 48000\n",
               *(undefined4 *)(param_3 + 8));
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x59,"channels(%d): 1/2\n",
               *(undefined4 *)(param_3 + 4));
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x5a,
               "bitsPerSample(%d): 8/16/32\n",*(undefined4 *)(param_3 + 0xc));
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x5b,
               "codecType(%d): AUDIO_CODEC_PCM(%d)/AUDIO_CODEC_PCM_ALAW(%d)/AUDIO_CODEC_PCM_ULAW(%d)\nAUDIO_CODEC_MP3(%d)/AUDIO_CODEC_AAC(%d)/AUDIO_CODEC_AAC_LATM(%d)/AUDIO_CODEC_SBC(%d)/AUDIO_CODEC_MSBC(%d)\n"
               ,*(undefined4 *)param_3,0,1,2,3,4,5,6,7);
    return (ClientSink *)0x0;
  }
  iVar1 = strcmp(param_2,"main");
  if (iVar1 == 0) {
    this = operator_new(0x7c);
    ClientSink::ClientSink((ClientSink *)this,param_1,-0x7ffffffb,param_3,param_4);
    iVar2 = ClientSink::initCheck();
    if (iVar2 == 0) {
      return (ClientSink *)this;
    }
    iVar2 = 0x67;
LAB_000117ee:
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",iVar2,"init check failed\n");
    (**(code **)(*(int *)this + 0x3c))(this);
  }
  else {
    iVar1 = strcmp(param_2,"auxiliary");
    if (iVar1 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x87,
                 "tag(%s) is\'t supported, only main_rt is supported\n",param_2);
      return (ClientSink *)0x0;
    }
    if (iVar3 == 0) {
      if (iVar2 - 8000U < 0x9c41) {
        if ((*(int *)(param_3 + 0xc) - 0x10U & 0xffffffef) == 0) {
          this = operator_new(0x84);
          ClientTrack::ClientTrack(this,param_1,0x20000400,param_3,param_4);
          iVar2 = ClientTrack::initCheck();
          if (iVar2 == 0) {
            return (ClientSink *)this;
          }
          iVar2 = 0x7c;
          goto LAB_000117ee;
        }
        audioPrint("<3>[%s %s %s %d] ERR: ","","../include/AudioParamCheck.h",
                   "checkAuxilAudioFormatValid",0x20,"format(%d): support 16/32\n");
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","../include/AudioParamCheck.h",
                   "checkAuxilAudioSampleRateValid",0x16,"rate(%d): 8000 ~ 48000\n",iVar2);
      }
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","../include/AudioParamCheck.h",
                 "checkAuxilAudioCodecValid",0xc,"codecType(%d) : only support PCM(%d)\n",iVar3,0);
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","SPAudioTrack.cpp","create",0x75,"bad input parameter\n")
    ;
  }
  return (ClientSink *)0x0;
}

void _DT_FINI(void)

{
  return;
}
