// 功能：AudioControlPrivate：读取 TrackStreamType。
// 名称：getTrackStreamType
// 地址：0x442f4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::getTrackStreamType(AudioControl::AudioTag, char const*,
   std::__cxx11::string&) */

int __thiscall
AudioControlPrivate::getTrackStreamType
          (undefined4 param_1,int param_2,char *param_3,undefined4 *param_4)

{
  QDebug *pQVar1;
  Source *pSVar2;
  int iVar3;
  char *pcVar4;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x332;
  local_2c = "audioctrl/audiocontrol.cpp";
  local_28 =
  "int AudioControlPrivate::getTrackStreamType(AudioControl::AudioTag, const char*, std::string&)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getTrackStreamType");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x332);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," tag: ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," name: ");
  QDebug::operator<<(pQVar1,param_3);
  QDebug::~QDebug(aQStack_38);
  pSVar2 = (Source *)audio::SPAudioSetting::createSource();
  if (pSVar2 == (Source *)0x0) {
    local_34 = 1;
    uStack_30 = 0x350;
    local_2c = "audioctrl/audiocontrol.cpp";
    local_28 =
    "int AudioControlPrivate::getTrackStreamType(AudioControl::AudioTag, const char*, std::string&)"
    ;
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x350);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getTrackStreamType");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x350);
    QDebug::operator<<(pQVar1,"Create audio source failed.");
    iVar3 = -1;
    QDebug::~QDebug(aQStack_38);
  }
  else {
    if (param_2 == 2) {
      pcVar4 = "alternative";
    }
    else if (param_2 == 3) {
      pcVar4 = "auxiliary";
    }
    else if (param_2 == 0) {
      pcVar4 = "main";
    }
    else {
      local_34 = 1;
      uStack_30 = 0x345;
      local_2c = "audioctrl/audiocontrol.cpp";
      local_28 =
      "int AudioControlPrivate::getTrackStreamType(AudioControl::AudioTag, const char*, std::string&)"
      ;
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x345);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getTrackStreamType");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x345);
      QDebug::operator<<(pQVar1," didn\'t translate, default trackTag is Main ");
      QDebug::~QDebug(aQStack_38);
      pcVar4 = "main";
    }
    iVar3 = (**(code **)(*(int *)pSVar2 + 0xc))(pSVar2,pcVar4,param_3,param_4);
    local_34 = 1;
    uStack_30 = 0x349;
    local_2c = "audioctrl/audiocontrol.cpp";
    local_28 =
    "int AudioControlPrivate::getTrackStreamType(AudioControl::AudioTag, const char*, std::string&)"
    ;
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getTrackStreamType");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x349);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," streamType: ");
    QDebug::operator<<(pQVar1,(char *)*param_4);
    QDebug::~QDebug(aQStack_38);
    if (iVar3 != 0) {
      local_34 = 1;
      uStack_30 = 0x34c;
      local_2c = "audioctrl/audiocontrol.cpp";
      local_28 =
      "int AudioControlPrivate::getTrackStreamType(AudioControl::AudioTag, const char*, std::string&)"
      ;
      local_24 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x34c);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getTrackStreamType");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x34c);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getActiveTracksName failed ret: ");
      QDebug::operator<<(pQVar1,iVar3);
      QDebug::~QDebug(aQStack_38);
    }
    audio::SPAudioSetting::destroy(pSVar2);
  }
  return iVar3;
}
