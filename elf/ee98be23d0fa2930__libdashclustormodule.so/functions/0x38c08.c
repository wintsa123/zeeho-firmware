// 功能：Api_BtPhone：读取 ChannelVolume。
// 名称：getChannelVolume
// 地址：0x38c08
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::getChannelVolume(char*) */

uint __thiscall Api_BtPhone::getChannelVolume(Api_BtPhone *this,char *param_1)

{
  char *pcVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug aQStack_30 [4];
  uint local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  pcVar1 = (char *)AudioControl::getInstance();
  local_2c = 1;
  uStack_28 = 0x773;
  local_24 = "dashclustor_btPhone/api_btphone.cpp";
  local_20 = "int Api_BtPhone::getChannelVolume(char*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT] [apiBtphone]:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"getChannelVolume");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x773);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"type:");
  QDebug::operator<<(pQVar2,param_1);
  QDebug::~QDebug(aQStack_30);
  iVar3 = strcmp(param_1,"media");
  if (((iVar3 == 0) || (iVar3 = strcmp(param_1,"phone"), iVar3 == 0)) &&
     (local_2c = local_2c & 0xffffff00, pcVar1 != (char *)0x0)) {
    AudioControl::getVolumeByStreamType(pcVar1,(uchar *)param_1);
    local_2c = local_2c & 0xff;
  }
  else {
    local_2c = 0xffffffff;
  }
  return local_2c;
}
