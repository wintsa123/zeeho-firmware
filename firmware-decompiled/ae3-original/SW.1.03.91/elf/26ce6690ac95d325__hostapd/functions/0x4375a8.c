// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_004375a8
// address: 0x4375a8
// body: available
// range: 0x4375a8-0x437ad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004375a8(long *param_1,char *param_2,size_t param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  uint param6;
  long lVar13;
  long lVar14;
  ulong uVar15;
  size_t sVar16;
  char *param4;
  int local_10 [4];
  
  lVar13 = *param_1;
  lVar14 = *(long *)(lVar13 + 0x890);
  pcVar9 = (char *)FUN_0040dff8(*(undefined4 *)(lVar13 + 0x30));
  iVar7 = snprintf(param_2,param_3,
                   "state=%s\nphy=%s\nfreq=%d\nnum_sta_non_erp=%d\nnum_sta_no_short_slot_time=%d\nnum_sta_no_short_preamble=%d\nolbc=%d\nnum_sta_ht_no_gf=%d\nnum_sta_no_ht=%d\nnum_sta_ht_20_mhz=%d\nnum_sta_ht40_intolerant=%d\nolbc_ht=%d\nht_op_mode=0x%x\n"
                   ,pcVar9,(char *)(lVar13 + 0x20),*(int *)(lVar13 + 0x8b0),*(int *)(lVar13 + 0x8b8)
                   ,*(int *)(lVar13 + 0x8bc),*(int *)(lVar13 + 0x8c0),*(int *)(lVar13 + 0x8c4),
                   *(int *)(lVar13 + 0x8c8),*(int *)(lVar13 + 0x8cc),*(int *)(lVar13 + 0x8d0),
                   *(int *)(lVar13 + 0x8d4),*(int *)(lVar13 + 0x8d8),
                   (uint)*(ushort *)(lVar13 + 0x8dc));
  if ((iVar7 < 0) || (uVar15 = (ulong)iVar7, param_3 <= uVar15)) {
    iVar7 = 0;
  }
  else {
    sVar16 = param_3 - uVar15;
    if (((*(byte *)(lVar13 + 0x48) >> 1 & 1) == 0) || (*(uint *)(lVar13 + 0x90c) == 0)) {
      iVar8 = snprintf(param_2 + uVar15,sVar16,"cac_time_seconds=%d\ncac_time_left_seconds=N/A\n",
                       *(uint *)(lVar13 + 0x90c) / 1000);
    }
    else {
      FUN_004368bc(lVar13 + 0x910,local_10);
      uVar12 = *(uint *)(lVar13 + 0x90c) / 1000;
      iVar8 = snprintf(param_2 + uVar15,sVar16,"cac_time_seconds=%u\ncac_time_left_seconds=%u\n",
                       uVar12,uVar12 - local_10[0]);
    }
    if ((ulong)(long)iVar8 < sVar16) {
      lVar10 = *(long *)(lVar13 + 0x18);
      iVar7 = iVar7 + iVar8;
      lVar11 = param_1[2];
      sVar16 = param_3 - (long)iVar7;
      if (*(int *)(lVar10 + 300) == 0) {
        iVar8 = 0;
        uVar12 = 0;
      }
      else {
        if (*(int *)(lVar11 + 0x400) == 0) {
          iVar8 = *(int *)(lVar10 + 0x130);
        }
        else {
          iVar8 = 0;
        }
        uVar12 = (uint)(*(int *)(lVar11 + 0x400) == 0);
      }
      param6 = 0;
      if (*(int *)(lVar10 + 0x144) != 0) {
        param6 = (uint)(*(int *)(lVar11 + 0x404) == 0);
      }
      iVar8 = snprintf(param_2 + iVar7,sVar16,
                       "channel=%u\nsecondary_channel=%d\nieee80211n=%d\nieee80211ac=%d\nbeacon_int=%u\ndtim_period=%d\n"
                       ,(uint)*(byte *)(lVar10 + 0x25),iVar8,uVar12,param6,
                       (uint)*(ushort *)(lVar10 + 0x18),*(int *)(lVar11 + 0x58));
      if ((ulong)(long)iVar8 < sVar16) {
        lVar10 = *(long *)(lVar13 + 0x18);
        iVar7 = iVar7 + iVar8;
        if ((*(int *)(lVar10 + 0x144) != 0) && (*(int *)(param_1[2] + 0x404) == 0)) {
          sVar16 = param_3 - (long)iVar7;
          iVar8 = snprintf(param_2 + iVar7,sVar16,
                           "vht_oper_chwidth=%d\nvht_oper_centr_freq_seg0_idx=%d\nvht_oper_centr_freq_seg1_idx=%d\nvht_caps_info=%08x\n"
                           ,(uint)*(byte *)(lVar10 + 0x14c),(uint)*(byte *)(lVar10 + 0x14d),
                           (uint)*(byte *)(lVar10 + 0x14e),*(uint *)(lVar10 + 0x140));
          if (sVar16 <= (ulong)(long)iVar8) {
            return iVar7;
          }
          iVar7 = iVar7 + iVar8;
        }
        if (((*(int *)(*(long *)(lVar13 + 0x18) + 0x144) != 0) &&
            (*(int *)(param_1[2] + 0x404) == 0)) && (lVar14 != 0)) {
          sVar16 = param_3 - (long)iVar7;
          snprintf(param_2 + iVar7,sVar16,"rx_vht_mcs_map=%04x\ntx_vht_mcs_map=%04x\n",
                   (uint)*(ushort *)(lVar14 + 0x38),(uint)*(ushort *)(lVar14 + 0x3c));
          if (sVar16 < 0x29) {
            return iVar7;
          }
          iVar7 = iVar7 + 0x28;
        }
        if ((*(int *)(*(long *)(lVar13 + 0x18) + 300) != 0) && (*(int *)(param_1[2] + 0x400) == 0))
        {
          sVar16 = param_3 - (long)iVar7;
          snprintf(param_2 + iVar7,sVar16,"ht_caps_info=%04x\n",
                   (uint)*(ushort *)(param_1[1] + 0x128));
          if (sVar16 < 0x13) {
            return iVar7;
          }
          iVar7 = iVar7 + 0x12;
        }
        if (((*(int *)(*(long *)(lVar13 + 0x18) + 300) != 0) && (*(int *)(param_1[2] + 0x400) == 0))
           && (lVar14 != 0)) {
          iVar7 = FUN_00436820(param_2,param_3,(long)iVar7,lVar14 + 0x22);
        }
        if ((*(long *)(lVar13 + 0x8a0) != 0) && (*(int *)(lVar13 + 0x898) != 0)) {
          sVar16 = param_3 - (long)iVar7;
          snprintf(param_2 + iVar7,sVar16,"supported_rates=");
          if (sVar16 < 0x11) {
            return iVar7;
          }
          iVar7 = iVar7 + 0x10;
          lVar10 = 0;
          while( true ) {
            uVar15 = param_3 - (long)iVar7;
            iVar8 = (int)lVar10;
            if (*(int *)(lVar13 + 0x898) <= iVar8) break;
            lVar11 = lVar10 * 8;
            lVar10 = lVar10 + 1;
            pcVar9 = " ";
            if (iVar8 < 1) {
              pcVar9 = "";
            }
            iVar8 = snprintf(param_2 + iVar7,uVar15,"%s%02x",pcVar9,
                             *(int *)(*(long *)(lVar13 + 0x8a0) + lVar11) / 5);
            if (uVar15 <= (ulong)(long)iVar8) {
              return iVar7;
            }
            iVar7 = iVar7 + iVar8;
          }
          snprintf(param_2 + iVar7,uVar15,"\n");
          if (uVar15 < 2) {
            return iVar7;
          }
          iVar7 = iVar7 + 1;
        }
        lVar10 = 0;
        do {
          if ((lVar14 == 0) || (*(int *)(lVar14 + 4) <= (int)lVar10)) goto LAB_00437960;
          lVar11 = *(long *)(lVar14 + 8) + lVar10 * 0x50;
          lVar10 = lVar10 + 1;
        } while (*(int *)(lVar11 + 4) != *(int *)(lVar13 + 0x8b0));
        sVar16 = param_3 - (long)iVar7;
        iVar8 = snprintf(param_2 + iVar7,sVar16,"max_txpower=%u\n",(uint)*(byte *)(lVar11 + 0xc));
        if ((ulong)(long)iVar8 < sVar16) {
          iVar7 = iVar7 + iVar8;
LAB_00437960:
          for (uVar15 = 0; uVar15 < *(ulong *)(lVar13 + 0x38); uVar15 = uVar15 + 1) {
            sVar16 = param_3 - (long)iVar7;
            lVar14 = *(long *)(*(long *)(lVar13 + 0x40) + uVar15 * 8);
            param4 = *(char **)(lVar14 + 0x10);
            bVar1 = *(byte *)(lVar14 + 0x1d);
            bVar2 = *(byte *)(lVar14 + 0x1e);
            bVar3 = *(byte *)(lVar14 + 0x1f);
            bVar4 = *(byte *)(lVar14 + 0x20);
            bVar5 = *(byte *)(lVar14 + 0x21);
            bVar6 = *(byte *)(lVar14 + 0x22);
            pcVar9 = (char *)FUN_00427264(param4 + 0x108,*(undefined8 *)(param4 + 0x128));
            iVar8 = (int)uVar15;
            iVar8 = snprintf(param_2 + iVar7,sVar16,
                             "bss[%d]=%s\nbssid[%d]=%02x:%02x:%02x:%02x:%02x:%02x\nssid[%d]=%s\nnum_sta[%d]=%d\n"
                             ,iVar8,param4,iVar8,(uint)bVar1,(uint)bVar2,(uint)bVar3,(uint)bVar4,
                             (uint)bVar5,(uint)bVar6,iVar8,pcVar9,iVar8,*(int *)(lVar14 + 0x24));
            if (iVar8 < 0) {
              return iVar7;
            }
            if (sVar16 <= (ulong)(long)iVar8) {
              return iVar7;
            }
            iVar7 = iVar7 + iVar8;
          }
          if ((*(int *)(param_1[2] + 0x60) != 0) &&
             (param_3 = param_3 - (long)iVar7,
             iVar8 = snprintf(param_2 + iVar7,param_3,"chan_util_avg=%u\n",*(uint *)(lVar13 + 0x904)
                             ), (ulong)(long)iVar8 < param_3)) {
            iVar7 = iVar7 + iVar8;
          }
        }
      }
    }
  }
  return iVar7;
}

