// 功能：实现 dump_chplan_test：检查条件或比较数据并返回判断结果；调用 _rtw_memcmp、printk、seq_printf、rtw_ch2freq、at，使用字符串 "%s%sRTW: 2G chd:%u and %u is the same "，并访问全局量 DAT_00119ab0，根据条件分支处理。
// 名称：dump_chplan_test
// 地址：0x49468
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_chplan_test(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *local_40;
  byte local_30;
  byte local_2f;
  undefined1 auStack_2e [2];
  undefined1 local_2c;

  puVar9 = &DAT_00119ab0;
  iVar11 = 1;
  while (iVar10 = iVar11 + 1, iVar11 != 7) {
    if (1 < iVar10) {
      puVar5 = (undefined4 *)&DAT_00119aa8;
      iVar8 = 1;
      while( true ) {
        uVar3 = (uint)*(byte *)*puVar9;
        puVar5 = puVar5 + 1;
        if ((*(byte *)*puVar5 == uVar3) &&
           (iVar2 = _rtw_memcmp((byte *)*puVar9 + 1,(byte *)*puVar5 + 1,uVar3 + 1), iVar2 == 1)) {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: 2G chd:%u and %u is the same\n",&_LC1,&_LC1,iVar10,iVar8);
            }
          }
          else {
            seq_printf(param_1,"2G chd:%u and %u is the same\n",iVar10,iVar8);
          }
        }
        if (iVar11 == iVar8) break;
        iVar8 = iVar8 + 1;
      }
    }
    puVar9 = puVar9 + 1;
    iVar11 = iVar10;
  }
  local_40 = &DAT_00119aac;
  iVar11 = 1;
  do {
    pbVar6 = (byte *)*local_40;
    pbVar7 = pbVar6;
    if (*pbVar6 != 0) {
      do {
        iVar8 = (int)pbVar7 - (int)pbVar6;
        pbVar7 = pbVar7 + 1;
        iVar10 = rtw_ch2freq(*pbVar7);
        if (iVar10 == 0) {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: 2G invalid ch:%u at (%d,%d)\n",&_LC1,&_LC1,*pbVar7,iVar11,iVar8);
            }
          }
          else {
            seq_printf(param_1,"2G invalid ch:%u at (%d,%d)\n",*pbVar7,iVar11,iVar8);
          }
        }
      } while ((int)pbVar7 - (int)pbVar6 < (int)(uint)*pbVar6);
    }
    iVar11 = iVar11 + 1;
    local_40 = local_40 + 1;
  } while (iVar11 != 8);
  puVar9 = &DAT_001199d8;
  iVar11 = 1;
  while (iVar10 = iVar11 + 1, iVar11 != 0x35) {
    if (1 < iVar10) {
      puVar5 = (undefined4 *)&DAT_001199d0;
      iVar8 = 1;
      while( true ) {
        uVar3 = (uint)*(byte *)*puVar9;
        puVar5 = puVar5 + 1;
        if ((*(byte *)*puVar5 == uVar3) &&
           (iVar2 = _rtw_memcmp((byte *)*puVar9 + 1,(byte *)*puVar5 + 1,uVar3 + 1), iVar2 == 1)) {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: 5G chd:%u and %u is the same\n",&_LC1,&_LC1,iVar10,iVar8);
            }
          }
          else {
            seq_printf(param_1,"5G chd:%u and %u is the same\n",iVar10,iVar8);
          }
        }
        if (iVar11 == iVar8) break;
        iVar8 = iVar8 + 1;
      }
    }
    puVar9 = puVar9 + 1;
    iVar11 = iVar10;
  }
  iVar11 = 1;
  puVar9 = (undefined4 *)&DAT_001199d0;
  do {
    puVar9 = puVar9 + 1;
    pbVar7 = (byte *)*puVar9;
    if (*pbVar7 != 0) {
      pbVar6 = pbVar7;
      do {
        iVar8 = (int)pbVar6 - (int)pbVar7;
        pbVar6 = pbVar6 + 1;
        iVar10 = rtw_ch2freq(*pbVar6);
        if (iVar10 == 0) {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: 5G invalid ch:%u at (%d,%d)\n",&_LC1,&_LC1,*pbVar6,iVar11,iVar8);
            }
          }
          else {
            seq_printf(param_1,"5G invalid ch:%u at (%d,%d)\n",*pbVar6,iVar11,iVar8);
          }
        }
      } while ((int)pbVar6 - (int)pbVar7 < (int)(uint)*pbVar7);
    }
    iVar11 = iVar11 + 1;
  } while (puVar9 != (undefined4 *)&DAT_00119aa4);
  uVar3 = 0;
  do {
    iVar11 = rtw_is_channel_plan_valid(uVar3 & 0xff);
    if ((iVar11 != 0) && (0 < (int)uVar3)) {
      uVar4 = 0;
      do {
        iVar11 = rtw_is_channel_plan_valid(uVar4 & 0xff);
        if ((iVar11 != 0) &&
           (iVar11 = _rtw_memcmp(&_LANCHOR0 + uVar3 * 4,&_LANCHOR0 + uVar4 * 4,4), iVar11 == 1)) {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: channel plan 0x%02x and 0x%02x is the same\n",&_LC1,&_LC1,uVar3,uVar4
                    );
            }
          }
          else {
            seq_printf(param_1,"channel plan 0x%02x and 0x%02x is the same\n",uVar3,uVar4);
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar3);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x80);
  local_30 = 0x41;
  do {
    local_2f = 0x41;
    do {
      iVar11 = rtw_get_chplan_from_country(&local_30,auStack_2e);
      uVar1 = local_2c;
      if ((iVar11 != 0) && (iVar11 = rtw_is_channel_plan_valid(local_2c), iVar11 == 0)) {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: country \"%c%c\" has invalid chplan:0x%02X\n",&_LC1,&_LC1,local_30,
                   local_2f,uVar1);
          }
        }
        else {
          seq_printf(param_1,"country \"%c%c\" has invalid chplan:0x%02X\n",local_30,local_2f,uVar1)
          ;
        }
      }
      local_2f = local_2f + 1;
    } while (local_2f < 0x5b);
    local_30 = local_30 + 1;
  } while (local_30 < 0x5b);
  return;
}
