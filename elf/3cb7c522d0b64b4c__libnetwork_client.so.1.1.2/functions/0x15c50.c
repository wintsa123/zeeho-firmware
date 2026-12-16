// 功能：析构 NetDevice 对象。
// 名称：~NetDevice
// 地址：0x15c50
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015c00) */
/* WARNING: Removing unreachable block (ram,0x00015bf8) */
/* WARNING: Removing unreachable block (ram,0x00015bec) */
/* network::NetDevice::~NetDevice() */

NetDevice * __thiscall network::NetDevice::~NetDevice(NetDevice *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}
