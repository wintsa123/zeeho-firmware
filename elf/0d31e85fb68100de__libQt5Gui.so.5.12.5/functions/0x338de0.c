// 功能：功能未能确认；可见对 QPainter::restore 的调用。
// rea decompile_all
// name: FUN_00338de0
// address: 0x338de0
// body: available
// range: 0x338de0-0x338eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00338de0(long param_1,QPainter *param_2)

{
  long *plVar1;
  void *pvVar2;
  
  pvVar2 = *(void **)(*(long *)(param_1 + 8) + (ulong)(*(int *)(param_1 + 0x88) - 2) * 8);
  *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + -1;
  if ((*(byte *)(param_1 + 0x80) >> 1 & 1) == 0) {
    if (pvVar2 == (void *)0x0) {
      pvVar2 = operator_new(200);
      FUN_00340760(pvVar2,param_2);
    }
  }
  else {
    *(byte *)(param_1 + 0x80) = *(byte *)(param_1 + 0x80) & 0xfd;
    if (pvVar2 != (void *)0x0) {
      *(byte *)((long)pvVar2 + 0x80) = *(byte *)((long)pvVar2 + 0x80) | 2;
    }
  }
  *(undefined8 *)(*(long *)(param_1 + 8) + (ulong)(*(int *)(param_1 + 0x88) - 1) * 8) = 0;
  QPainter::restore(param_2);
  if (pvVar2 == (void *)0x0) {
    *(undefined8 *)param_2 = 0;
  }
  else {
    *(void **)param_2 = pvVar2;
    FUN_0034083c(0);
  }
  plVar1 = *(long **)(param_1 + 0xb0);
  if (plVar1 != (long *)0x0) {
    *(long *)(param_1 + 0xb8) = plVar1[4];
    (**(code **)(*plVar1 + 8))();
    *(undefined8 *)(param_1 + 0xb0) = 0;
  }
  return;
}

