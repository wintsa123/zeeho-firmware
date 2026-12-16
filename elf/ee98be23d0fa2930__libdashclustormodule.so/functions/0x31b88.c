// 功能：app_btphone_setscan，先停止 BLE 扫描、等待 100ms 后启动蓝牙设备发现扫描。
// 名称：app_btphone_setscan
// 地址：0x31b88
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::app_btphone_setscan() */

void __thiscall Api_BtPhone::app_btphone_setscan(Api_BtPhone *this)

{
  QDebug *pQVar1;
  BleControl *pBVar2;
  int iVar3;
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
  uStack_30 = 599;
  local_2c = "dashclustor_btPhone/api_btphone.cpp";
  local_28 = "void Api_BtPhone::app_btphone_setscan()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [apiBtphone]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  ::operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"app_btphone_setscan");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,599);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  if ((*(int *)(this + 0x4d0) != 0) && (iVar3 = BlueToothModule::IsBtServiceEable(), iVar3 != 0)) {
    local_34 = 1;
    uStack_30 = 0x25a;
    local_2c = "dashclustor_btPhone/api_btphone.cpp";
    local_28 = "void Api_BtPhone::app_btphone_setscan()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT] [apiBtphone]:");
    QDebug::operator<<(pQVar1,"Api_BtPhone::app_btphone_setscan");
    pBVar2 = (BleControl *)QDebug::~QDebug(aQStack_38);
    pBVar2 = (BleControl *)BleControl::getInstance(pBVar2);
    BleControl::stopScan(pBVar2);
    usleep(100000);
    BlueToothModule::btStartDiscovery();
  }
  return;
}
