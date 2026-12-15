// 功能：AudioControl：设置 SpeakerDealy。
// 名称：setSpeakerDealy
// 地址：0x486ec
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setSpeakerDealy(AudioControl::AudioOutChannel, float) */

void AudioControl::setSpeakerDealy(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  App *pAVar2;
  int iVar3;
  QDebug *pQVar4;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  uVar1 = AudioControlPrivate::getSPAudioChannel(*(AudioControlPrivate **)(param_2 + 8));
  pAVar2 = (App *)audio::SPAudioSetting::createApp();
  iVar3 = (**(code **)(*(int *)pAVar2 + 0x5c))(param_1,pAVar2,uVar1);
  audio::SPAudioSetting::destroy(pAVar2);
  if (iVar3 != 0) {
    local_2c = 1;
    uStack_28 = 0x840;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "void AudioControl::setSpeakerDealy(AudioControl::AudioOutChannel, float)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[Error]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[Audiocontrol]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"line:");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x840);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"set speaker delay error.ret:");
    QDebug::operator<<(pQVar4,iVar3);
    QDebug::~QDebug(aQStack_30);
  }
  return;
}
