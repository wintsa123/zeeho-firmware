// 功能：实现 phydm_radar_detect_dm_check：检查条件或比较数据并返回判断结果；调用 odm_get_bb_reg、printk、phydm_radar_detect_reset、phydm_dfs_rpt_distinguish、phydm_dfs_hist_log，使用字符串 "%s%sRTW: [PHYDM] 0xf54[%08x] 0xf58[%08x] 0xf5…"，并访问全局量 LAB_000de462，根据条件分支处理。
// 名称：phydm_radar_detect_dm_check
// 地址：0xdd95a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint phydm_radar_detect_dm_check(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  byte bVar12;
  byte bVar13;
  char cVar14;
  undefined1 uVar15;
  ushort uVar16;
  uint uVar17;
  uint uVar18;
  char *pcVar20;
  char *pcVar19;
  int iVar21;
  undefined1 *puVar22;
  undefined2 *puVar23;
  char cVar24;
  uint local_48;

  cVar14 = *(char *)(param_1 + 0x1579);
  uVar9 = *(uint *)(param_1 + 0x50);
  if ((uVar9 & 0x334c000) == 0) {
    uVar1 = odm_get_bb_reg(param_1,0xf48,0xffff);
    uVar18 = (uint)uVar1;
    uVar9 = *(uint *)(param_1 + 0x50);
    if ((uVar9 & 0x334c000) == 0) {
      uVar2 = (uint)*(ushort *)(param_1 + 0x16a0);
      uVar17 = 0;
      if (uVar2 != 0) {
        if (uVar18 < uVar2) {
          uVar17 = uVar18;
        }
        else {
          uVar17 = uVar18 - uVar2 & 0xffff;
        }
      }
      *(ushort *)(param_1 + 0x16a0) = uVar1;
      uVar18 = uVar17;
    }
  }
  else {
    uVar18 = ((uint)((ulonglong)(*(int *)(param_1 + 0x6024) * (uint)*(byte *)(param_1 + 0x16bc)) *
                     0x10624dd3 >> 0x20) & 0x3fffff) >> 6;
  }
  uVar1 = *(short *)(param_1 + 0x16aa) +
          *(short *)(param_1 + 0x16a4) + *(short *)(param_1 + 0x16a6) + *(short *)(param_1 + 0x16a8)
          + *(short *)(param_1 + 0x16a2);
  bVar12 = *(byte *)(param_1 + 0x169c);
  if (bVar12 < 2) {
    bVar12 = bVar12 + 3;
  }
  else {
    bVar12 = bVar12 - 2;
  }
  uVar17 = (uint)bVar12;
  if ((uVar9 & 0x1348000) == 0) {
    if ((uVar9 & 0x2004000) == 0) {
      uVar9 = odm_get_bb_reg(param_1,0xf98,0xffffffff);
      uVar6 = uVar9 & 0xff;
      uVar10 = (uVar9 & 0xffff) >> 8;
      uVar2 = 0;
    }
    else {
      if (*(char *)(param_1 + 0x15c0) == '\0') {
        uVar2 = odm_get_bb_reg(param_1,0x2e00,0xffffffff);
      }
      else {
        uVar2 = odm_get_bb_reg(param_1,0x2e20,0xffffffff);
      }
      uVar6 = (uVar2 & 0xfffff) >> 0xb;
      uVar10 = (uVar2 & 0xfffffff) >> 0x16;
      uVar9 = 0;
    }
  }
  else {
    uVar2 = odm_get_bb_reg(param_1,0x2e00,0xffffffff);
    uVar6 = (uVar2 & 0xfffff) >> 0xb;
    uVar10 = (uVar2 & 0xfffffff) >> 0x16;
    uVar9 = 0;
  }
  if (uVar6 < *(ushort *)(param_1 + 0x16ac)) {
    local_48 = uVar6;
  }
  else {
    local_48 = uVar6 - *(ushort *)(param_1 + 0x16ac) & 0xffff;
  }
  *(short *)(param_1 + 0x16ac) = (short)uVar6;
  if (uVar10 < *(ushort *)(param_1 + 0x16ae)) {
    uVar6 = uVar10;
  }
  else {
    uVar6 = uVar10 - *(ushort *)(param_1 + 0x16ae) & 0xffff;
  }
  *(short *)(param_1 + 0x16ae) = (short)uVar10;
  if (*(char *)(param_1 + 0x16d1) == '\0') goto LAB_000de462;
  if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
