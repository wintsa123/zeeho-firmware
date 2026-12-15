// 功能：Api_BtPhone：设置 ChannelVolume。
// 名称：setChannelVolume
// 地址：0x38d60
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::setChannelVolume(char*, int) */

undefined4 __thiscall Api_BtPhone::setChannelVolume(Api_BtPhone *this,char *param_1,int param_2)

{
  char *pcVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  pcVar1 = (char *)AudioControl::getInstance();
  local_2c = 1;
  uStack_28 = 0x785;
  local_24 = "dashclustor_btPhone/api_btphone.cpp";
  local_20 = "int Api_BtPhone::setChannelVolume(char*, int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT] [apiBtphone]:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setChannelVolume");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x785);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"type:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"volumeStep:");
  QDebug::operator<<(pQVar2,param_2);
  QDebug::~QDebug(aQStack_30);
  iVar3 = strcmp(param_1,"media");
  if (((iVar3 == 0) || (iVar3 = strcmp(param_1,"phone"), iVar3 == 0)) && (pcVar1 != (char *)0x0)) {
    UnsignedSaturate(param_2,4);
    UnsignedDoesSaturate(param_2,4);
    AudioControl::setVolumeByStreamType(pcVar1,(uchar)param_1);
  }
  return 0xffffffff;
}
