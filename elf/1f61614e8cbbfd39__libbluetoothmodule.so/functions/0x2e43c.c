// 功能：BtPhoneTransferProgram::borrowed：记录通话音频源被其他模块借用的日志，并清除共享状态偏移 0x3c 的 bit2。
// 名称：borrowed
// 地址：0x2e43c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneTransferProgram::borrowed() */

void __thiscall BtPhoneTransferProgram::borrowed(BtPhoneTransferProgram *this)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  AutoPrint aAStack_2c [8];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  AutoPrint::AutoPrint(aAStack_2c,"bluetoothmodule.cpp","borrowed");
  AutoPrint::point(aAStack_2c,0x74);
  local_24 = 1;
  uStack_20 = 0x76;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "virtual void BtPhoneTransferProgram::borrowed()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  QDebug::operator<<(pQVar1,
                     "bt phone source[phoneCallAudioSource] is borrowed by the other application module."
                    );
  QDebug::~QDebug(aQStack_30);
  *(byte *)(*(int *)(this + 4) + 0x3c) = *(byte *)(*(int *)(this + 4) + 0x3c) & 0xfb;
  AutoPrint::~AutoPrint(aAStack_2c);
  return;
}
