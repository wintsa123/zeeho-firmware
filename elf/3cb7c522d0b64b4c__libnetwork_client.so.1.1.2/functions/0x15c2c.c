// 功能：析构 NetDevice 对象。
// 名称：~NetDevice
// 地址：0x15c2c
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetDevice::~NetDevice() */

NetDevice * __thiscall network::NetDevice::~NetDevice(NetDevice *this)

{
  ~NetDevice(this);
  operator_delete(this,0x3c);
  return this;
}
