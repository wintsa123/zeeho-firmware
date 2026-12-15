// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: ieee80211_sta_work
// address: 0x112618
// body: available
// range: 0x112618-0x1126db inclusive
// range: 0x1126e0-0x1126eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ieee80211_sta_work(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1 + 0x58;
  lVar2 = param_1 + 0x538;
  _mcount();
  mutex_lock(lVar1);
  mutex_lock(lVar2);
  if ((*(long *)(param_1 + 0x500) != 0) || (*(long *)(param_1 + 0x508) != 0)) {
    if ((_jiffies - *(long *)(param_1 + 0x4c8) < 0) && (*(long *)(param_1 + 0x488) != 0)) {
      if (*(long *)(param_1 + 0x4c8) - *(long *)(param_1 + 0x4c0) < 0) {
        mod_timer(param_1 + 0x480);
        *(undefined8 *)(param_1 + 0x4c0) = *(undefined8 *)(param_1 + 0x490);
        mutex_unlock(lVar2);
        mutex_unlock(lVar1);
        return;
      }
    }
    else {
      FUN_00110108(param_1,0);
    }
  }
  mutex_unlock(lVar2);
  mutex_unlock(lVar1);
  return;
}

