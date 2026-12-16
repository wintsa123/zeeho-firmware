// 功能：AudioControlPrivate：读取 ActiveTracksName。
// 名称：getActiveTracksName
// 地址：0x4403c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::getActiveTracksName(AudioControl::AudioTag,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >&) */

int __thiscall
AudioControlPrivate::getActiveTracksName(undefined4 param_1,int param_2,undefined4 param_3)

{
  QDebug *pQVar1;
  Source *pSVar2;
  int iVar3;
  char *pcVar4;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x30f;
  local_24 = "audioctrl/audiocontrol.cpp";
  local_20 =
  "int AudioControlPrivate::getActiveTracksName(AudioControl::AudioTag, std::vector<std::__cxx11::basic_string<char> >&)"
  ;
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getActiveTracksName");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x30f);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," tag: ");
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_30);
  pSVar2 = (Source *)audio::SPAudioSetting::createSource();
  if (pSVar2 == (Source *)0x0) {
    local_2c = 1;
    uStack_28 = 0x32b;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 =
    "int AudioControlPrivate::getActiveTracksName(AudioControl::AudioTag, std::vector<std::__cxx11::basic_string<char> >&)"
    ;
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x32b);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getActiveTracksName");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x32b);
    QDebug::operator<<(pQVar1,"Create audio source failed.");
    iVar3 = -1;
    QDebug::~QDebug(aQStack_30);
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
      local_2c = 1;
      uStack_28 = 0x322;
      local_24 = "audioctrl/audiocontrol.cpp";
      local_20 =
      "int AudioControlPrivate::getActiveTracksName(AudioControl::AudioTag, std::vector<std::__cxx11::basic_string<char> >&)"
      ;
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x322);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getActiveTracksName");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x322);
      QDebug::operator<<(pQVar1," didn\'t translate, default trackTag is Main ");
      QDebug::~QDebug(aQStack_30);
      pcVar4 = "main";
    }
    iVar3 = (**(code **)(*(int *)pSVar2 + 8))(pSVar2,pcVar4,param_3);
    if (iVar3 != 0) {
      local_2c = 1;
      uStack_28 = 0x327;
      local_24 = "audioctrl/audiocontrol.cpp";
      local_20 =
      "int AudioControlPrivate::getActiveTracksName(AudioControl::AudioTag, std::vector<std::__cxx11::basic_string<char> >&)"
      ;
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x327);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getActiveTracksName");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x327);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getActiveTracksName failed ret: ");
      QDebug::operator<<(pQVar1,iVar3);
      QDebug::~QDebug(aQStack_30);
    }
    audio::SPAudioSetting::destroy(pSVar2);
  }
  return iVar3;
}
