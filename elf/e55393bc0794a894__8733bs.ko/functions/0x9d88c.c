// 功能：实现 phy_get_txpwr_lmt：查询、读取或获取所需数据；调用 FUN_00098ffc、printk、warn_slowpath_null、mutex_lock_interruptible、strcmp，使用字符串 "%s%sRTW: ERROR %s invalid band:%u "，并访问全局量 LAB_0009dac4，根据条件分支处理。
// 名称：phy_get_txpwr_lmt
// 地址：0x9d88c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int phy_get_txpwr_lmt(int param_1,char *param_2,uint param_3,int param_4,byte param_5,byte param_6,
                     undefined1 param_7,char param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *local_34;

  uVar8 = (uint)param_5;
  uVar9 = (uint)param_6;
  iVar7 = *(int *)(param_1 + 0x14);
  iVar5 = *(int *)(param_1 + 0x44f0);
  iVar2 = FUN_00098ffc();
  iVar6 = (int)(char)rtw_dm_ra_mask_wk_cmd[iVar5 + 7];
  if (*(char *)(param_1 + 0x2ee9) == '\x02') {
    if (*(char *)(iVar5 + 0x4a3) != '\x01') {
      return iVar6;
    }
  }
  else if (*(char *)(param_1 + 0x2ee9) == '\0') {
    return iVar6;
  }
  if (1 < param_3) {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s invalid band:%u\n",&_LC0,&_LC0,"phy_get_txpwr_lmt",param_3);
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phycfg.c",0xb59);
    return iVar6;
  }
  if (param_3 == 1 && uVar8 == 0) {
    if (rtw_drv_log_level < 2) {
      return iVar6;
    }
    printk("%s%sRTW: ERROR 5G has no CCK\n",&_LC0,&_LC0);
    return iVar6;
  }
  if (param_8 != '\0') {
    mutex_lock_interruptible(iVar7 + 0xa8c);
  }
  local_34 = param_2;
  if (param_2 == (char *)0x0) {
    local_34 = *(char **)(iVar7 + param_3 * 4 + 0xab0);
  }
  if ((local_34 != (char *)0x0 && *(char *)(iVar7 + 0xaac) != '\0') &&
     (iVar3 = strcmp(local_34,"NONE"), iVar3 != 0)) {
    iVar3 = strcmp(local_34,"WW");
    if (iVar3 == 0) {
      bVar1 = true;
      local_34 = (char *)0x0;
    }
    else {
      local_34 = (char *)_rtw_txpwr_lmt_get_by_name(iVar7 + 0x668,local_34);
      bVar1 = false;
      if (local_34 == (char *)0x0) goto LAB_0009dac4;
    }
    iVar3 = FUN_00098f4a(param_3 & 0xff,param_7);
    if (iVar3 != -1) {
      if (param_3 == 0) {
        if ((bVar1) ||
           (iVar6 = (int)*(char *)((int)local_34 + (uVar8 * 0xe + param_4 * 0x38 + iVar3) * 4 +
                                   uVar9 + 8), iVar2 == iVar6)) {
          iVar6 = (int)(char)rtw_dm_ra_mask_wk_cmd[iVar5 + 7];
          puVar4 = *(undefined4 **)(iVar7 + 0xaa4);
          while (iVar5 = rtw_end_of_queue_search(iVar7 + 0xaa4,puVar4), iVar5 == 0) {
            iVar5 = (int)*(char *)((int)puVar4 +
                                  uVar9 + (uVar8 * 0xe + param_4 * 0x38 + iVar3) * 4 + 8);
            if ((iVar5 != iVar2) && (iVar5 <= iVar6)) {
              iVar6 = iVar5;
            }
            puVar4 = (undefined4 *)*puVar4;
          }
        }
      }
      else if ((bVar1) ||
              (iVar6 = (int)*(char *)((int)local_34 +
                                      ((uVar8 - 1) * 0x31 + param_4 * 0x93 + iVar3) * 4 + uVar9 +
                                     0x1c8), iVar2 == iVar6)) {
        iVar6 = (int)(char)rtw_dm_ra_mask_wk_cmd[iVar5 + 7];
        puVar4 = *(undefined4 **)(iVar7 + 0xaa4);
        while (iVar5 = rtw_end_of_queue_search(iVar7 + 0xaa4,puVar4), iVar5 == 0) {
          iVar5 = (int)*(char *)((int)puVar4 +
                                uVar9 + ((uVar8 - 1) * 0x31 + param_4 * 0x93 + iVar3) * 4 + 0x1c8);
          if ((iVar5 != iVar2) && (iVar5 <= iVar6)) {
            iVar6 = iVar5;
          }
          puVar4 = (undefined4 *)*puVar4;
        }
      }
    }
  }
LAB_0009dac4:
  if (param_8 != '\0') {
    mutex_unlock(iVar7 + 0xa8c);
  }
  return iVar6;
}
