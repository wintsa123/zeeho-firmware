// 功能：InfoModule：读取 BluetoothReadStatus。
// 名称：getBluetoothReadStatus
// 地址：0x4209701e
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::getBluetoothReadStatus() */

undefined1 __thiscall InfoModule::getBluetoothReadStatus(InfoModule *this)

{
  if (*(int *)(this + 8) == 0) {
    return 0;
  }
  return *(undefined1 *)(*(int *)(this + 8) + 0x1c);
}
