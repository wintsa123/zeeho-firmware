// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_004698d8
// address: 0x4698d8
// body: available
// range: 0x4698d8-0x4699cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004698d8(uint *param_1)

{
  long lVar1;
  void *__ptr;
  uint *unaff_x19;
  long lVar2;
  uint unaff_w22;
  void *pvVar3;
  
  lVar2 = DAT_004be038;
  if (((uint *)(*(long *)(DAT_004be038 + -0x30) + 0x20U) <= param_1) &&
     (param_1 < *(uint **)(*(long *)(DAT_004be038 + -0x30) + 8))) {
    lVar2 = DAT_004be038 + -0xe0;
    unaff_w22 = 0x2002;
    unaff_x19 = param_1;
    goto LAB_0046995c;
  }
  FUN_00468adc("Internal error");
  do {
    if ((*unaff_x19 & unaff_w22) == 2) {
      FUN_0046822c(unaff_x19);
      FUN_00468468();
      free(*(void **)(*(long *)(unaff_x19 + 6) + 0x10));
      free(*(void **)(unaff_x19 + 6));
    }
    if ((*unaff_x19 >> 0xb & 1) != 0) {
      __ptr = *(void **)(unaff_x19 + 6);
      unaff_x19[6] = 0;
      unaff_x19[7] = 0;
      while (__ptr != (void *)0x0) {
        pvVar3 = *(void **)((long)__ptr + 0x10);
        free(__ptr);
        __ptr = pvVar3;
      }
    }
    FUN_00468380(unaff_x19);
    unaff_x19 = unaff_x19 + 8;
LAB_0046995c:
  } while (unaff_x19 < *(uint **)(*(long *)(lVar2 + 0xb0) + 8));
  *(uint **)(*(long *)(lVar2 + 0xb0) + 8) = param_1;
  while( true ) {
    lVar1 = *(long *)(lVar2 + 0xb0);
    if ((*(long *)(lVar1 + 0x10) == 0) || (*(long *)(lVar1 + 8) != lVar1 + 0x20)) break;
    *(long *)(lVar2 + 0xb0) = *(long *)(lVar1 + 0x10);
  }
  return;
}

