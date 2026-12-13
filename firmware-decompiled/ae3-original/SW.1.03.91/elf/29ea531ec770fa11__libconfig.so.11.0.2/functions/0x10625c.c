// 功能：功能未能确认；可见对 libconfig_yyalloc、libconfig_yyrealloc 的调用。
// rea decompile_all
// name: FUN_0010625c
// address: 0x10625c
// body: available
// range: 0x10625c-0x1062f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 449850a8c640bde12a31352291b1f1616eea8a669ac9a012b302c9233f340861
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010625c(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  void *pvVar3;
  
  if (*(void **)(param_1 + 0x28) == (void *)0x0) {
    puVar2 = libconfig_yyalloc(8);
    *(undefined8 **)(param_1 + 0x28) = puVar2;
    if (puVar2 != (undefined8 *)0x0) goto LAB_00106294;
  }
  else {
    if (*(ulong *)(param_1 + 0x18) < *(long *)(param_1 + 0x20) - 1U) {
      return;
    }
    lVar1 = *(long *)(param_1 + 0x20) + 8;
    pvVar3 = libconfig_yyrealloc(*(void **)(param_1 + 0x28),lVar1 * 8);
    *(void **)(param_1 + 0x28) = pvVar3;
    if (pvVar3 != (void *)0x0) {
      puVar2 = (undefined8 *)((long)pvVar3 + *(long *)(param_1 + 0x20) * 8);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[7] = 0;
      *(long *)(param_1 + 0x20) = lVar1;
      return;
    }
  }
  puVar2 = (undefined8 *)FUN_00105ea8("out of dynamic memory in yyensure_buffer_stack()");
LAB_00106294:
  *puVar2 = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 1;
  return;
}

