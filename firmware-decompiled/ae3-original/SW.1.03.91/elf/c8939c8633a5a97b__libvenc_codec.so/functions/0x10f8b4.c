// 功能：功能未能确认；可见对 CdcVeReset、CdcVeEnableVe 的调用。
// rea decompile_all
// name: JpegEncEncode
// address: 0x10f8b4
// body: available
// range: 0x10f8b4-0x10faef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int JpegEncEncode(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int local_4;
  
  CdcVeReset(*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70));
  CdcVeEnableVe(*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70));
  if ((*(int *)(param_1 + 0x93c) == 1) && (*(int *)(param_1 + 0x948) == 1)) {
    jpegUpdateRC(param_1);
  }
  if (((*(int *)(param_1 + 0x900) != 0) || (*(int *)(param_1 + 0x930) != 0)) &&
     (*(long *)(param_1 + 0xa0) == 0)) {
    jpegPrepareThumbInfo(param_1);
  }
  local_4 = JpegEncMainFrame(param_1,param_2);
  if (local_4 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mJpegEncMainFrame() failed!\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","JpegEncEncode",0x56c);
    }
  }
  else {
    if ((*(int *)(param_1 + 0x93c) == 0) &&
       ((*(int *)(param_1 + 0x900) != 0 || (*(int *)(param_1 + 0x930) != 0)))) {
      uVar1 = *(undefined4 *)(param_1 + 0x58);
      uVar2 = *(undefined1 *)(param_1 + 0x560);
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined1 *)(param_1 + 0x560) = 0;
      local_4 = JpegEncThumbFrame(param_1);
      if (local_4 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mJpegEncThumbFrame() failed!\x1b[0m\n",
                 CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","JpegEncEncode",0x57d);
        }
        goto LAB_0010fac8;
      }
      *(undefined4 *)(param_1 + 0x58) = uVar1;
      *(undefined1 *)(param_1 + 0x560) = uVar2;
    }
    *(int *)(param_1 + 0x944) = *(int *)(param_1 + 0x944) + 1;
    if (*(char *)(param_1 + 0x994) != '\0') {
      jpegUpdatProcInfo(param_1);
    }
  }
LAB_0010fac8:
  CdcVeDisableVe(*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70));
  return local_4;
}

