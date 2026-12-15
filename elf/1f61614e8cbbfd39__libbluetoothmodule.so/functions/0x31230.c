// 功能：BlueToothModule：保存 HistoryData。
// 名称：saveHistoryData
// 地址：0x31230
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::saveHistoryData(BtDownloadStatus, int, int) */

void __thiscall
BlueToothModule::saveHistoryData
          (BlueToothModule *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  QDebug *pQVar1;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x84c;
  local_2c = "bluetoothmodule.cpp";
  local_28 = "void BlueToothModule::saveHistoryData(BtDownloadStatus, int, int)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"saveHistoryData");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x84c);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_38);
  if (*(int *)(this + 0x6c) == 0) {
    local_34 = 1;
    uStack_30 = 0x84f;
    local_2c = "bluetoothmodule.cpp";
    local_28 = "void BlueToothModule::saveHistoryData(BtDownloadStatus, int, int)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,"check saveHistoryData mem !");
    QDebug::~QDebug(aQStack_38);
  }
  **(int **)(this + 0x6c) = **(int **)(this + 0x6c) + param_4;
  btSendHistorydown(this,param_2,param_3,param_4);
  return;
}
