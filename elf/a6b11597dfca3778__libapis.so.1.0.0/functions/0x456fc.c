// 功能：AudioControl：设置 MainAudioDunkingMode。
// 名称：setMainAudioDunkingMode
// 地址：0x456fc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setMainAudioDunkingMode(unsigned int) */

void __thiscall AudioControl::setMainAudioDunkingMode(AudioControl *this,uint param_1)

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
  uStack_28 = 0x486;
  local_24 = "audioctrl/audiocontrol.cpp";
  local_20 = "void AudioControl::setMainAudioDunkingMode(unsigned int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setMainAudioDunkingMode");
  QTextStream::operator<<(*(QTextStream **)pQVar1,param_1);
  QDebug::maybeSpace(pQVar1);
  QDebug::~QDebug(aQStack_30);
  pVVar2 = (Volume *)audio::SPAudioSetting::createVolume();
  if (pVVar2 == (Volume *)0x0) {
    iVar3 = -1;
  }
  else {
    if (param_1 == 0) {
      iVar3 = (**(code **)(*(int *)pVVar2 + 0xa4))();
    }
    else {
      iVar3 = (**(code **)(*(int *)pVVar2 + 0xa0))(pVVar2,0x3c);
    }
    audio::SPAudioSetting::destroy(pVVar2);
    if (iVar3 == 0) {
      local_2c = 1;
      uStack_28 = 0x493;
      local_24 = "audioctrl/audiocontrol.cpp";
      local_20 = "void AudioControl::setMainAudioDunkingMode(unsigned int)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
      QDebug::operator<<(pQVar1,"Set Front seat audio stream success.");
      goto LAB_00045822;
    }
  }
  local_2c = 1;
  uStack_28 = 0x491;
  local_24 = "audioctrl/audiocontrol.cpp";
  local_20 = "void AudioControl::setMainAudioDunkingMode(unsigned int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x491);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Set Front seat audio stream error");
  QDebug::operator<<(pQVar1,iVar3);
LAB_00045822:
  QDebug::~QDebug(aQStack_30);
  return;
}
