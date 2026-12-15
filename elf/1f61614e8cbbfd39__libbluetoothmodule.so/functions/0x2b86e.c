// 功能：调用 memset 按字节填充内存。
// 名称：btPhonebookClean
// 地址：0x2b86e
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhonebookClean() */

undefined4 __thiscall BlueToothModule::btPhonebookClean(BlueToothModule *this)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(this + 0x74);
  *puVar1 = 0;
  memset((void *)puVar1[1],0,*(int *)(this + 0x78) * 300);
  return 0;
}