LAB_000de3de:
    uVar18 = *(uint *)(param_1 + 0x50);
    if ((uVar18 & 0x400000) == 0) goto LAB_000dda72;
LAB_000de3e8:
    uVar11 = odm_get_bb_reg(param_1,0xf54,0xffffffff);
    uVar7 = odm_get_bb_reg(param_1,0xf58,0xffffffff);
    uVar3 = odm_get_bb_reg(param_1,0xf5c,0xffffffff);
    uVar4 = odm_get_bb_reg(param_1,0xf70,0xffffffff);
    uVar5 = odm_get_bb_reg(param_1,0xf74,0xffffffff);
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000de462;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] 0xf54[%08x] 0xf58[%08x] 0xf5c[%08x] 0xf70[%08x] 0xf74[%08x]\n",&_LC1,
             &_LC1,uVar11,uVar7,uVar3,uVar4,uVar5);
      goto LAB_000ddc14;
    }
LAB_000de452:
    if (((3 < rtw_drv_log_level) &&
        (printk("%s%sRTW: [PHYDM] Throughput: %dMbps\n",&_LC1,&_LC1,
                *(int *)(param_1 + 0x1200) + *(int *)(param_1 + 0x1204)),
        (*(uint *)(param_1 + 0x28) & 0x800) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] dfs_regdomain = %d, dbg_mode = %d, idle_mode = %d, print_hist_rpt = %d, hist_cond_on = %d\n"
             ,&_LC1,&_LC1,cVar14,*(undefined1 *)(param_1 + 0x16cf),*(undefined1 *)(param_1 + 0x16cd)
             ,*(undefined1 *)(param_1 + 0x16d7),*(undefined1 *)(param_1 + 0x16d8));
    }
  }
  else {
    if (rtw_drv_log_level < 4) {
LAB_000dda68:
      uVar18 = *(uint *)(param_1 + 0x50);
      if ((uVar18 & 0x400000) != 0) goto LAB_000de3e8;
    }
    else {
      printk("%s%sRTW: [PHYDM] ===============================================\n",&_LC1,&_LC1);
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000de3de;
      if (rtw_drv_log_level < 4) goto LAB_000dda68;
      printk("%s%sRTW: [PHYDM] FA_count_inc[%d]\n",&_LC1,&_LC1,uVar18);
      uVar18 = *(uint *)(param_1 + 0x50);
      if ((uVar18 & 0x400000) != 0) {
        if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] Init_Gain[%x] st_l2h_cur[%x] 0xdf4[%08x] short_pulse_cnt_inc[%d] long_pulse_cnt_inc[%d]\n"
                 ,&_LC1,&_LC1,*(undefined1 *)(param_1 + 0x169d),*(undefined1 *)(param_1 + 0x169f),0,
                 local_48,uVar6);
        }
        goto LAB_000de3e8;
      }
    }
LAB_000dda72:
    if ((uVar18 & 0x334c000) == 0) {
      if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] Init_Gain[%x] 0x91c[%x] 0xf98[%08x] short_pulse_cnt_inc[%d] long_pulse_cnt_inc[%d]\n"
               ,&_LC1,&_LC1,*(undefined1 *)(param_1 + 0x169d),*(undefined1 *)(param_1 + 0x169f),
               uVar9,local_48,uVar6);
      }
      uVar11 = odm_get_bb_reg(param_1,0x918,0xffffffff);
      uVar7 = odm_get_bb_reg(param_1,0x91c,0xffffffff);
      uVar3 = odm_get_bb_reg(param_1,0x920,0xffffffff);
      uVar4 = odm_get_bb_reg(param_1,0x924,0xffffffff);
      if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [PHYDM] 0x918[%08x] 0x91c[%08x] 0x920[%08x] 0x924[%08x]\n",&_LC1,&_LC1,
                 uVar11,uVar7,uVar3,uVar4);
          goto LAB_000ddc14;
        }
        goto LAB_000de452;
      }
    }
    else if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [PHYDM] Init_Gain[%x] st_l2h_cur[%x] 0x2dbc[%08x] short_pulse_cnt_inc[%d] long_pulse_cnt_inc[%d]\n"
               ,&_LC1,&_LC1,*(undefined1 *)(param_1 + 0x169d),*(undefined1 *)(param_1 + 0x169f),
               uVar2,local_48,uVar6);
