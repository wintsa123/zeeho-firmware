// 功能：功能未能确认；可见对 CsrPmemFree、ObexUtilPfreeDigestChallengePointer 的调用。
// rea decompile_all
// name: FUN_0038cec8
// address: 0x38cec8
// body: available
// range: 0x38cec8-0x38d127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0038cec8(long param_1,byte param_2,undefined8 param_3,undefined1 param_4,long param_5,
            byte param_6,undefined4 param_7,undefined8 param_8,undefined8 param_9,
            undefined2 param_10,undefined8 param_11,undefined2 param_12,undefined8 param_13,
            undefined8 param_14,undefined2 param_15,undefined1 param_16)

{
  undefined8 local_10;
  undefined8 local_8;
  
  local_8 = param_3;
  if ((param_1 == 0) || (*(long *)(param_1 + 0x118) == 0)) {
    CsrPmemFree(param_8);
    CsrPmemFree(param_9);
    CsrPmemFree(param_13);
    CsrPmemFree(param_11);
    ObexUtilPfreeDigestChallengePointer(&local_8);
    CsrPmemFree(param_14);
    return 1;
  }
  if (*(char *)(param_1 + 0x1a) != -0x73) {
    if (((*(char *)(*(long *)(param_1 + 0x118) + 0x28) == '\x03') &&
        (*(char *)(param_1 + 0x127) == '\x02')) && (*(char *)(param_1 + 0x1a) == '\x0f')) {
      *(undefined1 *)(param_1 + 0x1b) = 0xf;
      *(undefined1 *)(param_1 + 0x1a) = 0x16;
      *(byte *)(param_1 + 0x70) = param_2 | 0x80;
      local_10 = param_3;
      CsrPmemFree(param_8);
      CsrPmemFree(param_9);
      CsrPmemFree(param_13);
      CsrPmemFree(param_11);
      ObexUtilPfreeDigestChallengePointer(&local_10);
      CsrPmemFree(param_14);
    }
    else {
      CsrPmemFree(param_8);
      CsrPmemFree(param_9);
      CsrPmemFree(param_13);
      CsrPmemFree(param_11);
      ObexUtilPfreeDigestChallengePointer(&local_8);
      CsrPmemFree(param_14);
    }
    return 0;
  }
  *(undefined2 *)(param_1 + 0xd2) = param_12;
  CsrPmemFree(*(undefined8 *)(param_1 + 0xd8));
  *(undefined8 *)(param_1 + 0xd8) = param_13;
  CsrPmemFree(*(undefined8 *)(param_1 + 0xe0));
  *(undefined8 *)(param_1 + 0xe0) = param_9;
  CsrPmemFree(*(undefined8 *)(param_1 + 0xe8));
  *(undefined2 *)(param_1 + 0xd0) = param_10;
  *(undefined8 *)(param_1 + 0xe8) = param_8;
  CsrPmemFree(*(undefined8 *)(param_1 + 200));
  *(undefined8 *)(param_1 + 200) = param_11;
  *(undefined4 *)(param_1 + 0x68) = param_7;
  if (param_6 < 6) {
    if ((param_2 & 0x7f) == 0x20) {
      *(undefined1 *)(param_5 + (ulong)param_6) = 0x13;
    }
    else {
      *(undefined1 *)(param_5 + (ulong)param_6) = 0x12;
    }
    *(undefined2 *)(param_1 + 0x76) = param_15;
    *(undefined8 *)(param_1 + 0xf8) = param_14;
  }
  else {
    CsrPmemFree(param_14);
  }
  FUN_0038c728(param_1,param_2,param_3,0xf,param_16);
  FUN_0038b998(param_1,param_4,param_5,10);
  return 0;
}

