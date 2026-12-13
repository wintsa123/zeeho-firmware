// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0012081c
// address: 0x12081c
// body: available
// range: 0x12081c-0x120913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012081c(long *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  long *__ptr;
  long lVar3;
  undefined8 *puVar4;
  long *__ptr_00;
  
  lVar3 = *param_1;
  if (lVar3 == 0) {
    FUN_0011f8b8(param_1,2,"mismatching element");
    uVar2 = 0;
  }
  else {
    if ((*(int *)(lVar3 + 8) != 0) &&
       (puVar4 = *(undefined8 **)(lVar3 + 0x10), puVar4 != (undefined8 *)0x0)) {
      for (; (char *)*puVar4 != (char *)0x0; puVar4 = puVar4 + 2) {
        if (*(char *)*puVar4 != '\0') {
          FUN_0011f8b8(param_1,2,"invalid attribute \'%s\'");
        }
      }
    }
    while (lVar3 = FUN_0011f6a0(param_1), lVar3 != 0) {
      FUN_00120298(param_1);
    }
    __ptr_00 = (long *)*param_1;
    *param_1 = *__ptr_00;
    FUN_0011e958(__ptr_00 + 3);
    __ptr = (long *)__ptr_00[2];
    if ((__ptr != (long *)0x0) && (__ptr != __ptr_00 + 0x16)) {
      free(__ptr);
    }
    uVar1 = (int)param_1[7] - 1;
    if (__ptr_00 == param_1 + (ulong)uVar1 * 0x26 + 8) {
      *(uint *)(param_1 + 7) = uVar1;
    }
    else {
      free(__ptr_00);
    }
    uVar2 = 1;
  }
  return uVar2;
}

