// 功能：功能未能确认；可见对 _mcount、ieee80211_get_monitor_vif 的调用。
// rea decompile_all
// name: atbm_config
// address: 0x158880
// body: available
// range: 0x158880-0x1588db inclusive
// range: 0x1588e0-0x158923 inclusive
// range: 0x158928-0x1589cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_config(long param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 0x50);
  if ((((*(long *)(lVar5 + 0x770) != 0) && (*(int *)(lVar5 + 0x778) != 1)) &&
      (*(int *)(lVar5 + 0x624) != 0)) && ((param_2 & 0x148) != 0)) {
    if ((((param_2 >> 3 & 1) == 0) || (lVar3 = ieee80211_get_monitor_vif(param_1), lVar3 == 0)) ||
       (*(int *)(lVar3 + 0x3b0) != 6)) {
      if ((param_2 >> 6 & 1) != 0) {
LAB_001588f4:
        *(undefined8 *)(lVar5 + 0x608) = **(undefined8 **)(param_1 + 0x10);
        *(undefined4 *)(lVar5 + 0x620) = *(undefined4 *)(*(long *)(param_1 + 0x10) + 8);
        return 0;
      }
    }
    else if ((param_2 >> 6 & 1) != 0) {
      lVar1 = lVar5 + 0x9b0;
      lVar2 = lVar5 + 0x598;
      down(lVar1);
      mutex_lock(lVar2);
      uVar4 = **(undefined8 **)(param_1 + 0x10);
      *(undefined8 *)(lVar5 + 0x608) = uVar4;
      *(undefined4 *)(lVar5 + 0x620) = *(undefined4 *)(*(long *)(param_1 + 0x10) + 8);
      if (*(int *)(lVar5 + 0xc78) != -1) {
        atbm_stop_monitor_mode(lVar3 + 0x170);
        if (*(int *)(lVar5 + 0xc78) != -1) {
          mutex_unlock(lVar2);
          up(lVar1);
          goto LAB_001588f4;
        }
        uVar4 = *(undefined8 *)(lVar5 + 0x608);
      }
      atbm_start_monitor_mode(lVar3 + 0x170,uVar4);
      mutex_unlock(lVar2);
      up(lVar1);
    }
  }
  return 0;
}

