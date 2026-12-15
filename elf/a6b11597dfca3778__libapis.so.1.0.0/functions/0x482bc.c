// 功能：AudioControl：设置 DpsUserGain。
// 名称：setDpsUserGain
// 地址：0x482bc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setDpsUserGain(float) */

void AudioControl::setDpsUserGain(float param_1)

{
  App *pAVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  pAVar1 = (App *)audio::SPAudioSetting::createApp();
  iVar2 = (**(code **)(*(int *)pAVar1 + 0x44))(param_1);
  local_2c = 1;
  if (iVar2 == 0) {
    local_28 = 0x7a1;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "void AudioControl::setDpsUserGain(float)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    QDebug::operator<<(pQVar3,"Set dps user gain successful.");
  }
  else {
    local_28 = 0x7a3;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "void AudioControl::setDpsUserGain(float)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x7a3);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Set dps user gain error.ret:");
    QDebug::operator<<(pQVar3,iVar2);
  }
  QDebug::~QDebug(aQStack_30);
  audio::SPAudioSetting::destroy(pAVar1);
  return;
}
