// 功能：功能未能确认；可见对 _mcount、__rcu_read_lock 的调用。
// rea decompile_all
// name: atbm_internal_cmd_scan_build
// address: 0x164dd0
// body: available
// range: 0x164dd0-0x164e73 inclusive
// range: 0x164e78-0x164eab inclusive
// range: 0x164eb0-0x164ebb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
atbm_internal_cmd_scan_build
          (long param_1,undefined8 *param_2,undefined8 param_3,undefined1 param_4,undefined8 param_5
          ,undefined1 param_6,undefined8 param_7,undefined1 param_8)

{
  int iVar1;
  void *__dest;
  void *__src;
  
  _mcount();
  *(undefined1 *)(param_2 + 9) = param_8;
  *(undefined1 *)(param_2 + 3) = param_4;
  *(undefined1 *)(param_2 + 7) = param_6;
  *(undefined1 *)((long)param_2 + 0x39) = 1;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = param_3;
  param_2[6] = param_5;
  param_2[8] = param_7;
  __rcu_read_lock();
  __src = *(void **)(param_1 + 0x1318);
  iVar1 = *(int *)(param_1 + 0x1320);
  if (__src == (void *)0x0 || iVar1 == 0) {
    param_2[4] = 0;
    *(undefined4 *)(param_2 + 5) = 0;
  }
  else {
    __dest = (void *)atbm_mem_zalloc((long)iVar1,0x2080020);
    if (__dest == (void *)0x0) {
      __rcu_read_unlock();
      return 0;
    }
    memcpy(__dest,__src,(long)iVar1);
    param_2[4] = __dest;
    *(int *)(param_2 + 5) = iVar1;
  }
  __rcu_read_unlock();
  return 1;
}

