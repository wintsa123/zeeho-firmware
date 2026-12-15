// 功能：功能未能确认；可见对 genFileName、dbgprintf 的调用。
// rea decompile_all
// name: strmMultiFileSeek
// address: 0x133bf0
// body: available
// range: 0x133bf0-0x133cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 strmMultiFileSeek(long param_1,int param_2,long param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined1 auStack_80 [48];
  undefined8 local_50;
  
  if (param_2 == 0 && param_3 == 0) {
    *param_4 = 0;
    return 0;
  }
  if (*(int *)(param_1 + 0x14) == param_2) {
    *param_4 = 0;
  }
  else {
    uVar1 = genFileName(param_1 + 0x88,*(undefined8 *)(param_1 + 0x68),
                        (long)*(int *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x18),
                        (long)*(int *)(param_1 + 0x20),(long)*(int *)(param_1 + 0x14),
                        *(undefined4 *)(param_1 + 0x3c));
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    FUN_001478e0(*(undefined8 *)(param_1 + 0x88),auStack_80);
    *param_4 = local_50;
    if (Debug != 0) {
      dbgprintf("strmMultiFileSeek: detected new filenum, was %d, new %d, deleting \'%s\' (%lld bytes)\n"
                ,*(undefined4 *)(param_1 + 0x14),param_2,*(undefined8 *)(param_1 + 0x88));
    }
    unlink(*(char **)(param_1 + 0x88));
    if (*(long *)(param_1 + 0x198) != 0) {
      (**(code **)(*(long *)(param_1 + 0x198) + 0x40))(*(undefined8 *)(param_1 + 0x88));
    }
    free(*(void **)(param_1 + 0x88));
    *(int *)(param_1 + 0x14) = param_2;
    *(undefined8 *)(param_1 + 0x88) = 0;
  }
  *(long *)(param_1 + 0x48) = param_3;
  return 0;
}

