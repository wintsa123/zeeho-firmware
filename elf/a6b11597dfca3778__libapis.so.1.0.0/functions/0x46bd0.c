// 功能：AudioControl：设置 OutputSource。
// 名称：setOutputSource
// 地址：0x46bd0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setOutputSource(char const*, char const*) */

void __thiscall AudioControl::setOutputSource(AudioControl *this,char *param_1,char *param_2)

{
  QDebug *pQVar1;
  Source *pSVar2;
  int iVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x640;
  local_24 = "audioctrl/audiocontrol.cpp";
  local_20 = "void AudioControl::setOutputSource(const char*, const char*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set audio stream output source");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_30);
  pSVar2 = (Source *)audio::SPAudioSetting::createSource();
  if (pSVar2 == (Source *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = (*(code *)**(undefined4 **)pSVar2)(pSVar2,param_1,param_2);
    audio::SPAudioSetting::destroy(pSVar2);
    if (iVar3 == 0) {
      local_2c = 1;
      uStack_28 = 0x649;
      local_24 = "audioctrl/audiocontrol.cpp";
      local_20 = "void AudioControl::setOutputSource(const char*, const char*)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
      QDebug::operator<<(pQVar1,"Set Front seat audio stream success.");
      goto LAB_00046cee;
    }
  }
  local_2c = 1;
  uStack_28 = 0x647;
  local_24 = "audioctrl/audiocontrol.cpp";
  local_20 = "void AudioControl::setOutputSource(const char*, const char*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x647);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Set Front seat audio stream error");
  QDebug::operator<<(pQVar1,iVar3);
LAB_00046cee:
  QDebug::~QDebug(aQStack_30);
  return;
}
