// 功能：AudioControlPrivate：读取 SPAudioADCSelectPin。
// 名称：getSPAudioADCSelectPin
// 地址：0x454f0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::getSPAudioADCSelectPin(AudioControl::AudioInChannel) */

uint __thiscall AudioControlPrivate::getSPAudioADCSelectPin(undefined4 param_1,uint param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (5 < param_2) {
    local_24 = 1;
    uStack_20 = 0x438;
    local_1c = "audioctrl/audiocontrol.cpp";
    local_18 =
    "audio::audio_input_select_pin_e AudioControlPrivate::getSPAudioADCSelectPin(AudioControl::AudioInChannel)"
    ;
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x438);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getSPAudioADCSelectPin");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
    QDebug::operator<<(pQVar1,"err,use default");
    param_2 = 0;
    QDebug::~QDebug(aQStack_28);
  }
  return param_2;
}
