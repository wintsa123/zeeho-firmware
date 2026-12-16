// 功能：析构 BtPhoneTransferProgram 对象。
// 名称：~BtPhoneTransferProgram
// 地址：0x2b13a
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneTransferProgram::~BtPhoneTransferProgram() */

BtPhoneTransferProgram * __thiscall
BtPhoneTransferProgram::~BtPhoneTransferProgram(BtPhoneTransferProgram *this)

{
  operator_delete(this);
  return this;
}
