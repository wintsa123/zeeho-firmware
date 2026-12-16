// 功能：BtPhoneTransferProgram::unborrowed：仅用 AutoPrint 记录 bluetoothmodule.cpp/unborrowed 并在行号 0x7e 打点。
// 名称：unborrowed
// 地址：0x2e054
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneTransferProgram::unborrowed() */

void BtPhoneTransferProgram::unborrowed(void)

{
  AutoPrint aAStack_10 [8];

  AutoPrint::AutoPrint(aAStack_10,"bluetoothmodule.cpp","unborrowed");
  AutoPrint::point(aAStack_10,0x7e);
  AutoPrint::~AutoPrint(aAStack_10);
  return;
}
