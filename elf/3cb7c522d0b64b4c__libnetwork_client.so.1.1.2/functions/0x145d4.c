// 功能：构造 NetDevice 对象。
// 名称：NetDevice
// 地址：0x145d4
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetDevice::NetDevice(std::__cxx11::string const&, std::__cxx11::string const&) */

NetDevice * __thiscall
network::NetDevice::NetDevice(NetDevice *this,string *param_1,string *param_2)

{
  android::RefBase::RefBase((RefBase *)(this + 0x34));
  *(undefined4 *)this = 0x26b00;
  *(undefined4 *)(this + 0x34) = 0x26b24;
  std::__cxx11::string::string((string *)(this + 4),param_1);
  std::__cxx11::string::string((string *)(this + 0x1c),param_2);
  return this;
}
