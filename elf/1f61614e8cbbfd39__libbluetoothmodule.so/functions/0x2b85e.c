// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a4d8 尾跳到 BlueToothModuleImpl::BTPhoneIMPL_setPlayRingtoneMode(BTCallPlayRingtoneModeType)，本件目标 0x3eab0。伪代码可能省略透传参数。
// 名称：btPhonesetPlayRingtoneMode
// 地址：0x2b85e
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhonesetPlayRingtoneMode(BTCallPlayRingtoneModeType) */

void BlueToothModule::btPhonesetPlayRingtoneMode(int param_1)

{
  (*(code *)&LAB_0002a4dc)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