LAB_000ddc14:
        if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000de462;
      }
      goto LAB_000de452;
    }
  }
LAB_000de462:
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    uVar18 = (uVar9 & 0x3ffff) >> 0x11;
    uVar9 = (uVar9 & 0xfffff) >> 0x13;
  }
  else {
    uVar18 = (uVar2 & 0x1fffff) >> 0x14;
    uVar9 = (uVar2 & 0x1fffffff) >> 0x1c;
  }
  if (uVar9 == 0) {
    if (uVar18 != 0) {
      if ((((*(char *)(param_1 + 0x16d2) != '\0') || (*(char *)(param_1 + 0x16d4) != '\0')) &&
          (((*(uint *)(param_1 + 0x28) & 0x800) != 0 &&
           ((3 < rtw_drv_log_level &&
            (printk("%s%sRTW: [PHYDM] \n",&_LC1,&_LC1), (*(uint *)(param_1 + 0x28) & 0x800) != 0))))
          )) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] tri_short_pulse = %d\n",&_LC1,&_LC1,1);
      }
      iVar21 = param_1 + 0x169c + (uint)*(byte *)(param_1 + 0x169c);
      *(undefined1 *)(iVar21 + 0x22) = 1;
      *(undefined1 *)(iVar21 + 0x27) = 0;
      goto LAB_000dde00;
    }
    iVar21 = param_1 + 0x169c + (uint)*(byte *)(param_1 + 0x169c);
    *(undefined1 *)(iVar21 + 0x22) = 0;
    *(undefined1 *)(iVar21 + 0x27) = 0;
LAB_000de4d4:
    bVar12 = *(byte *)(param_1 + 0x169f);
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) != 0) goto LAB_000dde16;
  }
  else {
    if (((((*(char *)(param_1 + 0x16d2) != '\0') || (*(char *)(param_1 + 0x16d4) != '\0')) &&
         ((*(uint *)(param_1 + 0x28) & 0x800) != 0)) &&
        ((3 < rtw_drv_log_level &&
         (printk("%s%sRTW: [PHYDM] \n",&_LC1,&_LC1), (*(uint *)(param_1 + 0x28) & 0x800) != 0)))) &&
       (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] tri_long_pulse = %d\n",&_LC1,&_LC1,1);
    }
    iVar21 = param_1 + 0x169c + (uint)*(byte *)(param_1 + 0x169c);
    *(undefined1 *)(iVar21 + 0x22) = 1;
    *(undefined1 *)(iVar21 + 0x27) = 1;
    if (uVar18 == 0) goto LAB_000de4d4;
LAB_000dde00:
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
      phydm_radar_detect_reset(param_1);
      goto LAB_000de4d4;
    }
    bVar12 = *(byte *)(param_1 + 0x169f);
