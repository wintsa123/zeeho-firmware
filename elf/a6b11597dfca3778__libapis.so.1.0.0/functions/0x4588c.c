// 功能：AudioControl：设置 MainAudioDunkingTargetGain。
// 名称：setMainAudioDunkingTargetGain
// 地址：0x4588c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setMainAudioDunkingTargetGain(unsigned char) */

void __thiscall AudioControl::setMainAudioDunkingTargetGain(AudioControl *this,uchar param_1)

{
  QDebug *pQVar1;
  Volume *pVVar2;
  int iVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x49b;
  local_24 = "audioctrl/audiocontrol.cpp";
  local_20 = "void AudioControl::setMainAudioDunkingTargetGain(unsigned char)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setMainAudioDunkingMode");
  QDebug::operator<<(pQVar1,(uint)param_1);
  QDebug::~QDebug(aQStack_30);
  pVVar2 = (Volume *)audio::SPAudioSetting::createVolume();
  if (pVVar2 == (Volume *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = (**(code **)(*(int *)pVVar2 + 4))(pVVar2,(uint)param_1);
    audio::SPAudioSetting::destroy(pVVar2);
    if (iVar3 == 0) {
      local_2c = 1;
      uStack_28 = 0x4a4;
      local_24 = "audioctrl/audiocontrol.cpp";
      local_20 = "void AudioControl::setMainAudioDunkingTargetGain(unsigned char)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
      QDebug::operator<<(pQVar1,"Set Front seat audio stream success.");
      goto LAB_0004599c;
    }
  }
  local_2c = 1;
  uStack_28 = 0x4a2;
  local_24 = "audioctrl/audiocontrol.cpp";
  local_20 = "void AudioControl::setMainAudioDunkingTargetGain(unsigned char)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4a2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Set Front seat audio stream error");
  QDebug::operator<<(pQVar1,iVar3);
LAB_0004599c:
  QDebug::~QDebug(aQStack_30);
  return;
}
