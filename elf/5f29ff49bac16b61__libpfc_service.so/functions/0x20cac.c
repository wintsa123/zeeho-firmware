// 功能：实现 pfc_get_cust_version_string_len：查询、读取或获取所需数据；调用 spplfctrl::PlatformControl::pfc_get_cust_version_string_len、getenv、strlen，使用字符串 "SP_CONFIG_MODEL_CUSTOMER_VERSION"，根据条件分支处理，返回处理结果。
// 名称：pfc_get_cust_version_string_len
// 地址：0x20cac
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::pfc_get_cust_version_string_len() */

void spplfctrl::PlatformControl::pfc_get_cust_version_string_len(void)

{
  char *__s;

  __s = getenv("SP_CONFIG_MODEL_CUSTOMER_VERSION");
  if (__s == (char *)0x0) {
    return;
  }
  strlen(__s);
  return;
}
