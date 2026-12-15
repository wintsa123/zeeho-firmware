// 功能：Api_BtDevice：设置 device_bt960connect。
// 名称：set_device_bt960connect
// 地址：0x3a264
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::set_device_bt960connect(char*, unsigned int) */

void __thiscall Api_BtDevice::set_device_bt960connect(Api_BtDevice *this,char *param_1,uint param_2)

{
  QDebug *pQVar1;
  string *this_00;
  QDebug aQStack_44 [4];
  undefined4 local_40;
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0xe9;
  local_2c = "dashclustor_btDevice/api_btdevice.cpp";
  local_28 = "void Api_BtDevice::set_device_bt960connect(char*, uint32_t)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [apiBtDevice]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  ::operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"set_device_bt960connect");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xe9);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"addr:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"num:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  if (param_2 == 1) {
    this_00 = (string *)(this + 0x94);
  }
  else {
    this_00 = (string *)(this + 0xac);
  }
  std::__cxx11::string::operator=(this_00,param_1);
  if (*(char **)(this + 200) != (char *)0x0) {
    BT936Module::connectHeadset(*(char **)(this + 200),(int)param_1);
  }
  return;
}
