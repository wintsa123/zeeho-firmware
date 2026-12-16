// 功能：Api_BtDevice：设置 device_bt960scan。
// 名称：set_device_bt960scan
// 地址：0x3a094
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::set_device_bt960scan(int) */

void __thiscall Api_BtDevice::set_device_bt960scan(Api_BtDevice *this,int param_1)

{
  QDebug *pQVar1;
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
  uStack_30 = 0xc0;
  local_2c = "dashclustor_btDevice/api_btdevice.cpp";
  local_28 = "void Api_BtDevice::set_device_bt960scan(int)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [apiBtDevice]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  ::operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"set_device_bt960scan");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xc0);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  if (*(int *)(this + 0x10) != *(int *)(this + 0x14)) {
    *(int *)(this + 0x14) = *(int *)(this + 0x10);
  }
  if (*(int *)(this + 200) == 0) {
    *(int *)(this + 0xd4) = param_1;
    this[0xd0] = (Api_BtDevice)0x1;
  }
  else {
    BT936Module::ScanDevice(*(int *)(this + 200));
  }
  return;
}
