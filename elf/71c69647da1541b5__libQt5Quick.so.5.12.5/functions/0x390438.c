// 功能：功能未能确认；可见对 QMutex::lock、QMutex::unlock 的调用。
// rea decompile_all
// name: FUN_00390438
// address: 0x390438
// body: available
// range: 0x390438-0x39050b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00390438(undefined8 param_1)

{
  long *plVar1;
  void *pvVar2;
  undefined8 local_18 [2];
  void *local_8;
  
  local_8 = (void *)0x0;
  local_18[0] = param_1;
  QMutex::lock();
  plVar1 = (long *)FUN_00392528(&DAT_004514e0,local_18,0);
  if (*plVar1 == DAT_004514e0) {
    pvVar2 = operator_new(0x20);
    FUN_0038f750(pvVar2,local_18[0]);
    local_8 = pvVar2;
    FUN_00392564(&DAT_004514e0,local_18);
  }
  else {
    if (*(int *)(DAT_004514e0 + 0x14) != 0) {
      plVar1 = (long *)FUN_00392528(&DAT_004514e0,local_18,0);
      if (*plVar1 != DAT_004514e0) {
        local_8 = *(void **)(*plVar1 + 0x18);
        goto LAB_00390498;
      }
    }
    local_8 = (void *)0x0;
  }
LAB_00390498:
  QMutex::unlock();
  return local_8;
}

