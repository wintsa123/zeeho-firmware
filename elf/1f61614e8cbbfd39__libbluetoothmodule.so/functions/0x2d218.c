// 功能：获取蓝牙音频源（ATE 路径）：若当前未持有音频源，则调用 *(this+0x10) 虚表 +0x10 申请，成功则 setBtAudio(this,true)，失败记录错误。
// 名称：alTakebtAudioSource
// 地址：0x2d218
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::alTakebtAudioSource() */

void __thiscall BlueToothModule::alTakebtAudioSource(BlueToothModule *this)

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
  uStack_20 = 0x16a;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::alTakebtAudioSource()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"alTakebtAudioSource");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x16a);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  iVar2 = getBtAduioTakeState(this);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(int **)(this + 0x10) + 0x10))();
    if (iVar2 == 0) {
      local_24 = 1;
      uStack_20 = 0x181;
      local_1c = "bluetoothmodule.cpp";
      local_18 = "void BlueToothModule::alTakebtAudioSource()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x181);
      QDebug::operator<<(pQVar1,"bt Audio resource take failed.");
      QDebug::~QDebug(aQStack_28);
    }
    else {
      setBtAudio(this,true);
    }
  }
  return;
}
