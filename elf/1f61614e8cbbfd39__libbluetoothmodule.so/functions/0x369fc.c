// 功能：btServicePhoneCbk：发送 BtVRstatesChange。
// 名称：sendBtVRstatesChange
// 地址：0x369fc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServicePhoneCbk::sendBtVRstatesChange(int) */

void __thiscall btServicePhoneCbk::sendBtVRstatesChange(btServicePhoneCbk *this,int param_1)

{
  BlueToothModule *this_00;
  undefined4 uVar1;

  this_00 = *(BlueToothModule **)(this + 0x18);
  if (param_1 == 0x2001) {
    *(undefined4 *)(this_00 + 0xb4) = 4;
    BlueToothModule::getPhoneSource(this_00);
    uVar1 = 0x201;
  }
  else if ((param_1 == 0x2002) && (*(int *)(this_00 + 0xb4) == 4)) {
    *(undefined4 *)(this_00 + 0xb4) = 5;
    BlueToothModule::releasePhoneSource(this_00);
    uVar1 = 0x202;
  }
  else {
    uVar1 = 0x200;
  }
  BlueToothModule::btPhoneVRStatesChange(*(BlueToothModule **)(this + 0x18),uVar1);
  return;
}
