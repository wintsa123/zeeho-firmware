// 功能：将调用转交给 anm_logo_stop_pe，不传入参数。
// 名称：Stop_Animation_Logo
// 地址：0x214c2
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::Stop_Animation_Logo() */

void spplfctrl::PlatformControl::Stop_Animation_Logo(void)

{
  anm_logo_stop_pe();
  return;
}
