// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0001f8c4、snprintf、FUN_00042600、FUN_000425a8、FUN_00032f98，使用字符串 "state=%s phy=%s freq=%d num_sta_non_erp=%d nu…"，并访问全局量 LAB_000432b6，根据条件分支处理。
// 名称：FUN_00042fd0
// 地址：0x42fd0
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_00042fd0(int *param_1,char *param_2,size_t param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int param6;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint param9;
  char *param4;
  int iVar15;
  int local_30 [3];

  iVar12 = *param_1;
  iVar13 = *(int *)(iVar12 + 0x464);
  pcVar7 = (char *)FUN_0001f8c4(*(undefined4 *)(iVar12 + 0x20));
  uVar8 = snprintf(param_2,param_3,
                   "state=%s\nphy=%s\nfreq=%d\nnum_sta_non_erp=%d\nnum_sta_no_short_slot_time=%d\nnum_sta_no_short_preamble=%d\nolbc=%d\nnum_sta_ht_no_gf=%d\nnum_sta_no_ht=%d\nnum_sta_ht_20_mhz=%d\nnum_sta_ht40_intolerant=%d\nolbc_ht=%d\nht_op_mode=0x%x\n"
                   ,pcVar7,(char *)(iVar12 + 0x10),*(int *)(iVar12 + 0x474),*(int *)(iVar12 + 0x47c)
                   ,*(int *)(iVar12 + 0x480),*(int *)(iVar12 + 0x484),*(int *)(iVar12 + 0x488),
                   *(int *)(iVar12 + 0x48c),*(int *)(iVar12 + 0x490),*(int *)(iVar12 + 0x494),
                   *(int *)(iVar12 + 0x498),*(int *)(iVar12 + 0x49c),
                   (uint)*(ushort *)(iVar12 + 0x4a0));
  if (((int)uVar8 < 0) || (param_3 <= uVar8)) {
    uVar8 = 0;
  }
  else {
    uVar14 = param_3 - uVar8;
    if (((*(byte *)(iVar12 + 0x2c) & 2) == 0) || (*(uint *)(iVar12 + 0x4d4) == 0)) {
      uVar9 = snprintf(param_2 + uVar8,uVar14,"cac_time_seconds=%d\ncac_time_left_seconds=N/A\n",
                       *(uint *)(iVar12 + 0x4d4) / 1000);
    }
    else {
      FUN_00042600(iVar12 + 0x4d8,local_30);
      uVar9 = snprintf(param_2 + uVar8,uVar14,"cac_time_seconds=%u\ncac_time_left_seconds=%u\n",
                       *(uint *)(iVar12 + 0x4d4) / 1000,
                       *(uint *)(iVar12 + 0x4d4) / 1000 - local_30[0]);
    }
    if ((-1 < (int)uVar9) && (uVar9 < uVar14)) {
      iVar11 = *(int *)(iVar12 + 0xc);
      uVar8 = uVar8 + uVar9;
      uVar14 = *(uint *)(iVar11 + 0x1c);
      iVar15 = param_1[2];
      if (*(int *)(iVar11 + 0x120) == 0) {
        uVar9 = 0;
        param6 = 0;
      }
      else {
        if (*(byte *)(iVar15 + 0x2cc) == 0) {
          param6 = *(int *)(iVar11 + 0x124);
        }
        else {
          param6 = 0;
        }
        uVar9 = *(byte *)(iVar15 + 0x2cc) ^ 1;
      }
      uVar10 = 0;
      if (*(int *)(iVar11 + 0x138) != 0) {
        uVar10 = *(byte *)(iVar15 + 0x2cd) ^ 1;
      }
      param9 = 0;
      if (*(int *)(iVar11 + 0x180) != 0) {
        param9 = *(byte *)(iVar15 + 0x2ce) ^ 1;
      }
      uVar9 = snprintf(param_2 + uVar8,param_3 - uVar8,
                       "channel=%u\nedmg_enable=%d\nedmg_channel=%d\nsecondary_channel=%d\nieee80211n=%d\nieee80211ac=%d\nieee80211ax=%d\nbeacon_int=%u\ndtim_period=%d\n"
                       ,(uint)*(byte *)(iVar11 + 0x19),uVar14,(uint)*(byte *)(iVar11 + 0x20),param6,
                       uVar9,uVar10,param9,(uint)*(ushort *)(iVar11 + 0xc),*(int *)(iVar15 + 0x58));
      if ((-1 < (int)uVar9) && (uVar9 < param_3 - uVar8)) {
        iVar11 = *(int *)(iVar12 + 0xc);
        uVar8 = uVar8 + uVar9;
        if ((*(int *)(iVar11 + 0x138) != 0) && (*(char *)(param_1[2] + 0x2cd) == '\0')) {
          uVar14 = (uint)*(byte *)(iVar11 + 0x141);
          uVar9 = snprintf(param_2 + uVar8,param_3 - uVar8,
                           "vht_oper_chwidth=%d\nvht_oper_centr_freq_seg0_idx=%d\nvht_oper_centr_freq_seg1_idx=%d\nvht_caps_info=%08x\n"
                           ,(uint)*(byte *)(iVar11 + 0x140),uVar14,(uint)*(byte *)(iVar11 + 0x142),
                           *(uint *)(iVar11 + 0x134));
          if ((int)uVar9 < 0) {
            return uVar8;
          }
          if (param_3 - uVar8 <= uVar9) {
            return uVar8;
          }
          uVar8 = uVar8 + uVar9;
        }
        if (((*(int *)(*(int *)(iVar12 + 0xc) + 0x138) != 0) &&
            (*(char *)(param_1[2] + 0x2cd) == '\0')) && (iVar13 != 0)) {
          uVar14 = (uint)*(ushort *)(iVar13 + 0x30);
          uVar9 = snprintf(param_2 + uVar8,param_3 - uVar8,
                           "rx_vht_mcs_map=%04x\ntx_vht_mcs_map=%04x\n",
                           (uint)*(ushort *)(iVar13 + 0x2c),uVar14);
          if ((int)uVar9 < 0) {
            return uVar8;
          }
          if (param_3 - uVar8 <= uVar9) {
            return uVar8;
          }
          uVar8 = uVar8 + uVar9;
        }
        if ((*(int *)(*(int *)(iVar12 + 0xc) + 0x120) != 0) &&
           (*(char *)(param_1[2] + 0x2cc) == '\0')) {
          uVar9 = snprintf(param_2 + uVar8,param_3 - uVar8,"ht_caps_info=%04x\n",
                           (uint)*(ushort *)(param_1[1] + 0x11c));
          if ((int)uVar9 < 0) {
            return uVar8;
          }
          if (param_3 - uVar8 <= uVar9) {
            return uVar8;
          }
          uVar8 = uVar8 + uVar9;
        }
        if (((*(int *)(*(int *)(iVar12 + 0xc) + 0x120) != 0) &&
            (*(char *)(param_1[2] + 0x2cc) == '\0')) && (iVar13 != 0)) {
          uVar8 = FUN_000425a8(param_2,param_3,uVar8,iVar13 + 0x16);
        }
        if ((*(int *)(iVar12 + 0x46c) != 0) && (*(int *)(iVar12 + 0x468) != 0)) {
          uVar9 = snprintf(param_2 + uVar8,param_3 - uVar8,"supported_rates=");
          if ((int)uVar9 < 0) {
            return uVar8;
          }
          if (param_3 - uVar8 <= uVar9) {
            return uVar8;
          }
          uVar8 = uVar8 + uVar9;
          iVar11 = 0;
          while( true ) {
            uVar9 = param_3 - uVar8;
            if (*(int *)(iVar12 + 0x468) <= iVar11) break;
            uVar14 = *(int *)(*(int *)(iVar12 + 0x46c) + iVar11 * 8) / 5;
            pcVar7 = " ";
            if (iVar11 == 0) {
              pcVar7 = "";
            }
            uVar10 = snprintf(param_2 + uVar8,uVar9,"%s%02x",pcVar7,uVar14);
            if ((int)uVar10 < 0) {
              return uVar8;
            }
            if (uVar9 <= uVar10) {
              return uVar8;
            }
            uVar8 = uVar8 + uVar10;
            iVar11 = iVar11 + 1;
          }
          uVar14 = snprintf(param_2 + uVar8,uVar9,"\n",*(int *)(iVar12 + 0x468),uVar14);
          if ((int)uVar14 < 0) {
            return uVar8;
          }
          if (uVar9 <= uVar14) {
            return uVar8;
          }
          uVar8 = uVar8 + uVar14;
        }
        iVar11 = 0;
        while( true ) {
          if ((iVar13 == 0) || (*(int *)(iVar13 + 4) <= iVar11)) goto LAB_000432b6;
          iVar15 = iVar11 * 0x68 + *(int *)(iVar13 + 8);
          if (*(int *)(iVar15 + 4) == *(int *)(iVar12 + 0x474)) break;
          iVar11 = iVar11 + 1;
        }
        uVar14 = snprintf(param_2 + uVar8,param_3 - uVar8,"max_txpower=%u\n",
                          (uint)*(byte *)(iVar15 + 0x10));
        if ((int)uVar14 < 0) {
          return uVar8;
        }
        if (param_3 - uVar8 <= uVar14) {
          return uVar8;
        }
        uVar8 = uVar8 + uVar14;
LAB_000432b6:
        for (uVar14 = 0; uVar14 < *(uint *)(iVar12 + 0x24); uVar14 = uVar14 + 1) {
          iVar13 = *(int *)(*(int *)(iVar12 + 0x28) + uVar14 * 4);
          bVar1 = *(byte *)(iVar13 + 0x11);
          param4 = *(char **)(iVar13 + 8);
          bVar2 = *(byte *)(iVar13 + 0x16);
          bVar3 = *(byte *)(iVar13 + 0x12);
          bVar4 = *(byte *)(iVar13 + 0x13);
          bVar5 = *(byte *)(iVar13 + 0x14);
          bVar6 = *(byte *)(iVar13 + 0x15);
          pcVar7 = (char *)FUN_00032f98(param4 + 0xe0,*(undefined4 *)(param4 + 0x100));
          uVar9 = snprintf(param_2 + uVar8,param_3 - uVar8,
                           "bss[%d]=%s\nbssid[%d]=%02x:%02x:%02x:%02x:%02x:%02x\nssid[%d]=%s\nnum_sta[%d]=%d\n"
                           ,uVar14,param4,uVar14,(uint)bVar1,(uint)bVar3,(uint)bVar4,(uint)bVar5,
                           (uint)bVar6,(uint)bVar2,uVar14,pcVar7,uVar14,*(int *)(iVar13 + 0x18));
          if ((int)uVar9 < 0) {
            return uVar8;
          }
          if (param_3 - uVar8 <= uVar9) {
            return uVar8;
          }
          uVar8 = uVar8 + uVar9;
        }
        if (*(int *)(param_1[2] + 0x60) != 0) {
          uVar14 = snprintf(param_2 + uVar8,param_3 - uVar8,"chan_util_avg=%u\n",
                            *(uint *)(iVar12 + 0x4cc));
          if ((-1 < (int)uVar14) && (uVar14 < param_3 - uVar8)) {
            uVar8 = uVar8 + uVar14;
          }
        }
      }
    }
  }
  return uVar8;
}
