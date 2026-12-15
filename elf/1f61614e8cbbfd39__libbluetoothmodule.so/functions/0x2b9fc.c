// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2ac54 尾跳到 BlueToothModuleImpl::ResponseToAppResult(unsigned char)，本件目标 0x38e88。伪代码可能省略透传参数。
// 名称：bleGattResponseToAppResult
// 地址：0x2b9fc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::bleGattResponseToAppResult(unsigned char) */

void BlueToothModule::bleGattResponseToAppResult(uchar param_1)

{
  (*(code *)&LAB_0002ac58)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
