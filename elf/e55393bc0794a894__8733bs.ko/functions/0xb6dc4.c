// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_halmac_txfifo_wait_empty、_rtw_get_current_time、_rtw_get_passing_time_ms、rtw_msleep_os、printk，使用字符串 "%s%sRTW: %s: Cost %dms to polling %u times. (…"，并访问全局量 LAB_000b6e90，根据条件分支处理。
// 名称：FUN_000b6dc4
// 地址：0xb6dc4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_000b6dc4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_38;
  undefined2 local_34;
  byte local_32;

  iVar9 = *(int *)(*(int *)(param_1 + 0xf8) + 0x44f0);
  iVar6 = *(int *)(param_1 + 0xd3c);
  iVar8 = *(int *)(iVar6 + 0x104);
  if (param_3 == 0 || param_2 == 0) {
    return -1;
  }
  iVar1 = rtw_halmac_txfifo_wait_empty(param_1,2000);
  if (iVar1 != 0) {
    return -1;
  }
  if (param_4 != 0) {
    local_38 = 0x7f;
    iVar5 = *(int *)(param_1 + 0xd3c);
    iVar10 = *(int *)(iVar5 + 0x104);
    uVar3 = _rtw_get_current_time();
    iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xd3c) + 0x104) + 0x240))();
    if (iVar1 == 0) {
      iVar7 = 0;
      while( true ) {
        iVar7 = iVar7 + 1;
        local_38 = 0x7f;
        iVar1 = (**(code **)(iVar10 + 0x244))(iVar5,&local_38);
        uVar2 = _rtw_get_passing_time_ms(uVar3);
        if (iVar1 != 0) break;
        if (local_38 == 2) goto LAB_000b6e90;
        if (2000 < uVar2) {
          iVar5 = -0x6e;
          goto LAB_000b7244;
        }
        rtw_msleep_os(1);
      }
      iVar5 = -2;
    }
    else {
      iVar5 = 0;
      if (iVar1 != 1) {
        iVar5 = -1;
      }
      if (iVar5 == 0) {
        iVar7 = 0;
        uVar2 = 0;
LAB_000b6e90:
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s: Cost %dms to polling %u times. (err=%d)\n",&_LC1,&_LC1,"_cpu_sleep",
                 uVar2,iVar7,0);
        }
        goto LAB_000b6e06;
      }
      iVar7 = 0;
      uVar2 = 0;
    }
LAB_000b7244:
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s: Fail to enter sleep mode! (%d, %d)\n",&_LC1,&_LC1,"_cpu_sleep",
             iVar1,local_38);
    }
    if (((rtw_drv_log_level < 4) ||
        (printk("%s%sRTW: %s: Cost %dms to polling %u times. (err=%d)\n",&_LC1,&_LC1,"_cpu_sleep",
                uVar2,iVar7,iVar5), iVar5 != 0)) && (1 < rtw_drv_log_level)) {
      printk("%s%sRTW: ERROR %s: IC CPU fail to enter sleep mode!(%d)\n",&_LC1,&_LC1,"download_fw",
             iVar5);
    }
  }
LAB_000b6e06:
  iVar1 = (**(code **)(iVar8 + 8))(iVar6,param_2,param_3);
  if (iVar1 == 0) {
    *(undefined1 *)(iVar9 + 0x38) = 0;
    iVar1 = (**(code **)(iVar8 + 0x14))(iVar6,&local_34);
    if (iVar1 == 0) {
      *(undefined2 *)(iVar9 + 0x2c) = local_34;
      *(ushort *)(iVar9 + 0x30) = (ushort)local_32;
      *(int *)(iVar9 + 0x28) = param_3;
    }
    iVar9 = 0;
    if (param_4 != 0) {
      iVar9 = FUN_000b4fd8(param_1);
      if (iVar9 == 0) {
        if (*(char *)(*(int *)(param_1 + 0xf8) + 0x2e82) == '\0') {
          uVar3 = 0;
        }
        else {
          uVar3 = 2;
        }
        iVar6 = (**(code **)(iVar8 + 0x2c))(iVar6,uVar3);
        if (iVar6 == 0) {
          iVar6 = rtw_halmac_rx_agg_switch(param_1,1);
          if (iVar6 == 0) {
            iVar6 = FUN_000b6564(param_1);
            iVar9 = -(uint)(iVar6 != 0);
          }
          else {
            iVar9 = -1;
          }
        }
        else {
          iVar9 = -1;
        }
      }
      else {
        iVar9 = -1;
      }
    }
  }
  else {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s: download firmware FAIL! status=0x%02x\n",&_LC1,&_LC1,"download_fw",
             iVar1);
    }
    uVar4 = *(undefined4 *)(param_1 + 0xf8);
    uVar3 = _rtw_read16(uVar4,0x80);
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s: 0x%X = 0x%04x\n",&_LC1,&_LC1,"_debug_dlfw_fail",0x80,uVar3);
    }
    uVar3 = _rtw_read32(uVar4,0x10f8);
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s: 0x%X = 0x%08x\n",&_LC1,&_LC1,"_debug_dlfw_fail",0x10f8,uVar3);
    }
    iVar6 = 0;
    do {
      uVar3 = _rtw_read32(uVar4,0x10fc);
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s: 0x%X = 0x%08x (%u/%u)\n",&_LC1,&_LC1,"_debug_dlfw_fail",0x10fc,uVar3,
               iVar6,5);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 5);
    _rtw_write8(uVar4,0x3a,0x28);
    uVar3 = _rtw_read8(uVar4,0x3a);
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s: 0x%X = 0x%02x\n",&_LC1,&_LC1,"_debug_dlfw_fail",0x3a,uVar3);
    }
    _rtw_write8(uVar4,0xf6,1);
    uVar3 = _rtw_read8(uVar4,0xf6);
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s: 0x%X = 0x%02x\n",&_LC1,&_LC1,"_debug_dlfw_fail",0xf6,uVar3);
    }
    iVar6 = 0;
    do {
      uVar3 = _rtw_read32(uVar4,0xc0);
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s: 0x%X = 0x%08x (%u/%u)\n",&_LC1,&_LC1,"_debug_dlfw_fail",0xc0,uVar3,
               iVar6,5);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 5);
    mac_reg_dump(0,uVar4);
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: ======= SDIO Local REG =======\n",&_LC1,&_LC1);
    }
    sdio_local_reg_dump(0,uVar4);
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: ======= SDIO CCCR REG =======\n",&_LC1,&_LC1);
    }
    sd_f0_reg_dump(0,uVar4);
    rtw_msleep_os(10000);
    uVar3 = _rtw_read16(uVar4,0x80);
    iVar9 = -1;
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s: 0x%X = 0x%04x (after 10 secs)\n",&_LC1,&_LC1,"_debug_dlfw_fail",0x80,
             uVar3);
      iVar9 = -1;
    }
  }
  return iVar9;
}
