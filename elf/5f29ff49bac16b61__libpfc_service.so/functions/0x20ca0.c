// 功能：将调用转交给 getenv。
// 名称：pfc_get_cust_version
// 地址：0x20ca0
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::pfc_get_cust_version() */

void spplfctrl::PlatformControl::pfc_get_cust_version(void)

{
  getenv("SP_CONFIG_MODEL_CUSTOMER_VERSION");
  return;
}
