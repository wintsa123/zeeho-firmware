// 功能：BtScreenTransferProgram::unborrowed：打印 "unborrowed" 运行日志，并置位 this+4 指向对象偏移 0x3c 的 0x10 标志。
// 名称：unborrowed
// 地址：0x2c7c4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtScreenTransferProgram::unborrowed() */

void __thiscall BtScreenTransferProgram::unborrowed(BtScreenTransferProgram *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xd0;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "virtual void BtScreenTransferProgram::unborrowed()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"unborrowed");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xd0);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  *(byte *)(*(int *)(this + 4) + 0x3c) = *(byte *)(*(int *)(this + 4) + 0x3c) | 0x10;
  return;
}
