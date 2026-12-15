// 功能：实现 rtw_update_wiphy_regd：设置、写入或发送数据；调用 dbg_rtw_zmalloc、_rtw_memcpy、rtw_ch2freq_by_band、printk、s，使用字符串 "rtw_build_wiphy_regd"，并访问全局量 LAB_00085140，根据条件分支处理。
// 名称：rtw_update_wiphy_regd
// 地址：0x84ede
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_update_wiphy_regd(int param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int unaff_r10;
  int iVar11;
  int local_7c;
  int local_78;
  uint local_74;
  int local_70;
  int local_6c;
  int local_60;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;

  bVar1 = false;
  iVar11 = 0;
  while (*(char *)(param_2 + 0x18) == '\0') {
    local_7c = local_78;
LAB_00085140:
    if (bVar1) goto LAB_000850be;
LAB_00085146:
    unaff_r10 = dbg_rtw_zmalloc(iVar11 * 0x1c + 0x14,1,"rtw_build_wiphy_regd",0xa9);
    if (unaff_r10 == 0) goto LAB_0008515c;
    _rtw_memcpy(unaff_r10 + 0xc,param_2 + 8,2);
    *(undefined1 *)(unaff_r10 + 0xe) = 0;
    *(undefined4 *)(unaff_r10 + 0x10) = 0;
    local_78 = local_7c;
    bVar1 = true;
  }
  local_6c = 0;
  uVar6 = 2;
  local_60 = 0;
  iVar7 = param_2;
  while( true ) {
    local_7c = rtw_ch2freq_by_band(*(undefined1 *)(iVar7 + 0x1c),*(undefined1 *)(iVar7 + 0x1d));
    if (local_7c == 0) {
      if (rtw_drv_log_level < 3) {
        local_7c = local_78;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x104);
        if (iVar4 == 0) {
          iVar4 = *(int *)(param_1 + 0xe0);
        }
        if (*(byte *)(iVar7 + 0x1c) < 2) {
          uVar3 = *(undefined4 *)(_band_str + (uint)*(byte *)(iVar7 + 0x1c) * 4);
        }
        else {
          uVar3 = 0x144a50;
        }
        printk("%s%sRTW: WARN %s(%s) rtw_ch2freq_by_band(%s, %u) fail\n",&_LC1,&_LC1,
               "rtw_build_wiphy_regd",iVar4,uVar3,*(undefined1 *)(iVar7 + 0x1d));
        local_7c = local_78;
      }
    }
    else {
      uVar2 = (uint)*(byte *)(iVar7 + 0x1c);
      uVar9 = *(byte *)(iVar7 + 0x1e) & 3;
      if (uVar6 == 2) {
        uVar6 = uVar2;
        local_74 = uVar9;
        local_70 = local_7c;
      }
      else if ((uVar2 != uVar6 || local_74 != uVar9) ||
              (iVar4 = rtw_freq_consecutive(local_78,local_7c), iVar4 == 0)) {
        if (bVar1) {
          if (4 < rtw_drv_log_level) {
            if (uVar6 < 2) {
              uVar3 = *(undefined4 *)(_band_str + uVar6 * 4);
            }
            else {
              uVar3 = 0x144a50;
            }
            printk("%s%sRTW: add rule_%02d(%s, %d, %d, 0x%x)\n",&_LC1,&_LC1,
                   *(undefined4 *)(unaff_r10 + 8),uVar3,local_70,local_78,local_74);
          }
          iVar4 = *(int *)(unaff_r10 + 8);
          *(int *)(unaff_r10 + 8) = iVar4 + 1;
          iVar4 = iVar4 * 0x1c + unaff_r10;
          FUN_00084db8(&local_48,param_2,uVar6,local_6c,local_70,local_78,local_7c,local_74);
          *(undefined4 *)(iVar4 + 0x14) = local_48;
          *(undefined4 *)(iVar4 + 0x18) = uStack_44;
          *(undefined4 *)(iVar4 + 0x1c) = uStack_40;
          *(undefined4 *)(iVar4 + 0x20) = uStack_3c;
          *(undefined4 *)(iVar4 + 0x24) = local_38;
          *(undefined4 *)(iVar4 + 0x28) = uStack_34;
          *(undefined4 *)(iVar4 + 0x2c) = uStack_30;
          local_6c = local_78;
          uVar6 = uVar2;
          local_74 = uVar9;
          local_70 = local_7c;
        }
        else {
          iVar11 = iVar11 + 1;
          local_6c = local_78;
          uVar6 = uVar2;
          local_74 = uVar9;
          local_70 = local_7c;
        }
      }
    }
    local_60 = local_60 + 1;
    iVar7 = iVar7 + 0x10;
    if ((int)(uint)*(byte *)(param_2 + 0x18) <= local_60) break;
    local_78 = local_7c;
  }
  if (uVar6 == 2) goto LAB_00085140;
  if (!bVar1) {
    iVar11 = iVar11 + 1;
    goto LAB_00085146;
  }
  if (4 < rtw_drv_log_level) {
    if (uVar6 < 2) {
      uVar3 = *(undefined4 *)(_band_str + uVar6 * 4);
    }
    else {
      uVar3 = 0x144a50;
    }
    printk("%s%sRTW: add rule_%02d(%s, %d, %d, 0x%x)\n",&_LC1,&_LC1,*(undefined4 *)(unaff_r10 + 8),
           uVar3,local_70,local_7c,local_74);
  }
  iVar7 = *(int *)(unaff_r10 + 8);
  *(int *)(unaff_r10 + 8) = iVar7 + 1;
  iVar7 = iVar7 * 0x1c + unaff_r10;
  FUN_00084db8(&local_48,param_2,uVar6,local_6c,local_70,local_7c,0,local_74);
  *(undefined4 *)(iVar7 + 0x14) = local_48;
  *(undefined4 *)(iVar7 + 0x18) = uStack_44;
  *(undefined4 *)(iVar7 + 0x1c) = uStack_40;
  *(undefined4 *)(iVar7 + 0x20) = uStack_3c;
  *(undefined4 *)(iVar7 + 0x24) = local_38;
  *(undefined4 *)(iVar7 + 0x28) = uStack_34;
  *(undefined4 *)(iVar7 + 0x2c) = uStack_30;
