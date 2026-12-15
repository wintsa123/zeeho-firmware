// 功能：实现 op_class_pref_init：初始化、分配或创建对象并建立所需关联；调用 _rtw_zmalloc、printk、hal_chk_band_cap、rtw_get_center_ch、rtw_get_op_chs_by_cch_bw，使用字符串 "%s%sRTW: ERROR %s alloc rfctl->spt_op_class_c…"，并访问全局量 LAB_00045ebe，按多分支选择处理路径。
// 名称：op_class_pref_init
// 地址：0x45d3a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 op_class_pref_init(int param_1)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  byte bVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  byte bVar12;
  byte bVar13;
  char cVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  char *pcVar18;
  undefined4 local_5c;
  undefined4 local_54;
  byte local_31;
  int local_30;
  ushort local_2a [3];

  iVar17 = *(int *)(param_1 + 0x14);
  iVar15 = *(int *)(iVar17 + 0xf8);
  local_2a[0] = 0;
  iVar4 = _rtw_zmalloc(0x4c);
  *(int *)(iVar17 + 0x924) = iVar4;
  if (iVar4 == 0) {
    if (rtw_drv_log_level < 2) {
      uVar7 = 0;
    }
    else {
      printk("%s%sRTW: ERROR %s alloc rfctl->spt_op_class_ch fail\n",&_LC0,&_LC0,
             "op_class_pref_init");
      uVar7 = 0;
    }
  }
  else {
    bVar3 = *(byte *)(iVar15 + 0x2a82) & 0xb;
    if ((*(byte *)(iVar15 + 0x2a82) & 0xb) != 0) {
      bVar3 = hal_chk_band_cap(param_1,1);
    }
    if (((*(byte *)(iVar15 + 0x2a82) & 0x54) != 0) &&
       (iVar4 = hal_chk_band_cap(param_1,2), iVar4 != 0)) {
      bVar3 = bVar3 | 2;
    }
    uVar9 = *(byte *)(iVar15 + 0x2e65) & 0xf;
    if (uVar9 + 1 < 7) {
      bVar8 = *(char *)((int)&_ch_width_to_bw_cap + uVar9 + 1) - 1;
    }
    else {
      bVar8 = 0xff;
    }
    uVar9 = (uint)(*(byte *)(iVar15 + 0x2e65) >> 4);
    if (uVar9 + 1 < 7) {
      bVar12 = *(char *)((int)&_ch_width_to_bw_cap + uVar9 + 1) - 1;
    }
    else {
      bVar12 = 0xff;
    }
    local_2a[0] = CONCAT11((byte)rtw_dm_ra_mask_wk_cmd[*(int *)(param_1 + 0x44f0) + 4] & bVar12,
                           bVar8 & (byte)rtw_dm_ra_mask_wk_cmd[*(int *)(param_1 + 0x44f0) + 4]) &
                  0xcfff;
    pcVar18 = "Q";
    iVar4 = 0;
    cVar14 = '\0';
    do {
      switch(*(undefined4 *)(pcVar18 + 8)) {
      case 0:
        local_54 = 0;
        local_5c = 0;
        break;
      case 1:
        local_54 = 1;
        local_5c = 1;
        break;
      case 2:
        local_54 = 2;
        local_5c = 1;
        break;
      case 3:
        local_54 = 0;
        local_5c = 2;
        break;
      case 4:
        local_54 = 0;
        local_5c = 3;
        break;
      default:
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s class:%u unsupported opc_bw:%u\n",&_LC0,&_LC0,
                 "dbg_global_op_class_validate",*pcVar18,*(undefined4 *)(pcVar18 + 8));
        }
        goto LAB_00045ebe;
      }
      pbVar16 = *(byte **)(pcVar18 + 0xc);
      if (*pbVar16 != 0) {
        bVar8 = 0;
        bVar2 = true;
        do {
          bVar12 = pbVar16[bVar8 + 1];
          iVar15 = rtw_get_center_ch(bVar12,local_5c,local_54);
          if (iVar15 == 0) {
            if (1 < rtw_drv_log_level) {
              printk("%s%sRTW: ERROR %s can\'t get cch from class:%u ch:%u\n",&_LC0,&_LC0,
                     "dbg_global_op_class_validate",*pcVar18,bVar12);
            }
LAB_00045ee4:
            bVar2 = false;
          }
          else {
            iVar5 = rtw_get_op_chs_by_cch_bw(iVar15,local_5c,&local_30,&local_31);
            if (iVar5 == 0) {
              if (1 < rtw_drv_log_level) {
                printk("%s%sRTW: ERROR %s can\'t get op chs from class:%u cch:%u\n",&_LC0,&_LC0,
                       "dbg_global_op_class_validate",*pcVar18,iVar15);
              }
              goto LAB_00045ee4;
            }
            pbVar10 = (byte *)(local_30 + -1);
            bVar13 = 0;
            if (local_31 != 0) {
              do {
                pbVar10 = pbVar10 + 1;
                if (*pbVar10 == bVar12) {
                  if (bVar13 < local_31) goto LAB_00045ee6;
                  break;
                }
                bVar13 = bVar13 + 1;
              } while (bVar13 < local_31);
            }
            if (rtw_drv_log_level < 2) {
              bVar2 = false;
            }
            else {
              printk("%s%sRTW: ERROR %s can\'t get ch:%u from op_chs class:%u cch:%u\n",&_LC0,&_LC0,
                     "dbg_global_op_class_validate",bVar12,(&_LANCHOR0)[(uint)bVar8 * 0x10],iVar15);
              bVar2 = false;
            }
          }
LAB_00045ee6:
          bVar8 = bVar8 + 1;
        } while (bVar8 < *pbVar16);
        if (!bVar2) {
LAB_00045ebe:
          warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_rf.c",0x4bf);
        }
      }
      uVar9 = *(uint *)(pcVar18 + 4);
      if (((((uVar9 < 2) && ((bVar3 & *(byte *)((int)&_band_to_band_cap + uVar9)) != 0)) &&
           (*(uint *)(pcVar18 + 8) < 6)) &&
          ((uVar11 = (uint)*(byte *)((int)&_opc_bw_to_ch_width + *(uint *)(pcVar18 + 8)),
           uVar11 != 4 && uVar11 != 7 && (uVar11 < 7)))) &&
         ((*(byte *)((int)local_2a + uVar9) & *(byte *)((int)&_ch_width_to_bw_cap + uVar11)) != 0))
      {
        cVar1 = *pcVar18;
        iVar15 = 0;
        while ((&_LANCHOR0)[iVar15 * 0x10] != cVar1) {
          iVar15 = iVar15 + 1;
          if (iVar15 == 0x13) goto LAB_00046054;
        }
        if ((0x12 < iVar15) ||
           (puVar6 = (undefined1 *)_rtw_zmalloc(0x80), puVar6 == (undefined1 *)0x0)) {
LAB_00046054:
          if (rtw_drv_log_level < 2) {
            return 0;
          }
          printk("%s%sRTW: ERROR %s opc_pref_alloc(%u) fail\n",&_LC0,&_LC0,"op_class_pref_init",
                 cVar1);
          return 0;
        }
        *puVar6 = (&_LANCHOR0)[iVar15 * 0x10];
        *(undefined4 *)(puVar6 + 4) = (&DAT_0011c0ec)[iVar15 * 4];
        *(undefined4 *)(puVar6 + 8) = (&DAT_0011c0f0)[iVar15 * 4];
        pbVar16 = (byte *)(&DAT_0011c0f4)[iVar15 * 4];
        if (*pbVar16 == 0) {
          puVar6[0xc] = 0;
        }
        else {
          iVar15 = 0;
          pbVar10 = pbVar16;
          do {
            pbVar10 = pbVar10 + 1;
            puVar6[iVar15 * 4 + 0x10] = *pbVar10;
            puVar6[(iVar15 + 4) * 4 + 1] = puVar6[(iVar15 + 4) * 4 + 1] | 3;
            *(undefined2 *)(puVar6 + iVar15 * 4 + 0x12) = 0x7fff;
            iVar15 = iVar15 + 1;
            bVar8 = *pbVar16;
          } while (iVar15 < (int)(uint)bVar8);
          puVar6[0xc] = bVar8;
          if (bVar8 != 0) {
            *(undefined1 **)(*(int *)(iVar17 + 0x924) + iVar4 * 4) = puVar6;
            cVar14 = cVar14 + '\x01';
            goto LAB_00045fd0;
          }
        }
        _rtw_mfree(puVar6,0x80);
      }
LAB_00045fd0:
      iVar4 = iVar4 + 1;
      pcVar18 = pcVar18 + 0x10;
    } while (iVar4 != 0x13);
    *(char *)(iVar17 + 0x928) = cVar14;
    uVar7 = 1;
  }
  return uVar7;
}
