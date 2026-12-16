// 功能：通过过程链接表转发对 qRegisterMetaType 的调用。
// 名称：qRegisterMetaType<BtCallEvent>
// 地址：0x294d8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

int qRegisterMetaType<BtCallEvent>(void)

{
  int iVar1;

  iVar1 = qRegisterMetaType<BtCallEvent>();
  return iVar1;
}