LAB_000dde16:
    iVar21 = (uint)*(byte *)(param_1 + 0x169c) + param_1 + 0x169c;
    *(undefined1 *)(param_1 + 0x16d6) = *(undefined1 *)(iVar21 + 0x27);
    if (*(char *)(iVar21 + 0x22) != '\0') {
      if (*(char *)(param_1 + 0x16d5) != '\0') {
        phydm_dfs_rpt_distinguish(param_1);
      }
      phydm_radar_detect_reset(param_1);
    }
  }
  uVar16 = (ushort)*(byte *)(param_1 + 0x16b9);
  if (cVar14 == '\x03') {
    uVar16 = uVar16 + 0x14 & 0xff;
  }
  if ((uVar1 < uVar16) && (*(byte *)(param_1 + 0x169d) < 0x30)) {
    cVar14 = '\0';
    *(undefined1 *)(param_1 + uVar17 + 0x16c8) = 0;
LAB_000ddee4:
    cVar24 = cVar14;
    if (*(char *)(param_1 + 0x16d1) != '\0') {
      if (((((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) &&
          (printk("%s%sRTW: [PHYDM] mask_idx: %d\n",&_LC1,&_LC1,*(undefined1 *)(param_1 + 0x169c)),
          (*(uint *)(param_1 + 0x28) & 0x800) != 0)) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] radar_det_mask_hist: ",&_LC1,&_LC1);
      }
LAB_000ddf0e:
      puVar22 = (undefined1 *)(param_1 + 0x16c8);
      do {
        if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] %d ",&_LC1,&_LC1,*puVar22);
        }
        puVar22 = puVar22 + 1;
      } while (puVar22 != (undefined1 *)(param_1 + 0x16cd));
      if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] pulse_flag_hist: ",&_LC1,&_LC1);
      }
      puVar22 = (undefined1 *)(param_1 + 0x16be);
      do {
        if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] %d ",&_LC1,&_LC1,*puVar22);
        }
        puVar22 = puVar22 + 1;
      } while ((undefined1 *)(param_1 + 0x16c3) != puVar22);
      if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] fa_inc_hist: ",&_LC1,&_LC1);
      }
      puVar23 = (undefined2 *)(param_1 + 0x16a2);
      do {
        if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] %d ",&_LC1,&_LC1,*puVar23);
        }
        puVar23 = puVar23 + 1;
      } while (puVar23 != (undefined2 *)(param_1 + 0x16ac));
      cVar24 = cVar14;
      if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] \nfa_mask_th: %d, total_fa_in_hist: %d ",&_LC1,&_LC1,uVar16,uVar1);
      }
    }
  }
  else {
    iVar21 = param_1 + 0x169c + uVar17;
    *(undefined1 *)(iVar21 + 0x2c) = 1;
    cVar14 = *(char *)(iVar21 + 0x22);
    if (cVar14 == '\0') {
      cVar14 = '\x01';
      goto LAB_000ddee4;
    }
    *(undefined1 *)(param_1 + uVar17 + 0x16be) = 0;
    cVar24 = *(char *)(param_1 + 0x16d2);
    if (cVar24 == '\0') goto LAB_000ddee4;
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
      cVar14 = *(char *)(param_1 + 0x16d1);
      if (cVar14 == '\0') goto LAB_000de0e4;
      goto LAB_000ddf0e;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] Radar is masked : FA mask\n",&_LC1,&_LC1);
      cVar14 = cVar24;
      goto LAB_000ddee4;
    }
    cVar14 = *(char *)(param_1 + 0x16d1);
    if (cVar14 != '\0') goto LAB_000ddf0e;
  }
