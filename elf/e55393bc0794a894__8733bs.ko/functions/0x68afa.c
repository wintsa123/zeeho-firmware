// 功能：实现 rtw_regsty_load_alpha2：查询、读取或获取所需数据；调用 strlen、strncmp、is_alpha、_rtw_memcpy、printk，使用字符串 "00"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_regsty_load_alpha2
// 地址：0x68afa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_regsty_load_alpha2(int param_1)

{
  char *__s1;
  size_t sVar1;
  int iVar2;

  __s1 = rtw_country_code;
  sVar1 = strlen(rtw_country_code);
  if ((sVar1 == 2) &&
     ((iVar2 = strncmp(__s1,"00",2), iVar2 == 0 ||
      ((iVar2 = is_alpha(*__s1), iVar2 != 0 && (iVar2 = is_alpha(rtw_country_code[1]), iVar2 != 0)))
      ))) {
    _rtw_memcpy(param_1 + 0x431,rtw_country_code,2);
  }
  else {
    if ((rtw_country_code != (char *)&rtw_country_unspecified) && (1 < rtw_drv_log_level)) {
      printk("%s%sRTW: ERROR %s discard rtw_country_code not in alpha2 or \"%s\"\n",&_LC0,&_LC0,
             "rtw_regsty_load_alpha2",&_LC21);
    }
    _rtw_memcpy(param_1 + 0x431,&_LC23,2);
  }
  return;
}
