// 功能：析构 NetDevice 对象。
// 名称：~NetDevice
// 地址：0x15c40
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NetDevice::~NetDevice() */

void __thiscall network::NetDevice::~NetDevice(NetDevice *this)

{
  ~NetDevice(this + *(int *)(*(int *)this + -0xc));
  return;
}
