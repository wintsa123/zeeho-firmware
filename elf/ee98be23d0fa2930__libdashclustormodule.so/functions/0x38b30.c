// 功能：Api_BtPhone：设置 SystemVolume。
// 名称：setSystemVolume
// 地址：0x38b30
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::setSystemVolume(int) */

void __thiscall Api_BtPhone::setSystemVolume(Api_BtPhone *this,int param_1)

{
  char *pcVar1;
  QDebug *pQVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  pcVar1 = (char *)AudioControl::getInstance();
  local_2c = 1;
  uStack_28 = 0x747;
  local_24 = "dashclustor_btPhone/api_btphone.cpp";
  local_20 = "void Api_BtPhone::setSystemVolume(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT] [apiBtphone]:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setSystemVolume");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setSystemVolume====");
  QDebug::operator<<(pQVar2,param_1);
  QDebug::~QDebug(aQStack_30);
  if (pcVar1 != (char *)0x0) {
    UnsignedSaturate(param_1,4);
    UnsignedDoesSaturate(param_1,4);
    AudioControl::setVolumeByStreamType(pcVar1,(uchar)*(undefined4 *)(this + 0x4a4));
  }
  return;
}
