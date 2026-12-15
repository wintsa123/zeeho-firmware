// 功能：释放蓝牙音频源：先按位检查并清除状态位 bit0，随后若持有音频源则关闭音频、调用 *(this+0x10) 虚表 +0x14 归还并更新持有标记。
// 名称：btAudioUntakeSource
// 地址：0x2d348
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioUntakeSource() */

void __thiscall BlueToothModule::btAudioUntakeSource(BlueToothModule *this)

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
  uStack_20 = 0x19c;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::btAudioUntakeSource()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btAudioUntakeSource");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x19c);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  if (((int)((uint)(byte)this[0x3c] << 0x1f) < 0) &&
     (iVar2 = (**(code **)(**(int **)(this + 0x28) + 0x14))(), iVar2 != 0)) {
    this[0x3c] = (BlueToothModule)((byte)this[0x3c] & 0xfe);
  }
  iVar2 = getBtAduioTakeState(this);
  if (iVar2 != 0) {
    enableBtAudio(this,false);
    iVar2 = (**(code **)(**(int **)(this + 0x10) + 0x14))();
    if (iVar2 == 0) {
      local_24 = 1;
      uStack_20 = 0x1b4;
      local_1c = "bluetoothmodule.cpp";
      local_18 = "void BlueToothModule::btAudioUntakeSource()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1b4);
      QDebug::operator<<(pQVar1,"bt Audio resource untake failed.");
      QDebug::~QDebug(aQStack_28);
    }
    else {
      setBtAduioTakeState(this,false);
    }
  }
  return;
}
