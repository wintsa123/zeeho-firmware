// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a1a8 尾跳到 BlueToothModuleImpl::BTPhonebookIMPL_cancelloading(void*)，本件目标 0x3ec90。伪代码可能省略透传参数。
// 名称：btPhonebookCancelLoading
// 地址：0x2b864
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhonebookCancelLoading(_BTAddr*) */

void BlueToothModule::btPhonebookCancelLoading(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a1ac)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
