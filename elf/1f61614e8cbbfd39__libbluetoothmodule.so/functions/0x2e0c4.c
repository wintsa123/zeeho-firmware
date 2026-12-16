// 功能：BtPhoneTransferProgram::action：仅用 AutoPrint 记录 bluetoothmodule.cpp/action 并在行号 0x84 打点。
// 名称：action
// 地址：0x2e0c4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneTransferProgram::action(resourcemanager::ResourceAction&) */

void __thiscall BtPhoneTransferProgram::action(BtPhoneTransferProgram *this,ResourceAction *param_1)

{
  BtPhoneTransferProgram *pBStack_10;
  ResourceAction *pRStack_c;

  pBStack_10 = this;
  pRStack_c = param_1;
  AutoPrint::AutoPrint((AutoPrint *)&pBStack_10,"bluetoothmodule.cpp","action");
  AutoPrint::point((AutoPrint *)&pBStack_10,0x84);
  AutoPrint::~AutoPrint((AutoPrint *)&pBStack_10);
  return;
}
