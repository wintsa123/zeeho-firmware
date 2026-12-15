// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00168514
// address: 0x168514
// body: available
// range: 0x168514-0x168517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00168514(undefined8 param_1,undefined8 param_2)

{
  uint *__ptr;
  void *pvVar1;
  uint *puVar2;
  
  __ptr = malloc(0x248);
  if (__ptr == (uint *)0x0) {
    puVar2 = (uint *)0x0;
  }
  else {
    *(uint **)(__ptr + 0x22) = __ptr + 0x40;
    pvVar1 = calloc(1,0x2000);
    if (pvVar1 == (void *)0x0) {
      puVar2 = (uint *)0x0;
      free(__ptr);
    }
    else {
      FUN_0016e060(__ptr,0);
      *(undefined **)(__ptr + 0x36) = &DAT_00244440;
      FUN_0016f300(__ptr,pvVar1,0x2000,pvVar1);
      *__ptr = *__ptr & 0xfffffffe;
      *(code **)(__ptr + 0x38) = malloc;
      *(code **)(__ptr + 0x3a) = free;
      *(undefined8 *)(__ptr + 0x3c) = param_1;
      *(undefined8 *)(__ptr + 0x3e) = param_2;
      puVar2 = __ptr;
    }
  }
  return puVar2;
}

