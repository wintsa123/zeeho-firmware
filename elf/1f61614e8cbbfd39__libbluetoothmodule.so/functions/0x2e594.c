// 功能：BtUiTransferProgram::unborrowed：记录电话 UI 源被其他模块归还的日志，并置位共享状态偏移 0x3c 的 bit3。
// 名称：unborrowed
// 地址：0x2e594
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtUiTransferProgram::unborrowed() */

void __thiscall BtUiTransferProgram::unborrowed(BtUiTransferProgram *this)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  AutoPrint aAStack_2c [8];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  AutoPrint::AutoPrint(aAStack_2c,"bluetoothmodule.cpp","unborrowed");
  AutoPrint::point(aAStack_2c,0xf6);
  local_24 = 1;
  uStack_20 = 0xf8;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "virtual void BtUiTransferProgram::unborrowed()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  QDebug::operator<<(pQVar1,
                     "bt phone source[phoneCallUiSource] is unborrowed by the other application module."
                    );
  QDebug::~QDebug(aQStack_30);
  *(byte *)(*(int *)(this + 4) + 0x3c) = *(byte *)(*(int *)(this + 4) + 0x3c) | 8;
  AutoPrint::~AutoPrint(aAStack_2c);
  return;
}
