// 功能：实现 hostapd_logger：处理相关业务逻辑；调用 vsnprintf、malloc、wpa_printf、bin_clear_free，使用字符串 "hostapd_logger: Failed to allocate message bu…"，并访问全局量 DAT_000342f0，根据条件分支处理。
// 名称：hostapd_logger
// 地址：0x19968
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void hostapd_logger(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                   char *param_5,undefined1 param_6)

{
  int iVar1;
  char *__s;
  size_t __size;

  iVar1 = vsnprintf((char *)0x0,0,param_5,&param_6);
  __size = iVar1 + 1;
  __s = malloc(__size);
  if (__s == (char *)0x0) {
    wpa_printf(5,"hostapd_logger: Failed to allocate message buffer");
  }
  else {
    iVar1 = vsnprintf(__s,__size,param_5,&param_6);
    if (DAT_000342f0 == (code *)0x0) {
      if (param_2 == (undefined1 *)0x0) {
        wpa_printf(2,"hostapd_logger: %s",__s);
      }
      else {
        wpa_printf(2,"hostapd_logger: STA %02x:%02x:%02x:%02x:%02x:%02x - %s",*param_2,param_2[1],
                   param_2[2],param_2[3],param_2[4],param_2[5],__s);
      }
    }
    else {
      (*DAT_000342f0)(param_1,param_2,param_3,param_4,__s,iVar1);
    }
    bin_clear_free(__s,__size);
  }
  return;
}
