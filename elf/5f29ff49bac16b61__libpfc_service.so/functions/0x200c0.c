// 功能：直接返回常量 0x10。
// 名称：pfc_get_version_string_len
// 地址：0x200c0
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::pfc_get_version_string_len() */

undefined4 spplfctrl::PlatformControl::pfc_get_version_string_len(void)

{
  return 0x10;
}
