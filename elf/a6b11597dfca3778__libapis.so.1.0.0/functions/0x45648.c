// 功能：AudioControlPrivate：读取 SPAudioAECQuality。
// 名称：getSPAudioAECQuality
// 地址：0x45648
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::getSPAudioAECQuality(AudioControl::AudioQuality) */

uint __thiscall AudioControlPrivate::getSPAudioAECQuality(undefined4 param_1,uint param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (2 < param_2) {
    local_24 = 1;
    uStack_20 = 0x467;
    local_1c = "audioctrl/audiocontrol.cpp";
    local_18 =
    "audio::audio_aec_quality_e AudioControlPrivate::getSPAudioAECQuality(AudioControl::AudioQuality)"
    ;
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x467);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getSPAudioAECQuality");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"err,use default");
    QDebug::operator<<(pQVar1,1);
    param_2 = 1;
    QDebug::~QDebug(aQStack_28);
  }
  return param_2;
}
