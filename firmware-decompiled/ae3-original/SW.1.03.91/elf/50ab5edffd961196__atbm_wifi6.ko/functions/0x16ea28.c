// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_internal_stop_rx
// address: 0x16ea28
// body: available
// range: 0x16ea28-0x16ec23 inclusive
// range: 0x16ec28-0x16ec4b inclusive
// range: 0x16ec50-0x16ec87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int atbm_internal_stop_rx(long param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_9;
  int local_8;
  undefined4 local_4;
  
  _mcount();
  local_9 = 0;
  if (ETF_bStartRx == '\0') {
    printk(&DAT_002c3898,atbm_log);
    return -0x16;
  }
  lVar4 = *(long *)(param_1 + 0x530);
  if ((lVar4 == 0) && (lVar4 = *(long *)(param_1 + 0x538), lVar4 == 0)) {
    *(undefined4 *)(param_1 + 0x130c) = 0;
LAB_0016ec38:
    iVar3 = 0;
  }
  else {
    iVar3 = wsm_write_mib(param_1,0x1038,&local_9,1,*(undefined4 *)(lVar4 + 0x178));
    if (iVar3 != 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x16ec4c);
      (*pcVar2)();
    }
    *(undefined4 *)(param_1 + 0x130c) = 0;
    if ((*(long *)(param_1 + 0x530) == 0) && (*(long *)(param_1 + 0x538) == 0)) goto LAB_0016ec38;
    mutex_lock(param_1 + 0x598);
    local_4 = *(undefined4 *)(param_1 + 0x130c);
    local_8 = *(int *)(param_1 + 0x1308) << 0x10;
    iVar3 = wsm_set_chantype_func(param_1,&local_8,0);
    if (iVar3 != 0) {
      printk(&DAT_002c3560,atbm_log,iVar3);
    }
    mutex_unlock(param_1 + 0x598);
  }
  ETF_bStartRx = 0;
  if (g_EtfRxMode == 0) {
    local_8 = 0;
    atbm_direct_read_reg_32(g_hw_priv,0xacd002c,&local_8);
    uVar5 = 0x24;
  }
  else {
    if (g_EtfRxMode != 1) {
      local_8 = 0;
      atbm_direct_read_reg_32(g_hw_priv,0xacd002c,&local_8);
      iVar6 = local_8;
      local_8 = 0;
      atbm_direct_read_reg_32(g_hw_priv,0xacd012c,&local_8);
      iVar6 = local_8 + iVar6;
      local_8 = 0;
      atbm_direct_read_reg_32(g_hw_priv,0xacd0024,&local_8);
      iVar1 = local_8;
      local_8 = 0;
      atbm_direct_read_reg_32(g_hw_priv,0xacd0130,&local_8);
      iVar1 = local_8 + iVar1;
      goto LAB_0016eb70;
    }
    local_8 = 0;
    atbm_direct_read_reg_32(g_hw_priv,0xacd012c,&local_8);
    uVar5 = 0x130;
  }
  iVar6 = local_8;
  local_8 = 0;
  atbm_direct_read_reg_32(g_hw_priv,uVar5 | 0xacd0000,&local_8);
  iVar1 = local_8;
LAB_0016eb70:
  if (param_2 != (int *)0x0) {
    *param_2 = iVar6 - iVar1;
    param_2[1] = iVar1;
  }
  printk(&DAT_002c38c8,atbm_log);
  atbm_ETF_RxResetCount();
  HW_WRITE_REG_BIT(0xacd0000,0x10,0x10,0);
  return iVar3;
}

