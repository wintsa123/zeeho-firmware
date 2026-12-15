// 功能：连接 SPP profile：设备未绑定时打日志并返回 1，否则调用 BTIMPL_Connect_Profile_Spp。
// 名称：btConnectProfileSpp
// 地址：0x2ec48
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btConnectProfileSpp(_BTAddr*) */

undefined4 __thiscall BlueToothModule::btConnectProfileSpp(BlueToothModule *this,_BTAddr *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QDebug *pQVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = btGetRemoteDeviceState((_BTAddr *)this);
  if (iVar1 == 0) {
    local_24 = 1;
    uStack_20 = 0x3a0;
    local_1c = "bluetoothmodule.cpp";
    local_18 = "BtModuleResult BlueToothModule::btConnectProfileSpp(BtAddr*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[bluetoothmodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Dev hasn\'t bonded!");
    QDebug::operator<<(pQVar3,0);
    QDebug::~QDebug(aQStack_28);
    uVar2 = 1;
  }
  else {
    uVar2 = BlueToothModuleImpl::BTIMPL_Connect_Profile_Spp
                      (*(BlueToothModuleImpl **)(this + 0x5c),param_1);
  }
  return uVar2;
}
