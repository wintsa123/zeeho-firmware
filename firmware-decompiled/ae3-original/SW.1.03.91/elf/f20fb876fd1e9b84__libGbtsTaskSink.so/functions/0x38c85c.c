// 功能：功能未能确认；可见对 CsrPmemFree、ObexUtilPfreeDigestChallengePointer 的调用。
// rea decompile_all
// name: ObexUtilServConnectResponseEx
// address: 0x38c85c
// body: available
// range: 0x38c85c-0x38ca37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ObexUtilServConnectResponseEx
          (long param_1,byte param_2,undefined2 param_3,undefined8 *param_4,undefined4 param_5,
          undefined1 param_6,undefined8 param_7,undefined8 *param_8,undefined8 *param_9,
          undefined2 param_10,undefined8 *param_11)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((param_1 == 0) || (*(long *)(param_1 + 0x118) == 0)) {
    uVar3 = 1;
  }
  else if (*(char *)(param_1 + 0x1a) == -0x77) {
    *(undefined2 *)(param_1 + 0x80) = param_3;
    CsrPmemFree(*(undefined8 *)(param_1 + 0x88));
    if (param_4 == (undefined8 *)0x0) {
      *(undefined8 *)(param_1 + 0x88) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x88) = *param_4;
      *param_4 = 0;
    }
    *(undefined4 *)(param_1 + 0x7c) = param_5;
    *(undefined2 *)(param_1 + 0xd2) = param_10;
    CsrPmemFree(*(undefined8 *)(param_1 + 0xd8));
    if (param_11 == (undefined8 *)0x0) {
      *(undefined8 *)(param_1 + 0xd8) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xd8) = *param_11;
      *param_11 = 0;
    }
    CsrPmemFree(*(undefined8 *)(param_1 + 0xe0));
    if (param_9 == (undefined8 *)0x0) {
      *(undefined8 *)(param_1 + 0xe0) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xe0) = *param_9;
      *param_9 = 0;
    }
    CsrPmemFree(0);
    if (param_8 == (undefined8 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *param_8;
      *param_8 = 0;
    }
    uVar3 = 0;
    FUN_0038c694(param_1,uVar2,param_2);
    FUN_0038b998(param_1,param_6,param_7,1);
  }
  else {
    uVar3 = 0;
    if (*(char *)(param_1 + 0x1a) == -0x78) {
      uVar1 = 0x88;
      if ((param_2 & 0x7f) == 0x20) {
        (**(code **)(*(long *)(param_1 + 0x118) + 0x60))
                  (*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x20),
                   *(undefined2 *)(param_1 + 0x72),*(undefined2 *)(param_1 + 0x74),0,0);
        uVar1 = *(undefined1 *)(param_1 + 0x1a);
      }
      *(undefined1 *)(param_1 + 0x1b) = uVar1;
      *(undefined2 *)(param_1 + 0x74) = 0xc;
      *(undefined2 *)(param_1 + 0x72) = 0;
      *(undefined1 *)(param_1 + 0x1a) = 0x82;
      uVar3 = 0;
      FUN_00385124(param_1);
    }
  }
  if (param_4 != (undefined8 *)0x0) {
    CsrPmemFree(*param_4);
    *param_4 = 0;
  }
  if (param_9 != (undefined8 *)0x0) {
    CsrPmemFree(*param_9);
    *param_9 = 0;
  }
  if (param_11 != (undefined8 *)0x0) {
    CsrPmemFree(*param_11);
    *param_11 = 0;
  }
  ObexUtilPfreeDigestChallengePointer(param_8);
  return uVar3;
}

