// 功能：析构 WMSNotifyP2pDevice 对象。
// 名称：~WMSNotifyP2pDevice
// 地址：0x171ec
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001719e) */
/* WARNING: Removing unreachable block (ram,0x0001718c) */
/* WARNING: Removing unreachable block (ram,0x00017194) */
/* WARNING: Removing unreachable block (ram,0x0001717e) */
/* network::WMSNotifyP2pDevice::~WMSNotifyP2pDevice() */

WMSNotifyP2pDevice * __thiscall
network::WMSNotifyP2pDevice::~WMSNotifyP2pDevice(WMSNotifyP2pDevice *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  WMServiceNotify::~WMServiceNotify((WMServiceNotify *)this);
  return this;
}
