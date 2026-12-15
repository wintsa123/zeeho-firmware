// 功能：功能未能确认；可见对 _mcount、ieee80211_wake_queues_by_reason 的调用。
// rea decompile_all
// name: ieee80211_reconfig
// address: 0x126248
// body: available
// range: 0x126248-0x12629b inclusive
// range: 0x1262a0-0x12634b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ieee80211_reconfig(long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  
  _mcount();
  if (*(char *)(param_1 + 0x281) != '\0') {
    *(undefined1 *)(param_1 + 0x282) = 1;
  }
  ieee80211_wake_queues_by_reason(param_1,6);
  if (*(char *)(param_1 + 0x281) == '\0') {
    return 0;
  }
  *(undefined4 *)(param_1 + 0xb68) = 1;
  uVar1 = round_jiffies(_jiffies + 500);
  mod_timer(param_1 + 0xb70,uVar1);
  *(undefined1 *)(param_1 + 0x281) = 0;
  *(undefined8 *)(param_1 + 0xbb0) = *(undefined8 *)(param_1 + 0xb80);
  DataSynchronizationBarrier(3,3,0);
  plVar2 = *(long **)(param_1 + 0xdf8);
  *(undefined1 *)(param_1 + 0x282) = 0;
  for (; plVar2 != (long *)(param_1 + 0xdf8); plVar2 = (long *)*plVar2) {
    while ((int)plVar2[0x18e] != 2) {
      plVar2 = (long *)*plVar2;
      if (plVar2 == (long *)(param_1 + 0xdf8)) goto LAB_0012631c;
    }
    ieee80211_sta_restart(plVar2);
  }
LAB_0012631c:
  mod_timer(param_1 + 3000,_jiffies + 1);
  *(undefined8 *)(param_1 + 0xbf8) = *(undefined8 *)(param_1 + 0xbc8);
  return 0;
}

