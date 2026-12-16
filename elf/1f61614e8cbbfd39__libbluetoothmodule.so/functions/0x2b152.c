// 功能：析构 BtUiTransferProgram 对象。
// 名称：~BtUiTransferProgram
// 地址：0x2b152
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtUiTransferProgram::~BtUiTransferProgram() */

BtUiTransferProgram * __thiscall
BtUiTransferProgram::~BtUiTransferProgram(BtUiTransferProgram *this)

{
  operator_delete(this);
  return this;
}
