// 功能：AudioControl：读取 MasterVolume。
// 名称：getMasterVolume
// 地址：0x46718
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getMasterVolume() */

byte AudioControl::getMasterVolume(void)

{
  Volume *pVVar1;
  int iVar2;
  QDebug *pQVar3;
  byte local_29;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_29 = 0;
  pVVar1 = (Volume *)audio::SPAudioSetting::createVolume();
  iVar2 = (**(code **)(*(int *)pVVar1 + 0x14))(pVVar1,&local_29);
  local_24 = 1;
  if (iVar2 == 0) {
    local_20 = 0x56e;
    local_1c = "audioctrl/audiocontrol.cpp";
    local_18 = "quint8 AudioControl::getMasterVolume()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"get master volume");
    QDebug::operator<<(pQVar3,(uint)local_29);
  }
  else {
    local_20 = 0x570;
    local_1c = "audioctrl/audiocontrol.cpp";
    local_18 = "quint8 AudioControl::getMasterVolume()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x570);
    QDebug::operator<<(pQVar3,"get master volume err");
  }
  QDebug::~QDebug(aQStack_28);
  audio::SPAudioSetting::destroy(pVVar1);
  return local_29;
}
