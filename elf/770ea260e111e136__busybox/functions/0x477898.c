// 功能：功能未能确认；可见对 getchar_unlocked 的调用。
// rea decompile_all
// name: FUN_00477898
// address: 0x477898
// body: available
// range: 0x477898-0x47798f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00477898(int param_1,undefined8 param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  void *__ptr;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  for (lVar5 = 0;
      (DAT_004be068 != 0 && (__ptr = *(void **)(DAT_004be068 + lVar5), __ptr != (void *)0x0));
      lVar5 = lVar5 + 8) {
    if (*(void **)(DAT_004be070 + lVar5) != __ptr) {
      free(__ptr);
    }
  }
  puVar6 = param_3;
  while( true ) {
    uVar1 = getchar_unlocked();
    if ((uVar1 == 0xffffffff) || (DAT_004be080 == uVar1)) {
      if (puVar6 == param_3) goto LAB_0047797c;
      uVar1 = 0;
    }
    puVar7 = puVar6 + 1;
    *puVar6 = (char)uVar1;
    if (uVar1 == 0) break;
    puVar3 = param_3 + param_1;
    puVar6 = puVar7;
    if (param_3 + param_1 == puVar7) goto LAB_00477908;
  }
  for (lVar5 = 0; lVar4 = *(long *)(DAT_004be070 + lVar5), lVar4 != 0; lVar5 = lVar5 + 8) {
    iVar2 = FUN_00484734(lVar4,DAT_004be078);
    if (iVar2 != 0) {
      lVar4 = FUN_00484788(lVar4,iVar2,DAT_004be078,param_3);
    }
    FUN_0047783c(lVar4);
  }
LAB_0047797c:
  puVar3 = param_3;
LAB_00477908:
  *puVar3 = 0;
  return param_3;
}