LAB_000850be:
  if (iVar11 != -1) {
    if (iVar11 == 0) {
      if (2 < rtw_drv_log_level) {
        iVar11 = *(int *)(param_1 + 0x104);
        if (iVar11 == 0) {
          iVar11 = *(int *)(param_1 + 0xe0);
        }
        printk("%s%sRTW: WARN %s(%s) rtw_build_wiphy_regd() builds empty regd, bypass regd setting\n"
               ,&_LC1,&_LC1,"rtw_update_wiphy_regd",iVar11);
      }
    }
    else {
      if (param_3 != 0) {
        rtnl_lock();
      }
      iVar11 = regulatory_set_wiphy_regd_sync_rtnl(param_1,unaff_r10);
      puVar5 = (undefined4 *)(param_1 + 0xc4);
      do {
        puVar10 = puVar5 + 1;
        piVar8 = (int *)*puVar5;
        if ((piVar8 != (int *)0x0) && (piVar8[3] != 0)) {
          iVar7 = 0;
          uVar6 = 0;
          do {
            puVar5 = (undefined4 *)(*piVar8 + iVar7);
            if ((puVar5 != (undefined4 *)0x0) && ((puVar5[2] & 0x800) != 0)) {
              if (3 < rtw_drv_log_level) {
                iVar4 = *(int *)(param_1 + 0x104);
                if (iVar4 == 0) {
                  iVar4 = *(int *)(param_1 + 0xe0);
                }
                printk("%s%sRTW: %s(%s) disable band:%d ch:%u w/o 20MHz\n",&_LC1,&_LC1,
                       "rtw_regd_disable_no_20mhz_chs",iVar4,*puVar5,
                       *(undefined2 *)((int)puVar5 + 6));
              }
              puVar5[2] = 1;
            }
            uVar6 = uVar6 + 1;
            iVar7 = iVar7 + 0x34;
          } while (uVar6 < (uint)piVar8[3]);
        }
        puVar5 = puVar10;
      } while (puVar10 != (undefined4 *)(param_1 + 0xd0));
      if (param_3 != 0) {
        rtnl_unlock();
      }
      if ((iVar11 != 0) && (3 < rtw_drv_log_level)) {
        iVar7 = *(int *)(param_1 + 0x104);
        if (iVar7 == 0) {
          iVar7 = *(int *)(param_1 + 0xe0);
        }
        printk("%s%sRTW: %s(%s) regulatory_set_wiphy_regd_sync_rtnl return %d\n",&_LC1,&_LC1,
               "rtw_update_wiphy_regd",iVar7,iVar11);
      }
    }
    dbg_rtw_mfree(unaff_r10,*(int *)(unaff_r10 + 8) * 0x1c + 0x14,1,"rtw_update_wiphy_regd",0xf3);
    return;
  }
LAB_0008515c:
  if (2 < rtw_drv_log_level) {
    iVar11 = *(int *)(param_1 + 0x104);
    if (iVar11 == 0) {
      iVar11 = *(int *)(param_1 + 0xe0);
    }
    printk("%s%sRTW: WARN %s(%s) rtw_build_wiphy_regd() fail\n",&_LC1,&_LC1,"rtw_update_wiphy_regd",
           iVar11);
  }
  return;
}
