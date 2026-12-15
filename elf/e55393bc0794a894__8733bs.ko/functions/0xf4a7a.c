// 功能：实现 odm_txpowertracking_new_callback_thermal_meter：初始化、分配或创建对象并建立所需关联；调用 configure_txpower_track、printk、odm_get_rf_reg、phydm_get_multi_thermal_offset、multi_thermal_trim，使用字符串 "%s%sRTW: [RF] ===>odm_txpowertracking_callbac…"，并访问全局量 LAB_000f537c，根据条件分支处理。
// 名称：odm_txpowertracking_new_callback_thermal_meter
// 地址：0xf4a7a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_txpowertracking_new_callback_thermal_meter(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  byte bVar5;
  byte *pbVar7;
  byte *pbVar6;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  char *pcVar11;
  uint uVar12;
  byte bVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 auStack_a8 [2];
  byte local_a6;
  byte local_a4;
  byte local_a3;
  undefined4 local_a0;
  code *local_9c;
  code *local_94;
  code *local_8c;
  byte local_7c [4];
  int local_78 [4];
  char local_68 [4];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined2 local_48;
  byte local_46 [34];
  uint local_24;

  local_24 = 0;
  local_46[0x1e] = 0;
  local_46[0x1f] = 0;
  local_46[0x20] = 0;
  local_46[0x21] = 0;
  local_46[0] = 0;
  local_46[1] = 0;
  local_46[2] = 0;
  local_46[3] = 0;
  local_46[4] = 0;
  local_46[5] = 0;
  local_46[6] = 0;
  local_46[7] = 0;
  local_46[8] = 0;
  local_46[9] = 0;
  local_46[10] = 0;
  local_46[0xb] = 0;
  local_46[0xc] = 0;
  local_46[0xd] = 0;
  local_46[0xe] = 0;
  local_46[0xf] = 0;
  local_46[0x10] = 0;
  local_46[0x11] = 0;
  local_46[0x12] = 0;
  local_46[0x13] = 0;
  local_46[0x14] = 0;
  local_46[0x15] = 0;
  local_46[0x16] = 0;
  local_46[0x17] = 0;
  local_46[0x18] = 0;
  local_46[0x19] = 0;
  local_46[0x1a] = 0;
  local_46[0x1b] = 0;
  local_46[0x1c] = 0;
  local_46[0x1d] = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_68[0] = '\0';
  local_68[1] = '\0';
  local_68[2] = '\0';
  local_68[3] = '\0';
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  local_7c[0] = 0;
  local_7c[1] = 0;
  local_7c[2] = 0;
  local_7c[3] = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_bc = 0;
  local_c0 = 0;
  local_c4 = 0;
  local_c8 = 0;
  configure_txpower_track(param_1,auStack_a8);
  puVar9 = &local_b8;
  (*local_8c)(param_1,&local_ac,&local_b0,&local_b4,puVar9);
  if (*(int *)(param_1 + 0x50) == 0x4000) {
    puVar9 = &local_c8;
    (*local_8c)(param_1,&local_bc,&local_c0,&local_c4,puVar9);
  }
  *(int *)(param_1 + 0x3384) = *(int *)(param_1 + 0x3384) + 1;
  *(undefined1 *)(param_1 + 0x333d) = 1;
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    puVar9 = (undefined4 *)(uint)*(byte *)(param_1 + 0x5770);
    printk("%s%sRTW: [RF] ===>odm_txpowertracking_callback_thermal_meter\n cali_info->bb_swing_idx_cck_base: %d, cali_info->bb_swing_idx_ofdm_base[A]: %d, cali_info->default_ofdm_index: %d\n"
           ,&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x5778),puVar9,*(undefined1 *)(param_1 + 0x5779));
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      puVar9 = (undefined4 *)(uint)*(byte *)(param_1 + 0x2e04);
      printk("%s%sRTW: [RF] cali_info->txpowertrack_control=%d, tssi->thermal[RF_PATH_A]=%d tssi->thermal[RF_PATH_B]=%d\n"
             ,&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x333f),puVar9,*(undefined1 *)(param_1 + 0x2e05)
            );
    }
  }
  if (*(int *)(param_1 + 0x50) == 0x40000) {
    if (local_a3 != 0) {
      bVar13 = 0;
      do {
        bVar1 = odm_get_rf_reg(param_1,(uint)bVar13,local_a0,0x7e);
        local_46[bVar13 + 0x22] = bVar1;
        bVar13 = bVar13 + 1;
      } while (bVar13 < local_a3);
    }
  }
  else if (local_a3 != 0) {
    bVar13 = 0;
    do {
      uVar12 = (uint)bVar13;
      bVar1 = odm_get_rf_reg(param_1,uVar12,local_a0,0xfc00);
      local_46[uVar12 + 0x22] = bVar1;
      if (*(int *)(param_1 + 0x50) == 0x4000) {
        cVar2 = phydm_get_multi_thermal_offset(param_1,uVar12);
        puVar15 = (undefined4 *)(int)(char)(cVar2 + bVar1);
        local_7c[uVar12] = cVar2 + bVar1;
        if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
          uVar4 = phydm_get_multi_thermal_offset(param_1,uVar12);
          printk("%s%sRTW: [RF] thermal_value_temp[%d](%d) = thermal_value[%d](%d) + multi_thermal_trim(%d)\n"
                 ,&_LC0,&_LC0,uVar12,puVar15,uVar12,bVar1,uVar4);
          puVar9 = puVar15;
        }
      }
      else {
        cVar2 = phydm_get_thermal_offset(param_1);
        puVar15 = (undefined4 *)(int)(char)(cVar2 + bVar1);
        local_7c[uVar12] = cVar2 + bVar1;
        if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
          uVar4 = phydm_get_thermal_offset(param_1);
          printk("%s%sRTW: [RF] thermal_value_temp[%d](%d) = thermal_value[%d](%d) + thermal_trim(%d)\n"
                 ,&_LC0,&_LC0,uVar12,puVar15,uVar12,bVar1,uVar4);
          puVar9 = puVar15;
        }
      }
      bVar1 = local_7c[uVar12];
      if ((char)bVar1 < '@') {
        if ((char)bVar1 < '\0') {
          bVar1 = 0;
        }
        local_46[uVar12 + 0x22] = bVar1;
      }
      else {
        local_46[uVar12 + 0x22] = 0x3f;
      }
      bVar13 = bVar13 + 1;
    } while (bVar13 < local_a3);
  }
  if (((*(char *)(param_1 + 0x2e04) == -1) || (*(char *)(param_1 + 0x2e05) == -1)) &&
     (*(char *)(param_1 + 0x333f) != '\x03')) {
    if (local_a3 == 0) {
      return;
    }
    bVar13 = 0;
    do {
      if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] no pg, tssi->thermal[%d] = 0x%x\n",&_LC0,&_LC0,bVar13,
               *(undefined1 *)(param_1 + (uint)bVar13 + 0x2e04));
      }
      bVar13 = bVar13 + 1;
    } while (bVar13 < local_a3);
    return;
  }
  puVar15 = (undefined4 *)0x0;
  puVar16 = (undefined4 *)0x0;
  if (local_a3 != 0) {
    bVar13 = 0;
    do {
      puVar15 = (undefined4 *)(uint)bVar13;
      uVar8 = (uint)*(byte *)((int)puVar15 + param_1 + 0x3377);
      *(undefined1 *)(param_1 + (int)puVar15 * 8 + uVar8 + 0x3356) =
           *(undefined1 *)((int)&local_24 + (int)puVar15);
      uVar8 = uVar8 + 1;
      *(char *)((int)puVar15 + param_1 + 0x3377) = (char)uVar8;
      uVar12 = (uint)local_a4;
      if ((uVar8 & 0xff) == uVar12) {
        *(undefined1 *)((int)puVar15 + param_1 + 0x3377) = 0;
      }
      if (uVar12 != 0) {
        pbVar7 = (byte *)((int)puVar15 * 8 + 0x3356 + param_1);
        do {
          pbVar6 = pbVar7 + 1;
          if (*pbVar7 != 0) {
            local_78[(int)puVar15] = (uint)*pbVar7 + local_78[(int)puVar15];
            local_68[(int)puVar15] = local_68[(int)puVar15] + '\x01';
          }
          pbVar7 = pbVar6;
        } while ((byte *)((uVar12 - 1 & 0xff) + 0x3357 + param_1 + (int)puVar15 * 8) != pbVar6);
      }
      if (local_68[(int)puVar15] != '\0') {
        uVar3 = __aeabi_uidiv(local_78[(int)puVar15]);
        *(undefined1 *)((int)&local_24 + (int)puVar15) = uVar3;
        if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
          puVar9 = puVar15;
          printk("%s%sRTW: [RF] AVG Thermal Meter = 0x%X, tssi->thermal[%d] = 0x%x\n",&_LC0,&_LC0,
                 uVar3,puVar15,*(undefined1 *)((int)puVar15 + param_1 + 0x2e04));
        }
      }
      bVar5 = *(byte *)((int)&local_24 + (int)puVar15);
      bVar1 = *(byte *)((int)puVar15 + param_1 + 0x3346);
      if (bVar1 < bVar5) {
        bVar5 = bVar5 - bVar1;
      }
      else {
        bVar5 = bVar1 - bVar5;
      }
      (local_46 + 0x1e)[(int)puVar15] = bVar5;
      bVar1 = *(byte *)(param_1 + 0x334a);
      if ((uint)bVar1 < (local_24 & 0xff)) {
        bVar1 = (char)local_24 - bVar1;
      }
      else {
        bVar1 = bVar1 - (char)local_24;
      }
      puVar15 = (undefined4 *)(uint)bVar1;
      bVar1 = *(byte *)(param_1 + 0x334b);
      if ((uint)bVar1 < (local_24 & 0xff)) {
        bVar1 = (char)local_24 - bVar1;
      }
      else {
        bVar1 = bVar1 - (char)local_24;
      }
      puVar16 = (undefined4 *)(uint)bVar1;
      bVar13 = bVar13 + 1;
    } while (bVar13 < local_a3);
    if (local_a3 != 0) {
      bVar13 = 0;
      do {
        if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
          puVar9 = (undefined4 *)(uint)local_46[bVar13 + 0x1e];
          printk("%s%sRTW: [RF] (delta[%d], delta_LCK, delta_IQK) = (%d, %d, %d)\n",&_LC0,&_LC0,
                 bVar13,puVar9,puVar15,puVar16);
        }
        bVar13 = bVar13 + 1;
      } while (bVar13 < local_a3);
    }
  }
  if (((**(char **)(param_1 + 0x1120) == '\0') && (*(char *)(param_1 + 0x5a12) == '\0')) &&
     (puVar10 = (undefined4 *)(uint)local_a6, puVar10 <= puVar15)) {
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] delta_LCK(%d) >= threshold_iqk(%d)\n",&_LC0,&_LC0,puVar15,puVar10);
      puVar9 = puVar10;
    }
    *(char *)(param_1 + 0x334a) = (char)local_24;
    if ((*(uint *)(param_1 + 0x50) & 0xa0) == 0) {
      if (local_94 != (code *)0x0) {
        (*local_94)(param_1);
      }
    }
    else if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] Do not do LCK\n",&_LC0,&_LC0,rtw_drv_log_level,puVar9);
    }
  }
  if (local_a3 != 0) {
    bVar13 = 0;
    iVar14 = param_1 + 0x3328;
    do {
      if (bVar13 == 1) {
        odm_move_memory(param_1,local_46,local_b4,0x1e);
        odm_move_memory(param_1,&local_64,local_b8,0x1e);
      }
      else if (bVar13 == 2) {
        odm_move_memory(param_1,local_46,local_bc,0x1e);
        odm_move_memory(param_1,&local_64,local_c0,0x1e);
      }
      else if (bVar13 == 3) {
        odm_move_memory(param_1,local_46,local_c4,0x1e);
        odm_move_memory(param_1,&local_64,local_c8,0x1e);
      }
      else {
        odm_move_memory(param_1,local_46,local_ac,0x1e);
        odm_move_memory(param_1,&local_64,local_b0,0x1e);
      }
      uVar12 = (uint)bVar13;
      *(undefined1 *)(iVar14 + (uint)bVar13 + 0x6e) = *(undefined1 *)(iVar14 + (uint)bVar13 + 0x6a);
      bVar5 = local_46[bVar13 + 0x22];
      bVar1 = *(byte *)(param_1 + (uint)bVar13 + 0x2e04);
      if (bVar1 < bVar5) {
        local_46[uVar12 + 0x1e] = bVar5 - bVar1;
        if (0x1d < (byte)(bVar5 - bVar1)) {
          local_46[uVar12 + 0x1e] = 0x1d;
        }
        if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
          puVar9 = (undefined4 *)(uint)local_46[local_46[uVar12 + 0x1e]];
          printk("%s%sRTW: [RF] delta_swing_table_idx_tup[%d]=%d Path=%d\n",&_LC0,&_LC0,
                 (uint)local_46[uVar12 + 0x1e],puVar9,uVar12);
        }
        bVar1 = local_46[uVar12 + 0x1e];
        bVar5 = local_46[bVar1];
        puVar15 = (undefined4 *)(int)(char)bVar5;
        *(byte *)(iVar14 + uVar12 + 0x6a) = bVar5;
        *(byte *)(iVar14 + uVar12 + 0x2455) = bVar5;
        if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] ******Temp is higher and cali_info->absolute_ofdm_swing_idx[%d]=%d Path=%d\n"
                 ,&_LC0,&_LC0,(uint)bVar1,puVar15,uVar12);
          puVar9 = puVar15;
        }
      }
      else {
        local_46[uVar12 + 0x1e] = bVar1 - bVar5;
        if (0x1d < (byte)(bVar1 - bVar5)) {
          local_46[uVar12 + 0x1e] = 0x1d;
        }
        if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
          puVar9 = (undefined4 *)(uint)(byte)local_68[local_46[uVar12 + 0x1e] + 4];
          printk("%s%sRTW: [RF] delta_swing_table_idx_tdown[%d]=%d Path=%d\n",&_LC0,&_LC0,
                 (uint)local_46[uVar12 + 0x1e],puVar9,uVar12);
        }
        bVar1 = local_46[uVar12 + 0x1e];
        cVar2 = -local_68[bVar1 + 4];
        puVar15 = (undefined4 *)(int)cVar2;
        *(char *)(iVar14 + uVar12 + 0x6a) = cVar2;
        *(char *)(iVar14 + uVar12 + 0x2455) = cVar2;
        if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] ******Temp is lower and cali_info->absolute_ofdm_swing_idx[%d]=%d Path=%d\n"
                 ,&_LC0,&_LC0,(uint)bVar1,puVar15,uVar12);
          puVar9 = puVar15;
        }
      }
      bVar13 = bVar13 + 1;
    } while (bVar13 < local_a3);
    if (local_a3 != 0) {
      pcVar11 = (char *)(param_1 + 0x338e);
      do {
        if (pcVar11[4] == pcVar11[8]) {
          cVar2 = '\0';
        }
        else {
          cVar2 = pcVar11[4] - pcVar11[8];
        }
        *pcVar11 = cVar2;
        pcVar11 = pcVar11 + 1;
      } while ((char *)(param_1 + 0x338f + (uint)(byte)(local_a3 - 1)) != pcVar11);
    }
  }
  if (**(char **)(param_1 + 0x1170) == '\x01') {
    if (*(char *)(param_1 + 0x333f) == '\x01') {
      if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) {
        uVar4 = 2;
      }
      else if (rtw_drv_log_level < 4) {
        uVar4 = 2;
      }
      else {
        printk("%s%sRTW: [RF] **********Enter POWER Tracking MIX_MODE**********\n",&_LC0,&_LC0,
               rtw_drv_log_level,puVar9);
        uVar4 = 2;
      }
    }
    else if (*(char *)(param_1 + 0x333f) == '\x03') {
      uVar4 = 3;
      if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] **********Enter POWER Tracking TSSI_MODE**********\n",&_LC0,&_LC0,
               rtw_drv_log_level,puVar9);
      }
    }
    else {
      uVar4 = 2;
    }
  }
  else if (*(byte *)(param_1 + 0x3318) < 4) {
    if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) {
      uVar4 = 2;
    }
    else if (rtw_drv_log_level < 4) {
      uVar4 = 2;
    }
    else {
      printk("%s%sRTW: [RF] **********Enter POWER Tracking MIX_MODE**********\n",&_LC0,&_LC0,
             rtw_drv_log_level,puVar9);
      uVar4 = 2;
    }
  }
  else if ((byte)(*(byte *)(param_1 + 0x3318) - 4) < 4) {
    if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) {
      uVar4 = 3;
    }
    else if (rtw_drv_log_level < 4) {
      uVar4 = 3;
    }
    else {
      printk("%s%sRTW: [RF] **********Enter POWER Tracking TSSI_MODE**********\n",&_LC0,&_LC0,
             rtw_drv_log_level,puVar9);
      uVar4 = 3;
    }
  }
  else {
    uVar4 = 2;
  }
  if ((*(int *)(param_1 + 0x50) == 0x4000 || *(int *)(param_1 + 0x50) == 0x40000) && (local_a3 != 0)
     ) {
    bVar13 = 0;
    do {
      (*local_9c)(param_1,uVar4,bVar13,0);
      bVar13 = bVar13 + 1;
    } while (bVar13 < local_a3);
  }
  if ((((**(char **)(param_1 + 0x1120) == '\0') && (*(char *)(param_1 + 0x5a12) == '\0')) &&
      ((*(char *)(param_1 + 0x118c) != '\0' || (**(char **)(param_1 + 0x1170) != '\0')))) &&
     (puVar15 = (undefined4 *)(uint)local_a6, puVar15 <= puVar16)) {
    *(char *)(param_1 + 0x334b) = (char)local_24;
    if ((((((*(uint *)(param_1 + 0x27c8) & 1) == 0) || (rtw_drv_log_level < 4)) ||
         (printk("%s%sRTW: [RF] delta_IQK(%d) >= threshold_iqk(%d)\n",&_LC0,&_LC0,puVar16,puVar15),
         (*(uint *)(param_1 + 0x27c8) & 1) == 0)) ||
        ((rtw_drv_log_level < 4 ||
         (printk("%s%sRTW: [RF] Do IQK\n",&_LC0,&_LC0,rtw_drv_log_level,puVar15),
         (*(uint *)(param_1 + 0x27c8) & 1) == 0)))) || (rtw_drv_log_level < 4)) goto LAB_000f537c;
    printk("%s%sRTW: [RF] Do TSSI DCK\n",&_LC0,&_LC0,rtw_drv_log_level,puVar15);
    puVar9 = puVar15;
  }
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] <===%s\n",&_LC0,&_LC0,"odm_txpowertracking_new_callback_thermal_meter",
           puVar9);
  }
LAB_000f537c:
  *(undefined1 *)(param_1 + 0x333c) = 0;
  return;
}
