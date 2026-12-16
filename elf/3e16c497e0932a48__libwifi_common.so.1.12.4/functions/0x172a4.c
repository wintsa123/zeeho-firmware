// 功能：析构 WMSNotifyCommon 对象。
// 名称：~WMSNotifyCommon
// 地址：0x172a4
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017254) */
/* WARNING: Removing unreachable block (ram,0x00017242) */
/* WARNING: Removing unreachable block (ram,0x0001724a) */
/* WARNING: Removing unreachable block (ram,0x00017236) */
/* network::WMSNotifyCommon::~WMSNotifyCommon() */

WMSNotifyCommon * __thiscall network::WMSNotifyCommon::~WMSNotifyCommon(WMSNotifyCommon *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  WMServiceNotify::~WMServiceNotify((WMServiceNotify *)this);
  return this;
}
