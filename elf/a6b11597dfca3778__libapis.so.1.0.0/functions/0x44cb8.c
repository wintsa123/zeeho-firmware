// 功能：AudioControlPrivate：设置 EqValue16。
// 名称：setEqValue16
// 地址：0x44cb8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::setEqValue16(audio::audio_ext_eq_parameter_t&) */

undefined4 __thiscall
AudioControlPrivate::setEqValue16(AudioControlPrivate *this,audio_ext_eq_parameter_t *param_1)

{
  App *pAVar1;
  int iVar2;
  QDebug *pQVar3;
  undefined4 uVar4;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  pAVar1 = (App *)audio::SPAudioSetting::createApp();
  if (pAVar1 == (App *)0x0) {
    local_2c = 1;
    local_28 = 0x3d5;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "int AudioControlPrivate::setEqValue16(audio::audio_ext_eq_parameter_t&)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3d5);
    QDebug::operator<<(pQVar3,"Create App failed.");
    uVar4 = 0;
    QDebug::~QDebug(aQStack_30);
  }
  else {
    iVar2 = (**(code **)(*(int *)pAVar1 + 0x7c))(pAVar1,param_1);
    audio::SPAudioSetting::destroy(pAVar1);
    local_2c = 1;
    if (iVar2 == 0) {
      local_28 = 0x3d3;
      local_24 = "audioctrl/audiocontrol.cpp";
      local_20 = "int AudioControlPrivate::setEqValue16(audio::audio_ext_eq_parameter_t&)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"set eq channel");
      QDebug::operator<<(pQVar3,*(int *)param_1);
      QDebug::~QDebug(aQStack_30);
      uVar4 = 0;
    }
    else {
      local_28 = 0x3d0;
      local_24 = "audioctrl/audiocontrol.cpp";
      local_20 = "int AudioControlPrivate::setEqValue16(audio::audio_ext_eq_parameter_t&)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3d0);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"set eq error");
      QDebug::operator<<(pQVar3,iVar2);
      uVar4 = 0xffffffff;
      QDebug::~QDebug(aQStack_30);
    }
  }
  return uVar4;
}
