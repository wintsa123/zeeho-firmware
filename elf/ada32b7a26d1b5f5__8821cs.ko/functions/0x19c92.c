// 功能：实现 proc_set_sta_tx_stat：设置、写入或发送数据；调用 warn_slowpath_null、printk、CARRY4、arm_copy_from_user、sscanf，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_debug.…"，根据条件分支处理，读写参数对象字段。
// 名称：proc_set_sta_tx_stat
// 地址：0x19c92
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_sta_tx_stat
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  char local_2a [22];

  iVar4 = *(int *)(param_5 + 0x480);
  iVar5 = *(int *)(*(int *)(iVar4 + 0x14) + 0x104);
  local_2a[0] = '\0';
  local_2a[1] = '\0';
  local_2a[2] = '\0';
  local_2a[3] = '\0';
  local_2a[4] = '\0';
  local_2a[5] = '\0';
  local_2a[6] = '\0';
  local_2a[7] = '\0';
  local_2a[8] = '\0';
  local_2a[9] = '\0';
  local_2a[10] = '\0';
  local_2a[0xb] = '\0';
  local_2a[0xc] = '\0';
  local_2a[0xd] = '\0';
  local_2a[0xe] = '\0';
  local_2a[0xf] = '\0';
  local_2a[0x10] = '\0';
  local_2a[0x11] = '\0';
  if (param_3 == 0) {
    return 0xfffffff2;
  }
  if (0x12 < param_3) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_debug.c",0x4b6);
    return 0xfffffff2;
  }
  if (*(int *)(iVar4 + 0x465c) == 0) {
    if (rtw_drv_log_level < 4) {
      return 0xfffffdf4;
    }
    printk("%s%sRTW: Not support.\n",&_LC1,&_LC1);
    return 0xfffffdf4;
  }
  if (param_2 != 0) {
    uVar3 = *(uint *)(((uint)&local_40 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar3 = arm_copy_from_user(local_2a,param_2,param_3);
      if (uVar3 == 0) {
        local_34 = iVar5 + 0x1745;
        local_38 = iVar5 + 0x1744;
        local_3c = iVar5 + 0x1743;
        local_40 = iVar5 + 0x1742;
        iVar1 = sscanf(local_2a,"%02hhx:%02hhx:%02hhx:%02hhx:%02hhx:%02hhx",iVar5 + 0x1740,
                       iVar5 + 0x1741);
        if (iVar1 == 6) {
          return param_3;
        }
        _rtw_memset(iVar5 + 0x1740,0,6);
        if (rtw_drv_log_level == 0) {
          return param_3;
        }
        local_40 = *(int *)(iVar4 + 0x46a4);
        printk("%s%sRTW: %s(%s) Invalid format\n",&_LC1,&_LC1,"proc_set_sta_tx_stat");
        return param_3;
      }
      pcVar2 = local_2a + (param_3 - uVar3);
    }
    else {
      pcVar2 = local_2a;
      uVar3 = param_3;
    }
    __memzero(pcVar2,uVar3);
  }
  return param_3;
}
