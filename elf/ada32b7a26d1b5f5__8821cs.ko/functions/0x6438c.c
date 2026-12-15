// 功能：实现 rtw_read_macaddr_from_file：查询、读取或获取所需数据；调用 rtw_is_file_readable、rtw_retrieve_from_file、IsHexDigit、printk、sscanf，使用字符串 "%s%sRTW: ERROR %s invalid separator after add…"，并访问全局量 LAB_00064572，根据条件分支处理。
// 名称：rtw_read_macaddr_from_file
// 地址：0x6438c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_read_macaddr_from_file(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 auStack_3a [6];
  char local_34 [17];
  char local_23;
  char local_22;
  undefined1 local_21;

  iVar1 = rtw_is_file_readable();
  if (iVar1 == 1) {
    iVar1 = rtw_retrieve_from_file(param_1,local_34,0x11);
    if (iVar1 == 0x11) {
      uVar3 = 0;
      local_21 = 0;
      pcVar2 = local_34;
      puVar4 = auStack_3a;
      while ((iVar1 = IsHexDigit(*pcVar2), iVar1 != 0 && (iVar1 = IsHexDigit(pcVar2[1]), iVar1 != 0)
             )) {
        if (uVar3 < 5) {
          if (pcVar2[2] != ':') {
            if (rtw_drv_log_level < 2) {
              return 0;
            }
            printk("%s%sRTW: ERROR %s invalid separator after address offset:%u\n",&_LC0,&_LC0,
                   "rtw_read_macaddr_from_file",uVar3);
            return 0;
          }
          local_23 = *pcVar2;
          local_22 = pcVar2[1];
          iVar1 = sscanf(&local_23,"%hhx",puVar4);
          if (iVar1 != 1) goto LAB_00064572;
        }
        else {
          local_23 = *pcVar2;
          local_22 = pcVar2[1];
          iVar1 = sscanf(&local_23,"%hhx",puVar4);
          if (iVar1 != 1) {
LAB_00064572:
            if (rtw_drv_log_level < 2) {
              return 0;
            }
            printk("%s%sRTW: ERROR %s sscanf fail for address offset:0x%03x\n",&_LC0,&_LC0,
                   "rtw_read_macaddr_from_file",uVar3);
            return 0;
          }
          if (5 < uVar3 + 1) {
            _rtw_memcpy(param_2,auStack_3a,6);
            if (rtw_drv_log_level == 0) {
              return 1;
            }
            printk("%s%sRTW: wifi_mac file: %s\n",&_LC0,&_LC0,param_1);
            if (rtw_drv_log_level < 4) {
              return 1;
            }
            printk("%s%sRTW: %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC0,&_LC0,*param_2,param_2[1],
                   param_2[2],param_2[3],param_2[4],param_2[5]);
            return 1;
          }
        }
        uVar3 = uVar3 + 1;
        pcVar2 = pcVar2 + 3;
        puVar4 = puVar4 + 1;
      }
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s invalid 8-bit hex format for address offset:%u\n",&_LC0,&_LC0,
               "rtw_read_macaddr_from_file",uVar3);
      }
    }
    else if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s read from %s fail\n",&_LC0,&_LC0,"rtw_read_macaddr_from_file",
             param_1);
    }
  }
  else if (rtw_drv_log_level != 0) {
    printk("%s%sRTW: %s %s is not readable\n",&_LC0,&_LC0,"rtw_read_macaddr_from_file",param_1);
  }
  return 0;
}