LAB_000de0e4:
  bVar8 = 0;
  pcVar20 = (char *)(param_1 + 0x16c8);
  do {
    pcVar19 = pcVar20 + 1;
    if (*pcVar20 != '\0') {
      bVar8 = bVar8 + 1;
    }
    pcVar20 = pcVar19;
  } while ((char *)(param_1 + 0x16cd) != pcVar19);
  bVar13 = *(byte *)(param_1 + 0x16bd) & 7;
  if (bVar13 < 6) {
    *(byte *)(param_1 + 0x16bd) = *(byte *)(param_1 + 0x16bd) & 0xf8 | bVar13 + 1 & 7;
  }
  if ((*(byte *)(param_1 + 0x16bd) & 7) < 5) {
    uVar9 = 0;
LAB_000de2b2:
    iVar21 = 0x169c;
    cVar14 = *(char *)(param_1 + 0x169c) + '\x01';
    *(char *)(param_1 + 0x169c) = cVar14;
    uVar18 = uVar9;
    if (cVar14 == '\x05') {
      uVar9 = 0;
LAB_000de372:
      iVar21 = 0;
      *(undefined1 *)(param_1 + 0x169c) = 0;
    }
    else {
      uVar9 = 0;
    }
    if ((cVar24 != '\0' || uVar9 != 0) || (uVar9 = 0, 0x2f < *(byte *)(param_1 + 0x169d)))
    goto LAB_000de2d0;
    bVar12 = (&DAT_000016bb)[param_1];
    if (*(byte *)(param_1 + 0x169f) == bVar12) goto LAB_000de33c;
LAB_000de39e:
    bVar8 = *(byte *)(param_1 + 0x16ba);
    if (bVar8 < bVar12) {
      iVar21 = param_1 + 0x1680;
    }
    if (bVar8 < bVar12) {
      *(byte *)(iVar21 + 0x1f) = bVar8;
    }
    else {
      *(byte *)(param_1 + 0x169f) = bVar12;
    }
  }
  else {
    uVar9 = (uint)*(byte *)(param_1 + uVar17 + 0x16be);
    if (uVar9 == 0) goto LAB_000de2b2;
    if (bVar8 < 3) {
      if (*(char *)(param_1 + 0x16d8) == '\0') {
        if (*(char *)(param_1 + 0x16d5) == '\0') {
          uVar15 = *(undefined1 *)((uint)*(byte *)(param_1 + 0x169c) + param_1 + 0x16c3);
          *(undefined1 *)(param_1 + 0x16d6) = uVar15;
          if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] Detected type %d radar signal!\n",&_LC1,&_LC1,uVar15);
          }
        }
        else if (*(char *)(param_1 + 0x2590) == '\0') {
          uVar9 = 0;
          if ((((*(char *)(param_1 + 0x2594) == '\0') &&
               (uVar9 = 0, *(char *)(param_1 + 0x16e7) != '\0')) &&
              (uVar9 = 0, *(char *)(param_1 + 0x16e8) != '\0')) &&
             (((uVar9 = (uint)*(byte *)(param_1 + 0x16e9), uVar9 != 0 &&
               ((*(uint *)(param_1 + 0x28) & 0x800) != 0)) && (3 < rtw_drv_log_level)))) {
            printk("%s%sRTW: [PHYDM] Detected type %d radar signal!\n",&_LC1,&_LC1,
                   *(undefined1 *)(param_1 + 0x16d6));
          }
        }
        else {
          uVar9 = 0;
        }
      }
      else {
        uVar9 = phydm_dfs_hist_log(param_1);
      }
      goto LAB_000de2b2;
    }
    if (((*(char *)(param_1 + 0x16d2) != '\0') && ((*(uint *)(param_1 + 0x28) & 0x800) != 0)) &&
       (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Radar is masked : mask_hist large than thd\n",&_LC1,&_LC1);
    }
    iVar21 = 0x169c;
    cVar14 = *(char *)(param_1 + 0x169c) + '\x01';
    *(char *)(param_1 + 0x169c) = cVar14;
    if (cVar14 == '\x05') {
      uVar18 = 0;
      goto LAB_000de372;
    }
    uVar18 = 0;
LAB_000de2d0:
    if (*(byte *)(param_1 + 0x169f) == bVar12) goto LAB_000de33c;
    if ((byte)(&DAT_000016bb)[param_1] <= bVar12) goto LAB_000de39e;
    *(undefined1 *)(param_1 + 0x169f) = (&DAT_000016bb)[param_1];
  }
  uVar17 = (uint)*(byte *)(param_1 + 0x16b2) +
           (int)((uint)*(byte *)(param_1 + 0x169f) - (uint)*(byte *)(param_1 + 0x169d)) / 2 & 0xff;
  if (uVar17 < *(byte *)(param_1 + 0x16b0)) {
    uVar17 = (uint)*(byte *)(param_1 + 0x16b0);
  }
  uVar15 = (undefined1)uVar17;
  if (0x1e < uVar17) {
    uVar15 = 0x1f;
  }
  *(undefined1 *)(param_1 + 0x16b1) = uVar15;
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    uVar11 = 0x1f00;
    uVar7 = 0x918;
  }
  else {
    uVar11 = 0xf0;
    uVar7 = 0xa50;
  }
  odm_set_bb_reg(param_1,uVar7,uVar11);
LAB_000de33c:
  if (((*(char *)(param_1 + 0x16d1) != '\0') && ((*(uint *)(param_1 + 0x28) & 0x800) != 0)) &&
     (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] fault_flag_det[%d], fault_flag_psd[%d], DFS_detected [%d]\n",&_LC1,
           &_LC1,uVar9,0,uVar18);
  }
  return uVar18;
}
