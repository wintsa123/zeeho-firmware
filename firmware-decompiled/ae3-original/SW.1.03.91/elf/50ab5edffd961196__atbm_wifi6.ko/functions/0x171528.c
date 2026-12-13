// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_internat_cmd_get_txpower
// address: 0x171528
// body: available
// range: 0x171528-0x1718cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int atbm_internat_cmd_get_txpower(undefined8 param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined **ppuVar5;
  char *pcVar6;
  undefined4 local_4;
  
  _mcount();
  if (param_2 == (long *)0x0) {
    iVar2 = 0;
    printk(&DAT_002c4020,atbm_log);
    if (*(int *)(g_hw_priv + 0x1440) == 0x30) goto LAB_0017174c;
LAB_001715a0:
    pcVar6 = MCS_LUT_20M_Modify;
  }
  else {
    if (*param_2 != 0) {
      printk(&DAT_002c3e50,atbm_log,"atbm_internat_cmd_get_txpower");
      return -1;
    }
    lVar4 = atbm_mem_zalloc(0x1000,0x24000c0);
    *param_2 = lVar4;
    if (lVar4 == 0) {
      printk(&DAT_002c3e70,atbm_log,"atbm_internat_cmd_get_txpower");
      return -0xc;
    }
    iVar2 = scnprintf(lVar4,0x1000,"20M:\n");
    if (iVar2 < 1) {
      printk(&DAT_002c3f90,atbm_log,"atbm_internat_cmd_get_txpower",0x2a71);
      return 0;
    }
    if (*(int *)(g_hw_priv + 0x1440) != 0x30) goto LAB_001715a0;
LAB_0017174c:
    cVar1 = FUN_001634d8();
    if (cVar1 == '\0') goto LAB_001715a0;
    pcVar6 = &MCS_LUT_20UL_OFDM_5G;
  }
  lVar4 = 0;
  do {
    local_4 = 0;
    atbm_direct_read_reg_32(g_hw_priv,(int)lVar4 * 4 + 0xacbd520,&local_4);
    if (param_2 == (long *)0x0) {
      printk(&DAT_002c3fd0,atbm_log,(&rate_name)[lVar4],(int)pcVar6[lVar4] >> 2,
             (int)*(char *)((long)&MCS_LUT_20M_delta_mode + lVar4) >> 2,
             (int)*(char *)((long)&MCS_LUT_20M_delta_bw + lVar4) >> 2);
    }
    else {
      iVar3 = scnprintf(*param_2 + (long)iVar2,(long)(0x1000 - iVar2),
                        "%s:power:[%d]dBm mode:[%d]dB bw:[%d]dB\n",(&rate_name)[lVar4],
                        (int)pcVar6[lVar4] >> 2,
                        (int)*(char *)((long)&MCS_LUT_20M_delta_mode + lVar4) >> 2,
                        (int)*(char *)((long)&MCS_LUT_20M_delta_bw + lVar4) >> 2);
      if (iVar3 < 1) {
        printk(&DAT_002c3f90,atbm_log,"atbm_internat_cmd_get_txpower",0x2a83);
        return iVar2;
      }
      iVar2 = iVar2 + iVar3;
    }
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x21);
  if (param_2 == (long *)0x0) {
    printk(&DAT_002c4008,atbm_log);
  }
  else {
    iVar3 = scnprintf(*param_2 + (long)iVar2,(long)(0x1000 - iVar2),"\n40M:\n");
    if (iVar3 < 1) {
      printk(&DAT_002c3f90,atbm_log,"atbm_internat_cmd_get_txpower",0x2a94);
      return iVar2;
    }
    iVar2 = iVar2 + iVar3;
  }
  if (*(int *)(g_hw_priv + 0x1440) == 0x30) {
    cVar1 = FUN_001634d8();
    pcVar6 = (char *)&MCS_LUT_40M_OFDM_5G;
    if (cVar1 != '\0') goto LAB_0017167c;
  }
  pcVar6 = MCS_LUT_40M_Modify;
LAB_0017167c:
  ppuVar5 = &PTR_s_6M_MCS0_MCS32_002d0098;
  lVar4 = 0;
  do {
    local_4 = 0;
    atbm_direct_read_reg_32(g_hw_priv,(int)lVar4 * 4 + 0xacbd5d8,&local_4);
    if (param_2 == (long *)0x0) {
      printk(&DAT_002c3fd0,atbm_log,*ppuVar5,(int)pcVar6[lVar4] >> 2,
             (int)*(char *)((long)&MCS_LUT_40M_delta_mode + lVar4) >> 2,
             (int)*(char *)((long)&MCS_LUT_40M_delta_bw + lVar4) >> 2);
    }
    else {
      iVar3 = scnprintf(*param_2 + (long)iVar2,(long)(0x1000 - iVar2),
                        "%s:power:[%d]dBm mode:[%d]dB bw:[%d]dB\n",*ppuVar5,(int)pcVar6[lVar4] >> 2,
                        (int)*(char *)((long)&MCS_LUT_40M_delta_mode + lVar4) >> 2,
                        (int)*(char *)((long)&MCS_LUT_40M_delta_bw + lVar4) >> 2);
      if (iVar3 < 1) {
        printk(&DAT_002c3f90,atbm_log,"atbm_internat_cmd_get_txpower",0x2aa7);
        return iVar2;
      }
      iVar2 = iVar2 + iVar3;
    }
    lVar4 = lVar4 + 1;
    ppuVar5 = ppuVar5 + 1;
  } while (lVar4 != 0x1f);
  return iVar2;
}

