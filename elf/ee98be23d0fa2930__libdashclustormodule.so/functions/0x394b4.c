// 功能：析构 Api_BtDevice 对象。
// 名称：~Api_BtDevice
// 地址：0x394b4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::~Api_BtDevice() */

Api_BtDevice * __thiscall Api_BtDevice::~Api_BtDevice(Api_BtDevice *this)

{
  ~Api_BtDevice(this);
  operator_delete(this,0xd8);
  return this;
}
