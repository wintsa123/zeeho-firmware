// 功能：实现 wpa_msg_global_only：处理相关业务逻辑；调用 vsnprintf、malloc、wpa_printf、free，使用字符串 "%s: Failed to allocate message buffer"，并访问全局量 DAT_000342e8，根据条件分支处理。
// 名称：wpa_msg_global_only
// 地址：0x198d8
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void wpa_msg_global_only(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  char *__s;
  undefined4 uStack_4;

  uStack_4 = param_4;
  iVar1 = vsnprintf((char *)0x0,0,param_3,&uStack_4);
  __s = malloc(iVar1 + 1U);
  if (__s == (char *)0x0) {
    wpa_printf(5,"%s: Failed to allocate message buffer","wpa_msg_global_only");
  }
  else {
    iVar1 = vsnprintf(__s,iVar1 + 1U,param_3,&uStack_4);
    wpa_printf(param_2,"%s",__s);
    if (DAT_000342e8 != (code *)0x0) {
      (*DAT_000342e8)(param_1,param_2,3,__s,iVar1);
    }
    free(__s);
  }
  return;
}
