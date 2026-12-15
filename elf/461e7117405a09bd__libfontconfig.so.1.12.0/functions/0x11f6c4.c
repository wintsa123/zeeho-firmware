// 功能：功能未能确认；可见对 FcRangeDestroy、FcCharSetDestroy 的调用。
// rea decompile_all
// name: FUN_0011f6c4
// address: 0x11f6c4
// body: available
// range: 0x11f6c4-0x11f7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f6c4(ushort *param_1)

{
  ushort uVar1;
  undefined8 *__ptr;
  
  if (param_1 == (ushort *)0x0) {
    return;
  }
  uVar1 = *param_1;
  if (uVar1 == 10) {
LAB_0011f7bc:
    __ptr = *(undefined8 **)(param_1 + 4);
  }
  else {
    if (10 < uVar1) {
      if (uVar1 != 0x23) {
        if (uVar1 < 0x24) {
          if (uVar1 < 0x13) goto LAB_0011f704;
        }
        else if (uVar1 != 0x24) {
          if (0x28 < uVar1) goto LAB_0011f704;
          goto LAB_0011f764;
        }
        FUN_0011f6c4(*(undefined8 *)(param_1 + 8));
      }
LAB_0011f764:
      FUN_0011f6c4(*(undefined8 *)(param_1 + 4));
      goto LAB_0011f704;
    }
    if (uVar1 == 4) {
      FcRangeDestroy(*(void **)(param_1 + 4));
      goto LAB_0011f704;
    }
    if (4 < uVar1) {
      if (uVar1 == 6) {
        FcCharSetDestroy(*(undefined8 *)(param_1 + 4));
      }
      else if (uVar1 == 7) {
        FcLangSetDestroy(*(undefined8 *)(param_1 + 4));
      }
      goto LAB_0011f704;
    }
    if (uVar1 == 2) goto LAB_0011f7bc;
    if ((uVar1 != 3) || (__ptr = *(undefined8 **)(param_1 + 4), __ptr == (undefined8 *)0x0))
    goto LAB_0011f704;
    FUN_0011f6c4(*__ptr);
    FUN_0011f6c4(__ptr[1]);
    FUN_0011f6c4(__ptr[2]);
    FUN_0011f6c4(__ptr[3]);
  }
  free(__ptr);
LAB_0011f704:
  param_1[0] = 8;
  param_1[1] = 0;
  return;
}

