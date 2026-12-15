// 功能：析构 WMSItemConfig 对象。
// 名称：~WMSItemConfig
// 地址：0x16cd0
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016c0c) */
/* WARNING: Removing unreachable block (ram,0x00016c12) */
/* network::WMSItemConfig::~WMSItemConfig() */

WMSItemConfig * __thiscall network::WMSItemConfig::~WMSItemConfig(WMSItemConfig *this)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)this = 0x29380;
  *(undefined4 *)(this + 300) = 0x293b0;
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  iVar2 = *(int *)(this + 0xc4);
  for (iVar1 = *(int *)(this + 0xc0); iVar2 != iVar1; iVar1 = iVar1 + 0x20) {
    std::__cxx11::string::_M_dispose();
  }
  if (*(void **)(this + 0xc0) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc0));
  }
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  WMServiceItem::~WMServiceItem((WMServiceItem *)this);
  android::RefBase::~RefBase((RefBase *)(this + 300));
  return this;
}
