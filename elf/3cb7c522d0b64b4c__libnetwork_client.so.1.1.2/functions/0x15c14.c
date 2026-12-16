// 功能：析构 NetDevice 对象。
// 名称：~NetDevice
// 地址：0x15c14
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015bcc) */
/* WARNING: Removing unreachable block (ram,0x00015bd2) */
/* network::NetDevice::~NetDevice() */

NetDevice * __thiscall network::NetDevice::~NetDevice(NetDevice *this)

{
  *(undefined4 *)this = 0x26b00;
  *(undefined4 *)(this + 0x34) = 0x26b24;
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  android::RefBase::~RefBase((RefBase *)(this + 0x34));
  return this;
}
