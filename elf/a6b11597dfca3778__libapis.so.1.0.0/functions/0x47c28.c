// 功能：AudioControl：设置 I2SINChannel。
// 名称：setI2SINChannel
// 地址：0x47c28
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setI2SINChannel(AudioControl::AudioInChannel) */

void AudioControl::setI2SINChannel(void)

{
  Source *pSVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  pSVar1 = (Source *)audio::SPAudioSetting::createSource();
  iVar2 = (**(code **)(*(int *)pSVar1 + 0x20))(pSVar1,2,5);
  local_24 = 1;
  if (iVar2 == 0) {
    local_20 = 0x70f;
    local_1c = "audioctrl/audiocontrol.cpp";
    local_18 = "void AudioControl::setI2SINChannel(AudioControl::AudioInChannel)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"set I2SIN success");
    QDebug::operator<<(pQVar3,5);
  }
  else {
    local_20 = 0x70d;
    local_1c = "audioctrl/audiocontrol.cpp";
    local_18 = "void AudioControl::setI2SINChannel(AudioControl::AudioInChannel)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x70d);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Set I2SIN pin error");
    QDebug::operator<<(pQVar3,iVar2);
  }
  QDebug::~QDebug(aQStack_28);
  audio::SPAudioSetting::destroy(pSVar1);
  return;
}
