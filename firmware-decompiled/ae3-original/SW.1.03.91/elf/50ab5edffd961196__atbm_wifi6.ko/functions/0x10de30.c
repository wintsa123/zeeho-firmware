// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: ieee80211_mgd_disassoc
// address: 0x10de30
// body: available
// range: 0x10de30-0x10e027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_mgd_disassoc(long param_1,long *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  long lVar4;
  
  _mcount();
  if (param_2 == (long *)0x0) {
    mutex_lock(param_1 + 0x58);
    mutex_lock(param_1 + 0x538);
    lVar4 = lRam0000000000000000;
    if (*(long *)(param_1 + 0x560) != lRam0000000000000000) {
      mutex_unlock(param_1 + 0x538);
      goto LAB_0010ded4;
    }
  }
  else {
    mutex_lock(param_1 + 0x538);
    lVar4 = *param_2;
    if (*(long *)(param_1 + 0x560) != *param_2) {
      mutex_unlock(param_1 + 0x538);
      return 0;
    }
  }
  sVar1 = *(short *)(lVar4 + 0x38);
  sVar2 = *(short *)(lVar4 + 0x3a);
  sVar3 = *(short *)(lVar4 + 0x3c);
  FUN_0010c348(param_1,0,1);
  FUN_0010b058(param_1,*(long *)(param_1 + 0x560) + 0x38,0xa0,(short)param_2[3],
               *(byte *)((long)param_2 + 0x1a) ^ 1);
  lVar4 = *(long *)(param_1 + 0x500);
  if ((lVar4 != 0) &&
     ((sVar1 == *(short *)(lVar4 + 0x1c) && sVar2 == *(short *)(lVar4 + 0x1e)) &&
      sVar3 == *(short *)(lVar4 + 0x20))) {
    printk(&DAT_002b6c50,atbm_log,"ieee80211_mgd_disassoc");
    FUN_0010af98(param_1,*(undefined8 *)(param_1 + 0x500));
  }
  lVar4 = *(long *)(param_1 + 0x508);
  if ((lVar4 != 0) &&
     ((sVar1 == *(short *)(lVar4 + 0x3a) && sVar2 == *(short *)(lVar4 + 0x3c)) &&
      sVar3 == *(short *)(lVar4 + 0x3e))) {
    printk(&DAT_002b6c68,atbm_log,"ieee80211_mgd_disassoc");
    FUN_0010b010(param_1,*(undefined8 *)(param_1 + 0x508));
  }
  sta_info_flush(*(undefined8 *)(param_1 + 0x160),param_1);
  mutex_lock(*(long *)(param_1 + 0x160) + 0xe58);
  ieee80211_recalc_idle(*(undefined8 *)(param_1 + 0x160));
  mutex_unlock(*(long *)(param_1 + 0x160) + 0xe58);
  mutex_unlock(param_1 + 0x538);
  if (param_2 != (long *)0x0) {
    return 0;
  }
LAB_0010ded4:
  mutex_unlock(param_1 + 0x58);
  return 0;
}

