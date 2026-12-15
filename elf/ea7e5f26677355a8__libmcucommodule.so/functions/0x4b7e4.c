// 功能：MCUCOMModule：设置 main_audio_track_volume_default。
// 名称：set_main_audio_track_volume_default
// 地址：0x4b7e4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::set_main_audio_track_volume_default() */

void MCUCOMModule::set_main_audio_track_volume_default(void)

{
  QDebug *pQVar1;
  char *pcVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xeb6;
  local_1c = "mcucommodule.cpp";
  local_18 = "void MCUCOMModule::set_main_audio_track_volume_default()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  QDebug::operator<<(pQVar1,"set_main_audio_track_volume_default");
  QDebug::~QDebug(aQStack_28);
  pcVar2 = (char *)AudioControl::getInstance();
  AudioControl::setVolumeByStreamType(pcVar2,'\r');
  local_24 = 1;
  uStack_20 = 0xeb9;
  local_1c = "mcucommodule.cpp";
  local_18 = "void MCUCOMModule::set_main_audio_track_volume_default()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  QDebug::operator<<(pQVar1,"end set_main_audio_track_volume_default");
  QDebug::~QDebug(aQStack_28);
  return;
}
