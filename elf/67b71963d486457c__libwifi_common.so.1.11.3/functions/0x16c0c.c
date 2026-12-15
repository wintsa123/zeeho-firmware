// 功能：析构 WMSItemCommon 对象。
// 名称：~WMSItemCommon
// 地址：0x16c0c
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016bbc) */
/* WARNING: Removing unreachable block (ram,0x00016baa) */
/* WARNING: Removing unreachable block (ram,0x00016bb2) */
/* WARNING: Removing unreachable block (ram,0x00016b9e) */
/* network::WMSItemCommon::~WMSItemCommon() */

WMSItemCommon * __thiscall network::WMSItemCommon::~WMSItemCommon(WMSItemCommon *this)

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
  WMServiceItem::~WMServiceItem((WMServiceItem *)this);
  return this;
}
