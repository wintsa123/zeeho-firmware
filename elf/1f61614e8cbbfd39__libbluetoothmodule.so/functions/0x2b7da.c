// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29bd4 尾跳到 BlueToothModuleImpl::BTPhoneIMPL_isPhonebookDownloading()，本件目标 0x3d0f4。伪代码可能省略透传参数。
// 名称：btPhoneIsPhonebookDownloading
// 地址：0x2b7da
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneIsPhonebookDownloading() */

void __thiscall BlueToothModule::btPhoneIsPhonebookDownloading(BlueToothModule *this)

{
  (*(code *)&LAB_00029bd8)(*(undefined4 *)(this + 0x5c));
  return;
}
