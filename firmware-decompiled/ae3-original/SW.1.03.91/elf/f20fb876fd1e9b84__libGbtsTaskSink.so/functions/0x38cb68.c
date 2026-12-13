// 功能：功能未能确认；可见对 CsrPmemFree、ObexUtilPfreeDigestChallengePointer 的调用。
// rea decompile_all
// name: FUN_0038cb68
// address: 0x38cb68
// body: available
// range: 0x38cb68-0x38cd2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0038cb68(long param_1,byte param_2,undefined8 param_3,undefined1 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined2 param_8,undefined8 param_9,
            undefined2 param_10,undefined8 param_11,undefined1 param_12)

{
  undefined1 uVar1;
  undefined8 local_8;
  
  local_8 = param_3;
  if ((param_1 == 0) || (*(long *)(param_1 + 0x118) == 0)) {
    CsrPmemFree(param_6);
    CsrPmemFree(param_7);
    CsrPmemFree(param_11);
    CsrPmemFree(param_9);
    ObexUtilPfreeDigestChallengePointer(&local_8);
    return 1;
  }
  if ((*(char *)(param_1 + 0x1a) == -0x75) ||
     ((*(char *)(param_1 + 0x1a) == '\v' && (*(char *)(param_1 + 0x127) == '\x02')))) {
    *(undefined2 *)(param_1 + 0xd2) = param_10;
    CsrPmemFree(*(undefined8 *)(param_1 + 0xd8));
    *(undefined8 *)(param_1 + 0xd8) = param_11;
    CsrPmemFree(*(undefined8 *)(param_1 + 0xe0));
    *(undefined8 *)(param_1 + 0xe0) = param_7;
    CsrPmemFree(*(undefined8 *)(param_1 + 0xe8));
    *(undefined2 *)(param_1 + 0xd0) = param_8;
    *(undefined8 *)(param_1 + 0xe8) = param_6;
    CsrPmemFree(*(undefined8 *)(param_1 + 200));
    *(undefined8 *)(param_1 + 200) = param_9;
    if ((*(char *)(param_1 + 0x127) != '\x02') || ((param_2 & 0x7f) != 0x10)) {
      FUN_0038c728(param_1,param_2,param_3,0xb,param_12);
      FUN_0038b998(param_1,param_4,param_5,10);
      return 0;
    }
    uVar1 = *(undefined1 *)(param_1 + 0x1a);
    *(undefined1 *)(param_1 + 0x1b) = uVar1;
    *(undefined1 *)(param_1 + 0x1a) = 0xb;
    FUN_00389338(param_1,uVar1,param_3);
  }
  else {
    CsrPmemFree(param_6);
    CsrPmemFree(param_7);
    CsrPmemFree(param_11);
    CsrPmemFree(param_9);
    ObexUtilPfreeDigestChallengePointer(&local_8);
  }
  return 0;
}

