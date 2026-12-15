// 功能：BtUiTransferProgram::action：仅用 AutoPrint 记录 bluetoothmodule.cpp/action 并在行号 0x100 打点。
// 名称：action
// 地址：0x2e134
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtUiTransferProgram::action(resourcemanager::ResourceAction&) */

void __thiscall BtUiTransferProgram::action(BtUiTransferProgram *this,ResourceAction *param_1)

{
  BtUiTransferProgram *pBStack_10;
  ResourceAction *pRStack_c;

  pBStack_10 = this;
  pRStack_c = param_1;
  AutoPrint::AutoPrint((AutoPrint *)&pBStack_10,"bluetoothmodule.cpp","action");
  AutoPrint::point((AutoPrint *)&pBStack_10,0x100);
  AutoPrint::~AutoPrint((AutoPrint *)&pBStack_10);
  return;
}
