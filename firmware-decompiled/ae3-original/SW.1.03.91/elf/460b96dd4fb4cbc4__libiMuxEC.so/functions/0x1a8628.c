// 功能：功能未能确认；可见刷新流缓冲区的操作。
// rea decompile_all
// name: FUN_001a8628
// address: 0x1a8628
// body: available
// range: 0x1a8628-0x1a8873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001a8628(undefined8 param_1,int param_2,undefined4 *param_3,undefined8 *param_4)

{
  int param3;
  undefined4 *local_18;
  undefined1 auStack_10 [8];
  int local_8;
  int local_4;
  
  local_18 = (undefined4 *)0x0;
  *param_3 = 0xffffffff;
  if (param_4 != (undefined8 *)0x0) {
    *param_4 = 0;
  }
  param3 = FUN_001a8230(param_1,auStack_10,&local_18,5000);
  if (param3 < 0) {
    if (DAT_0035d4f8 < 1) {
      fflush(_stderr);
    }
    else {
      fprintf(_stderr,"%s: Error receiving packet: %d\n","usbmuxd_get_result",param3);
      fflush(_stderr);
    }
    if (local_18 == (undefined4 *)0x0) {
      return param3;
    }
    goto LAB_001a86d4;
  }
  if (param3 < 0x10) {
    if (DAT_0035d4f8 < 1) goto LAB_001a86c4;
    fprintf(_stderr,"%s: Received packet is too small!\n","usbmuxd_get_result");
    fflush(_stderr);
  }
  else {
    if (local_8 == 1) {
      if (local_4 != param_2) {
        if (0 < DAT_0035d4f8) {
          fprintf(_stderr,"%s: WARNING: tag mismatch (%d != %d). Proceeding anyway.\n",
                  "usbmuxd_get_result",local_4,param_2);
        }
        fflush(_stderr);
      }
      if (local_18 == (undefined4 *)0x0) {
        return 0;
      }
      *param_3 = *local_18;
      free(local_18);
      return 1;
    }
    if (local_8 == 8) {
      if (param_4 != (undefined8 *)0x0) {
        *param_4 = local_18;
        *param_3 = 0;
        return 1;
      }
      if (0 < DAT_0035d4f8) {
        fprintf(_stderr,"%s: MESSAGE_PLIST result but result_plist pointer is NULL!\n",
                "usbmuxd_get_result");
      }
      fflush(_stderr);
      return -1;
    }
    if (0 < DAT_0035d4f8) {
      fprintf(_stderr,"%s: Unexpected message of type %d received!\n","usbmuxd_get_result",local_8);
    }
LAB_001a86c4:
    fflush(_stderr);
  }
  param3 = -0x47;
  if (local_18 == (undefined4 *)0x0) {
    return -0x47;
  }
LAB_001a86d4:
  free(local_18);
  return param3;
}

