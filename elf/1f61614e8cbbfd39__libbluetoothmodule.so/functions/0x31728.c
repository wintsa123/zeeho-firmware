// 功能：BlueToothModule：保存 PlaybacktimeInfo。
// 名称：savePlaybacktimeInfo
// 地址：0x31728
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::savePlaybacktimeInfo(BtPlaybackTime*) */

void __thiscall BlueToothModule::savePlaybacktimeInfo(BlueToothModule *this,BtPlaybackTime *param_1)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 == (BtPlaybackTime *)0x0) {
    local_24 = 1;
    uStack_20 = 0x878;
    local_1c = "bluetoothmodule.cpp";
    local_18 = "void BlueToothModule::savePlaybacktimeInfo(BtPlaybackTime*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,"check savePlaybacktimeInfo mem !");
    QDebug::~QDebug(aQStack_28);
  }
  puVar2 = *(undefined4 **)(this + 0x80);
  *puVar2 = *(undefined4 *)param_1;
  puVar2[1] = *(undefined4 *)(param_1 + 4);
  btSendPlayBackTImeInfo(this);
  return;
}
