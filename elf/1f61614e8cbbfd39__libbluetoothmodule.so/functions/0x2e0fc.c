// 功能：BtUiTransferProgram::untaked：仅用 AutoPrint 记录 bluetoothmodule.cpp/untaked 并在行号 0xe7 打点。
// 名称：untaked
// 地址：0x2e0fc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtUiTransferProgram::untaked() */

void BtUiTransferProgram::untaked(void)

{
  AutoPrint aAStack_10 [8];

  AutoPrint::AutoPrint(aAStack_10,"bluetoothmodule.cpp","untaked");
  AutoPrint::point(aAStack_10,0xe7);
  AutoPrint::~AutoPrint(aAStack_10);
  return;
}
