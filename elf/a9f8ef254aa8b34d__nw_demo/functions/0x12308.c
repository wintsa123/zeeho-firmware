// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、fputs、FUN_00011dd0，使用字符串 "####### SPWifiStaEventListener onWifiStaEvent…"，并访问全局量 DAT_00025124，按多分支选择处理路径。
// 名称：FUN_00012308
// 地址：0x12308
// 组件：nw_demo
// 反编译器：Ghidra 12.2

undefined4 FUN_00012308(undefined4 param_1,undefined4 *param_2)

{
  char *__s;
  int iVar1;

  fprintf(stderr,"####### SPWifiStaEventListener onWifiStaEvent recv event:%d #######\n",
          param_2[0x12]);
  switch(param_2[0x12]) {
  case 0:
    fprintf(stderr,"IfName[%s], WiFi Station start fail\n",(char *)*param_2);
    break;
  case 1:
    DAT_00025124 = 1;
    break;
  case 2:
    DAT_00025124 = 0;
    break;
  case 5:
    fprintf(stderr,"WiFi station connect ap[%s] BSSID[%s] success\n",(char *)param_2[6],
            (char *)param_2[0xc]);
    break;
  case 6:
    iVar1 = param_2[0x13];
    if (iVar1 == 0) {
      __s = "WiFi station connect fail, Wrong key\n";
    }
    else if (iVar1 == 1) {
      __s = "WiFi station connect fail, auth fail\n";
    }
    else if (iVar1 == 2) {
      __s = "WiFi station connect fail, connection fail\n";
    }
    else {
      __s = "WiFi station connect fail, Unknown reason\n";
    }
    fputs(__s,stderr);
    break;
  case 8:
    FUN_00011dd0(param_2);
  }
  return 0;
}
