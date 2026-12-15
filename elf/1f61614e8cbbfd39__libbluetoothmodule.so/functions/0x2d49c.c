// 功能：获取蓝牙音频源（音乐路径）：若未持有，则调用 *(this+0x10) 虚表 +0x10 申请，成功则 enableBtAudio(true) 并置持有标记；失败或已持有则打日志。
// 名称：btAudioTakeSource
// 地址：0x2d49c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioTakeSource() */

void __thiscall BlueToothModule::btAudioTakeSource(BlueToothModule *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x1bc;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::btAudioTakeSource()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btAudioTakeSource");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1bc);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  iVar2 = getBtAduioTakeState(this);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(int **)(this + 0x10) + 0x10))();
    if (iVar2 != 0) {
      enableBtAudio(this,true);
      setBtAduioTakeState(this,true);
      return;
    }
    local_24 = 1;
    uStack_20 = 0x1db;
    local_1c = "bluetoothmodule.cpp";
    local_18 = "void BlueToothModule::btAudioTakeSource()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1db);
    QDebug::operator<<(pQVar1,"btmusic get audio source error!");
  }
  else {
    local_24 = 1;
    uStack_20 = 0x1de;
    local_1c = "bluetoothmodule.cpp";
    local_18 = "void BlueToothModule::btAudioTakeSource()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1de);
    QDebug::operator<<(pQVar1,"btmusic audio source already been token!");
  }
  QDebug::~QDebug(aQStack_28);
  return;
}
