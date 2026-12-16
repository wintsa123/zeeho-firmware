// 功能：释放电话资源：处理 CP 通话 UI 弹窗隐藏，按状态位释放通话 UI 源（this+0x18 虚表 +0x1c）与音频源（this+8 虚表 +0x1c），并在仍有 A2DP 连接时重新获取蓝牙音频源。
// 名称：releasePhoneSource
// 地址：0x3351c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::releasePhoneSource() */

void __thiscall BlueToothModule::releasePhoneSource(BlueToothModule *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  local_20 = 0x242;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::releasePhoneSource()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"releasePhoneSource");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line is ");
  QDebug::operator<<(pQVar1,0x242);
  QDebug::~QDebug(aQStack_28);
  if ((this[0xc6] != (BlueToothModule)0x0) && (*(int *)(this + 0xb4) == 0)) {
    local_24 = 1;
    local_20 = 0x246;
    local_1c = "bluetoothmodule.cpp";
    local_18 = "void BlueToothModule::releasePhoneSource()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,
                       "It is in CP call.And bt phone status is none.But Bt call is idle.So set dialog visible.\n"
                      );
    QDebug::~QDebug(aQStack_28);
    ShowCallRequestInfo_DialogInVisibleSignal(this);
    return;
  }
  if ((int)((uint)(byte)this[0x3c] << 0x1c) < 0) {
    if ((*(int *)(this + 0xb4) == 0) || (*(int *)(this + 0xb4) == 5)) {
      iVar2 = (**(code **)(**(int **)(this + 0x18) + 0x1c))();
      local_24 = 1;
      if (iVar2 != 0) {
        local_20 = 0x25c;
        local_1c = "bluetoothmodule.cpp";
        local_18 = "void BlueToothModule::releasePhoneSource()";
        local_14 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
        QDebug::operator<<(pQVar1,
                           "bt phone [phoneCallUiSource] unborrow screen source successfully! \n");
        QDebug::~QDebug(aQStack_28);
        this[0x3c] = (BlueToothModule)((byte)this[0x3c] & 0xf7);
        ruleTriggerPhoneCallEnd();
        goto LAB_0003368c;
      }
      local_20 = 0x260;
      local_1c = "bluetoothmodule.cpp";
      local_18 = "void BlueToothModule::releasePhoneSource()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x260);
      QDebug::operator<<(pQVar1,"bt phone [phoneCallUiSource] unborrow screen source failed!!! \n");
    }
    else {
      local_24 = 1;
      local_20 = 0x252;
      local_1c = "bluetoothmodule.cpp";
      local_18 = "void BlueToothModule::releasePhoneSource()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
      QDebug::operator<<(pQVar1,
                         "It is not callNone or vrOff, bt phone source[phoneCallUiSource] can\'t be unborrowed. \n"
                        );
    }
  }
  else {
    local_24 = 1;
    local_20 = 0x265;
    local_1c = "bluetoothmodule.cpp";
    local_18 = "void BlueToothModule::releasePhoneSource()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,"the ui source is not at bt phone.So we need not unborrow again. \n");
  }
  QDebug::~QDebug(aQStack_28);
LAB_0003368c:
  if ((int)((uint)(byte)this[0x3c] << 0x1d) < 0) {
    enableBtRingtone(this,false);
    enableBtHfp(this,false);
    iVar2 = (**(code **)(**(int **)(this + 8) + 0x1c))();
    local_24 = 1;
    if (iVar2 == 0) {
      local_20 = 0x274;
      local_1c = "bluetoothmodule.cpp";
      local_18 = "void BlueToothModule::releasePhoneSource()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x274);
      QDebug::operator<<(pQVar1,"bt phone [phoneCallAudioSource] unborrow audio source failed!!! \n"
                        );
      QDebug::~QDebug(aQStack_28);
    }
    else {
      local_20 = 0x271;
      local_1c = "bluetoothmodule.cpp";
      local_18 = "void BlueToothModule::releasePhoneSource()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
      QDebug::operator<<(pQVar1,
                         "bt phone [phoneCallAudioSource] unborrow audio source successfully! \n");
      QDebug::~QDebug(aQStack_28);
      this[0x3c] = (BlueToothModule)((byte)this[0x3c] & 0xfb);
    }
    if (*(int *)(*(int *)(this + 0x34) + 4) != 0) {
      local_24 = 1;
      local_20 = 0x277;
      local_1c = "bluetoothmodule.cpp";
      local_18 = "void BlueToothModule::releasePhoneSource()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
      QDebug::operator<<(pQVar1,
                         "bt phone realease and check isA2dpConnected, btAudioTakeSource again");
      QDebug::~QDebug(aQStack_28);
      btAudioTakeSource(this);
    }
  }
  else {
    local_24 = 1;
    local_20 = 0x27c;
    local_1c = "bluetoothmodule.cpp";
    local_18 = "void BlueToothModule::releasePhoneSource()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,
                       "the audio source is not at bt phone.So we need not unborrow again. \n");
    QDebug::~QDebug(aQStack_28);
  }
  return;
}
