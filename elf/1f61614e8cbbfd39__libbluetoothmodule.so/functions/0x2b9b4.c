// 功能：把 QByteArray 的前 6 字节复制到 this+0x8c 指向的 6 字节 BT 地址缓冲。
// 名称：btChangeArrayToBtAddr
// 地址：0x2b9b4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btChangeArrayToBtAddr(QByteArray) */

void __thiscall BlueToothModule::btChangeArrayToBtAddr(BlueToothModule *this,QByteArray *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = QByteArray::data(param_2);
  iVar2 = 0;
  do {
    *(undefined1 *)(*(int *)(this + 0x8c) + iVar2) = *(undefined1 *)(iVar1 + iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 != 6);
  return;
}
