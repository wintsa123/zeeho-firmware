// 功能：CP 通话状态检查：处于 CP 通话(this[0xc6] 非 0)且通话状态 this+0xb4==1 时发 CallRequestInfoSignal，==3 时发 ShowCallRequestInfo_DialogInVisibleSignal。
// 名称：callChangeCheckCPCallState
// 地址：0x2ccb4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::callChangeCheckCPCallState() */

void __thiscall BlueToothModule::callChangeCheckCPCallState(BlueToothModule *this)

{
  QDebug *pQVar1;
  bool bVar2;
  QDebug aQStack_28 [4];
  int local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  local_20 = 0x1e5;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::callChangeCheckCPCallState()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"callChangeCheckCPCallState");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line is ");
  QDebug::operator<<(pQVar1,0x1e5);
  QDebug::~QDebug(aQStack_28);
  if (this[0xc6] != (BlueToothModule)0x0) {
    local_24 = 1;
    local_20 = 0x1e8;
    local_1c = "bluetoothmodule.cpp";
    local_18 = "void BlueToothModule::callChangeCheckCPCallState()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,"Now it is in cp call.We wait the user to choice.\n");
    QDebug::~QDebug(aQStack_28);
    local_24 = *(int *)(this + 0xb4);
    if (local_24 == 1) {
      local_20 = 0x1eb;
      local_1c = "bluetoothmodule.cpp";
      local_18 = "void BlueToothModule::callChangeCheckCPCallState()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
      QDebug::operator<<(pQVar1,"Now it is incoming.So we show show CallRequestInfo\n");
      QDebug::~QDebug(aQStack_28);
      CallRequestInfoSignal(this);
    }
    else {
      bVar2 = local_24 == 3;
      local_24 = 1;
      if (bVar2) {
        local_20 = 0x1ee;
        local_1c = "bluetoothmodule.cpp";
        local_18 = "void BlueToothModule::callChangeCheckCPCallState()";
        local_14 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
        QDebug::operator<<(pQVar1,"Now it is in active.So we don\'t show CallRequestInfo\n");
        QDebug::~QDebug(aQStack_28);
        ShowCallRequestInfo_DialogInVisibleSignal(this);
      }
      else {
        local_20 = 0x1f1;
        local_1c = "bluetoothmodule.cpp";
        local_18 = "void BlueToothModule::callChangeCheckCPCallState()";
        local_14 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
        QDebug::operator<<(pQVar1,
                           "Now it is not incoming and active.So we don\'t show CallRequestInfo\n");
        QDebug::~QDebug(aQStack_28);
      }
    }
  }
  return;
}
