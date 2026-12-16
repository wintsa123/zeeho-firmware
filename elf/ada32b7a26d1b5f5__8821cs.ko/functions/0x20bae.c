// 功能：实现 proc_get_efuse_map：查询、读取或获取所需数据；调用 EFUSE_GetEfuseDefinition、rtw_pm_set_ips、printk、seq_printf、rtw_mp_mode_check，使用字符串 "%s%sRTW: File eFuse Map loaded! file path:%s …"，根据条件分支处理，包含循环遍历。
// 名称：proc_get_efuse_map
// 地址：0x20bae
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_efuse_map(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  ushort local_2a [3];

  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  iVar8 = *(int *)(iVar2 + 0x4558);
  iVar4 = *(int *)(iVar2 + 0x14);
  EFUSE_GetEfuseDefinition(iVar2,0,4,local_2a,0);
  if (0x400 < local_2a[0]) {
    local_2a[0] = 0x400;
  }
  uVar1 = *(undefined1 *)(iVar4 + 0xbd4);
  rtw_pm_set_ips(iVar2,0);
  if (*(char *)(iVar8 + 0x371) == '\x02') {
    if (param_1 == 0) {
      if (((rtw_drv_log_level != 0) &&
          (printk("%s%sRTW: File eFuse Map loaded! file path:%s\nDriver eFuse Map From File\n",&_LC1
                  ,&_LC1,"/system/etc/wifi/wifi_efuse_8821cs.map"), *(char *)(iVar8 + 0x370) != '\0'
          )) && (rtw_drv_log_level != 0)) {
        printk("%s%sRTW: File Autoload fail!!!\n",&_LC1,&_LC1);
      }
    }
    else {
      seq_printf(param_1,"File eFuse Map loaded! file path:%s\nDriver eFuse Map From File\n",
                 "/system/etc/wifi/wifi_efuse_8821cs.map");
      if (*(char *)(iVar8 + 0x370) != '\0') {
        seq_printf(param_1,"File Autoload fail!!!\n");
      }
    }
  }
  else if (*(char *)(iVar8 + 0x371) == '\x01') {
    if (param_1 == 0) {
      if (((rtw_drv_log_level != 0) &&
          (printk("%s%sRTW: Open File eFuse Map Fail ! file path:%s\nDriver eFuse Map From Default\n"
                  ,&_LC1,&_LC1,"/system/etc/wifi/wifi_efuse_8821cs.map"),
          *(char *)(iVar8 + 0x370) != '\0')) && (rtw_drv_log_level != 0)) {
        printk("%s%sRTW: HW Autoload fail!!!\n",&_LC1,&_LC1);
      }
    }
    else {
      seq_printf(param_1,"Open File eFuse Map Fail ! file path:%s\nDriver eFuse Map From Default\n",
                 "/system/etc/wifi/wifi_efuse_8821cs.map");
      if (*(char *)(iVar8 + 0x370) != '\0') {
        seq_printf(param_1,"HW Autoload fail!!!\n");
      }
    }
  }
  else {
    iVar4 = rtw_mp_mode_check(iVar2);
    if (iVar4 == 0) {
      if (param_1 == 0) {
        if (((rtw_drv_log_level != 0) &&
            (printk("%s%sRTW: Driver eFuse Map From HW\n",&_LC1,&_LC1),
            *(char *)(iVar8 + 0x370) != '\0')) && (rtw_drv_log_level != 0)) {
          printk("%s%sRTW: HW Autoload fail!!!\n",&_LC1,&_LC1);
        }
      }
      else {
        seq_printf(param_1,"Driver eFuse Map From HW\n");
        if (*(char *)(iVar8 + 0x370) != '\0') {
          seq_printf(param_1,"HW Autoload fail!!!\n");
        }
      }
    }
    else if (*(char *)(iVar2 + 0x3fef) == '\0') {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: Driver eFuse Map From HW\n",&_LC1,&_LC1);
        }
      }
      else {
        seq_printf(param_1,"Driver eFuse Map From HW\n");
      }
    }
    else if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: Driver eFuse Map From fake\n",&_LC1,&_LC1);
      }
    }
    else {
      seq_printf(param_1,"Driver eFuse Map From fake\n");
    }
  }
  uVar3 = 0;
  if (local_2a[0] != 0) {
    puVar7 = (undefined1 *)(iVar8 + 900);
    puVar6 = (undefined1 *)(iVar8 + 0x37c);
    iVar4 = 0;
    do {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: 0x%02x\t",&_LC1,&_LC1,iVar4);
        }
      }
      else {
        seq_printf(param_1,"0x%02x\t",iVar4);
      }
      puVar5 = puVar6 + -8;
      do {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: %02X ",&_LC1,&_LC1,*puVar5);
          }
        }
        else {
          seq_printf(param_1,"%02X ",*puVar5);
        }
        puVar5 = puVar5 + 1;
      } while (puVar5 != puVar6);
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: \t",&_LC1);
        }
      }
      else {
        seq_printf(param_1,&_LC90);
      }
      puVar5 = puVar6;
      do {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: %02X ",&_LC1,&_LC1,*puVar5);
          }
        }
        else {
          seq_printf(param_1,"%02X ",*puVar5);
        }
        puVar5 = puVar5 + 1;
      } while (puVar5 != puVar7);
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: \n",&_LC1);
        }
      }
      else {
        seq_printf(param_1,&_LC88);
      }
      iVar4 = iVar4 + 0x10;
      uVar3 = (uint)local_2a[0];
      puVar7 = puVar7 + 0x10;
      puVar6 = puVar6 + 0x10;
    } while (iVar4 < (int)uVar3);
  }
  iVar4 = rtw_efuse_map_read(iVar2,0,uVar3,iVar8 + 0xba0);
  if (iVar4 == 0) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: WARN - Read Realmap Failed\n",&_LC1,&_LC1);
      }
    }
    else {
      seq_printf(param_1,"WARN - Read Realmap Failed\n");
    }
  }
  else {
    if (param_1 == 0) {
      if ((rtw_drv_log_level != 0) && (printk("%s%sRTW: \n",&_LC1,&_LC1), rtw_drv_log_level != 0)) {
        printk("%s%sRTW: HW eFuse Map\n",&_LC1,&_LC1);
      }
    }
    else {
      seq_printf(param_1,&_LC88);
      seq_printf(param_1,"HW eFuse Map\n");
    }
    if (local_2a[0] != 0) {
      puVar6 = (undefined1 *)(iVar8 + 0xbb0);
      puVar7 = (undefined1 *)(iVar8 + 0xba8);
      iVar4 = 0;
      do {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: 0x%02x\t",&_LC1,&_LC1,iVar4);
          }
        }
        else {
          seq_printf(param_1,"0x%02x\t",iVar4);
        }
        puVar5 = puVar7 + -8;
        do {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: %02X ",&_LC1,&_LC1,*puVar5);
            }
          }
          else {
            seq_printf(param_1,"%02X ",*puVar5);
          }
          puVar5 = puVar5 + 1;
        } while (puVar5 != puVar7);
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: \t",&_LC1);
          }
        }
        else {
          seq_printf(param_1,&_LC90);
        }
        puVar5 = puVar7;
        do {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: %02X ",&_LC1,&_LC1,*puVar5);
            }
          }
          else {
            seq_printf(param_1,"%02X ",*puVar5);
          }
          puVar5 = puVar5 + 1;
        } while (puVar5 != puVar6);
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: \n",&_LC1);
          }
        }
        else {
          seq_printf(param_1,&_LC88);
        }
        iVar4 = iVar4 + 0x10;
        puVar6 = puVar6 + 0x10;
        puVar7 = puVar7 + 0x10;
      } while (iVar4 < (int)(uint)local_2a[0]);
    }
    rtw_pm_set_ips(iVar2,uVar1);
  }
  return 0;
}
