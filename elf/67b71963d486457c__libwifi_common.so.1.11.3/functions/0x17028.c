// 功能：析构 WMSNotifyP2pDevice 对象。
// 名称：~WMSNotifyP2pDevice
// 地址：0x17028
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016fda) */
/* WARNING: Removing unreachable block (ram,0x00016fc8) */
/* WARNING: Removing unreachable block (ram,0x00016fd0) */
/* WARNING: Removing unreachable block (ram,0x00016fba) */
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
