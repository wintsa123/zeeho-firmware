// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: pixman_image_create_radial_gradient
// address: 0x13bfc0
// body: available
// range: 0x13bfc0-0x13c0bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
pixman_image_create_radial_gradient
          (int *param_1,int *param_2,int param_3,int param_4,undefined8 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *__ptr;
  double dVar5;
  
  __ptr = (undefined4 *)FUN_00138d38();
  if (__ptr != (undefined4 *)0x0) {
    iVar4 = FUN_00138c4c(__ptr,param_5,param_6);
    if (iVar4 == 0) {
      free(__ptr);
      __ptr = (undefined4 *)0x0;
    }
    else {
      *__ptr = 3;
      iVar4 = *param_1;
      __ptr[0x28] = iVar4;
      iVar1 = param_1[1];
      __ptr[0x29] = iVar1;
      __ptr[0x2a] = param_3;
      iVar2 = *param_2;
      __ptr[0x2b] = iVar2;
      iVar2 = iVar2 - iVar4;
      iVar3 = param_4 - param_3;
      iVar4 = param_2[1];
      __ptr[0x2c] = iVar4;
      __ptr[0x2d] = param_4;
      iVar4 = iVar4 - iVar1;
      __ptr[0x2f] = iVar4;
      __ptr[0x2e] = iVar2;
      __ptr[0x30] = iVar3;
      dVar5 = (double)((long)iVar4 * (long)iVar4 + (long)iVar2 * (long)iVar2 +
                      (long)-iVar3 * (long)iVar3);
      *(double *)(__ptr + 0x32) = dVar5;
      if (dVar5 != 0.0) {
        *(double *)(__ptr + 0x34) = 65536.0 / dVar5;
      }
      *(double *)(__ptr + 0x36) = (double)param_3 * -65536.0;
    }
  }
  return __ptr;
}

