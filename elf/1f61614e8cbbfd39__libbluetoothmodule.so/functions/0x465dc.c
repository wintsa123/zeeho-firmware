// 功能：析构 BtPhoneModule 对象。
// 名称：~BtPhoneModule
// 地址：0x465dc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneModule::~BtPhoneModule() */

BtPhoneModule * __thiscall BtPhoneModule::~BtPhoneModule(BtPhoneModule *this)

{
  ~BtPhoneModule(this);
  operator_delete(this);
  return this;
}
