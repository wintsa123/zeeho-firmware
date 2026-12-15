// 功能：实现 phydm_c2h_ra_report_handler：处理相关业务逻辑；调用 memset、printk、phydm_print_rate_2_buff、s、phydm_rate_order_compute，使用字符串 "%s%sRTW: [PHYDM] [%d] PER=%d "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_c2h_ra_report_handler
// 地址：0xd7d3c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_c2h_ra_report_handler(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  byte bVar6;
  undefined4 local_68;
  undefined1 auStack_64 [64];

  uVar5 = (uint)param_2[1];
  bVar2 = *param_2;
  local_68 = 0;
  memset(auStack_64,0,0x3c);
  puVar4 = *(ushort **)(param_1 + (uVar5 + 0x4b0) * 4);
  if (param_3 == 7) {
    bVar6 = param_2[5];
    uVar3 = (uint)param_2[6];
    if (((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [%d] PER=%d\n",&_LC8,&_LC8,uVar5,bVar6);
    }
  }
  else if (param_3 == 8) {
    bVar6 = param_2[5];
    uVar3 = (uint)param_2[6];
    if (((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [%d] PER=%d TxCLS=%d\n",&_LC8,&_LC8,uVar5,bVar6,param_2[7]);
    }
  }
  else {
    uVar3 = 0xff;
    bVar6 = 0xff;
  }
  bVar1 = param_2[3];
  if (bVar1 != 0) {
    if (bVar1 == 0xff) {
      if (((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] FW Fix Rate\n",&_LC8,&_LC8);
      }
    }
    else if (bVar1 == 1) {
      if (((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] Try Success\n",&_LC8,&_LC8);
      }
    }
    else if (bVar1 == 2) {
      if (((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] Try Fail & Again\n",&_LC8,&_LC8);
      }
    }
    else if (bVar1 == 3) {
      if (((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] Rate Back\n",&_LC8,&_LC8);
      }
    }
    else if (bVar1 == 4) {
      if (((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] Start rate by RSSI\n",&_LC8,&_LC8);
      }
    }
    else if (((bVar1 == 5) && ((*(uint *)(param_1 + 0x28) & 0x200) != 0)) && (3 < rtw_drv_log_level)
            ) {
      printk("%s%sRTW: [PHYDM] Try rate\n",&_LC8,&_LC8);
    }
  }
  phydm_print_rate_2_buff(param_1,bVar2,&local_68,0x40);
  if (((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Tx Rate=%s (%d)\n",&_LC8,&_LC8,&local_68,bVar2);
  }
  if ((puVar4 != (ushort *)0x0) && ((*puVar4 & 1) != 0)) {
    *(byte *)(puVar4 + 0x16) = bVar2;
    *(uint *)(puVar4 + 0x1a) = uVar3;
    *(byte *)(puVar4 + 0x1c) = bVar6;
  }
  if ((*(char *)(param_1 + 0x1198) != '\0') ||
     ((uVar5 = phydm_rate_order_compute(param_1,bVar2 & 0x7f), *(byte *)(param_1 + 0x5fd4) < uVar5
      && (*(char *)(param_1 + 0x5fd8) == '\x01')))) {
    halrf_update_pwr_track(param_1,bVar2 & 0x7f);
    *(undefined1 *)(param_1 + 0x5fd8) = 0;
  }
  return;
}
