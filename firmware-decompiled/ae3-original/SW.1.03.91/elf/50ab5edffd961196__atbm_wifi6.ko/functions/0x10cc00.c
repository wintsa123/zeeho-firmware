// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: __ieee80211_connection_loss
// address: 0x10cc00
// body: available
// range: 0x10cc00-0x10cc5b inclusive
// range: 0x10cc60-0x10cd47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __ieee80211_connection_loss(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  _mcount();
  lVar3 = *(long *)(param_1 + 0x160);
  if (param_2 == 0) {
    mutex_lock(param_1 + 0x58);
    mutex_lock(param_1 + 0x538);
    lVar2 = *(long *)(param_1 + 0x560);
    if (lVar2 == 0) {
      mutex_unlock(param_1 + 0x538);
      mutex_unlock(param_1 + 0x58);
      return;
    }
  }
  else {
    mutex_lock(param_1 + 0x538);
    lVar2 = *(long *)(param_1 + 0x560);
    if (lVar2 == 0) {
      mutex_unlock(param_1 + 0x538);
      return;
    }
  }
  lVar1 = lVar3 + 0xe58;
  local_8 = (undefined2)*(undefined4 *)(lVar2 + 0x38);
  uStack_6 = (undefined2)*(undefined4 *)(lVar2 + 0x3a);
  uStack_4 = (undefined2)((uint)*(undefined4 *)(lVar2 + 0x3a) >> 0x10);
  printk(&DAT_002b6ae8,atbm_log,param_1 + 0x180,&local_8);
  FUN_0010c348(param_1,0,1);
  FUN_0010b058(param_1,&local_8,0xc0,4,1);
  sta_info_flush(*(undefined8 *)(param_1 + 0x160),param_1);
  ieee80211_work_purge(param_1,&local_8,0x1a,0);
  mutex_lock(lVar1);
  ieee80211_recalc_idle(lVar3);
  mutex_unlock(lVar1);
  mutex_unlock(param_1 + 0x538);
  if (param_2 == 0) {
    mutex_unlock(param_1 + 0x58);
  }
  return;
}

