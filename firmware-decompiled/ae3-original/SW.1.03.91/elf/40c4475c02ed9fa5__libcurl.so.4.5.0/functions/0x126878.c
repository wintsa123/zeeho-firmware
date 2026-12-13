// 功能：功能未能确认；检查条件 param_2 == 0x271b。
// rea decompile_all
// name: curl_multi_setopt
// address: 0x126878
// body: available
// range: 0x126878-0x126ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd0 : 0x00126938 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 curl_multi_setopt(long *param_1,uint param_2,long param_3)

{
  undefined8 uVar1;
  ulong local_30;
  
  if ((param_1 == (long *)0x0) || (*param_1 != 0xbab1e)) {
    return 1;
  }
  if ((char)param_1[0x3c] != '\0') {
    return 8;
  }
  if (param_2 == 0x271b) {
    uVar1 = FUN_00136d10(param_3,param_1 + 0x30);
    return uVar1;
  }
  if (param_2 < 0x271c) {
    if (param_2 == 8) {
      param_1[0x2d] = param_3;
    }
    else if (param_2 < 9) {
      if (param_2 == 6) {
        param_1[0x2a] = param_3;
      }
      else if (param_2 < 7) {
        if (param_2 != 3) {
          return 6;
        }
        param_1[0x1d] = local_30 & 2;
      }
      else {
        param_1[0x2b] = param_3;
      }
    }
    else if (param_2 == 0x2712) {
      param_1[0xd] = param_3;
    }
    else if (param_2 == 0x2715) {
      param_1[0x39] = param_3;
    }
    else {
      if (param_2 != 0xd) {
        return 6;
      }
      param_1[0x2c] = local_30;
    }
  }
  else if (param_2 == 0x4e24) {
    param_1[0x38] = param_3;
  }
  else if (param_2 < 0x4e25) {
    if (param_2 == 0x271f) {
      param_1[0xf] = param_3;
    }
    else {
      if (param_2 != 0x4e21) {
        if (param_2 == 0x271c) {
          uVar1 = FUN_00136e78(local_30,param_1 + 0x34);
          return uVar1;
        }
        return 6;
      }
      param_1[0xc] = param_3;
    }
  }
  else if (param_2 == 0x7539) {
    param_1[0x2e] = param_3;
  }
  else if (param_2 == 0x753a) {
    param_1[0x2f] = param_3;
  }
  else {
    if (param_2 != 0x4e2e) {
      return 6;
    }
    param_1[0xe] = local_30;
  }
  return 0;
}

