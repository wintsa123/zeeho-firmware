// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2aa08 尾跳到 BlueToothModuleImpl::BTPhoneIMPL_dial(void*, char*)，本件目标 0x3dba4。伪代码可能省略透传参数。
// 名称：btPhoneDial
// 地址：0x2b810
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneDial(_BTAddr*, char*) */

void BlueToothModule::btPhoneDial(_BTAddr *param_1,char *param_2)

{
  (*(code *)&LAB_0002aa0c)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
