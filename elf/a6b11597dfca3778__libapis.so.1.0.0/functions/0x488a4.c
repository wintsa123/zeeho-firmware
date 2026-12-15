// 功能：AudioControl：设置 MicLeftRightSwitch。
// 名称：setMicLeftRightSwitch
// 地址：0x488a4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setMicLeftRightSwitch(bool) */

void __thiscall AudioControl::setMicLeftRightSwitch(AudioControl *this,bool param_1)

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
  iVar2 = (**(code **)(*(int *)pSVar1 + 0x3c))(pSVar1,param_1);
  audio::SPAudioSetting::destroy(pSVar1);
  local_24 = 1;
  if (iVar2 == 0) {
    local_20 = 0x867;
    local_1c = "audioctrl/audiocontrol.cpp";
    local_18 = "void AudioControl::setMicLeftRightSwitch(bool)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    QDebug::operator<<(pQVar3,"ADC left right switch success");
  }
  else {
    local_20 = 0x865;
    local_1c = "audioctrl/audiocontrol.cpp";
    local_18 = "void AudioControl::setMicLeftRightSwitch(bool)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x865);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ADC left right switch failed.ret:");
    QDebug::operator<<(pQVar3,iVar2);
  }
  QDebug::~QDebug(aQStack_28);
  return;
}
