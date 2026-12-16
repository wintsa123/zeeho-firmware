// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 os_zalloc、wpa_printf、cli_txt_list_flush、wpa_ctrl_request、strchr，使用字符串 "Func[%s][%d] Malloc fail,Break!"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015e64
// 地址：0x15e64
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void FUN_00015e64(int param_1,int param_2)

{
  bool bVar1;
  char *__ptr;
  int iVar2;
  char *pcVar3;
  char *__s;
  int local_24 [2];

  __ptr = (char *)os_zalloc(0x1000);
  if (__ptr == (char *)0x0) {
    wpa_printf(5,"Func[%s][%d] Malloc fail,Break!","update_networks",0xd81);
  }
  else {
    local_24[0] = 0xfff;
    cli_txt_list_flush(param_2 + 0x44);
    if (param_1 != 0) {
      iVar2 = wpa_ctrl_request(param_1,"LIST_NETWORKS",0xd,__ptr,local_24,0);
      if (-1 < iVar2) {
        bVar1 = true;
        __ptr[local_24[0]] = '\0';
        __s = __ptr;
        while (pcVar3 = strchr(__s,10), pcVar3 != (char *)0x0) {
          *pcVar3 = '\0';
          if (!bVar1) {
            cli_txt_list_add_word(param_2 + 0x44,__s,9);
          }
          __s = pcVar3 + 1;
          bVar1 = false;
        }
      }
    }
    free(__ptr);
  }
  return;
}
