// 功能：功能未能确认；可见对 CsrPmemFree、ObexUtilPfreeDigestChallengePointer 的调用。
// rea decompile_all
// name: ObexUtilServActionResponseEx
// address: 0x387ab4
// body: available
// range: 0x387ab4-0x387be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ObexUtilServActionResponseEx
          (long param_1,undefined1 param_2,undefined8 *param_3,undefined8 param_4,
          undefined8 *param_5,undefined2 param_6,undefined8 *param_7)

{
  undefined8 uVar1;
  
  if ((param_1 == 0) || (*(long *)(param_1 + 0x118) == 0)) {
    uVar1 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1a) == '\x15') {
      *(undefined2 *)(param_1 + 0xd2) = param_6;
      CsrPmemFree(*(undefined8 *)(param_1 + 0xd8));
      if (param_7 == (undefined8 *)0x0) {
        *(undefined8 *)(param_1 + 0xd8) = 0;
      }
      else {
        *(undefined8 *)(param_1 + 0xd8) = *param_7;
        *param_7 = 0;
      }
      CsrPmemFree(*(undefined8 *)(param_1 + 0xe0));
      if (param_5 == (undefined8 *)0x0) {
        *(undefined8 *)(param_1 + 0xe0) = 0;
      }
      else {
        *(undefined8 *)(param_1 + 0xe0) = *param_5;
        *param_5 = 0;
      }
      CsrPmemFree(0);
      if (param_3 == (undefined8 *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *param_3;
        *param_3 = 0;
      }
      FUN_00387710(param_1,uVar1,param_2);
      FUN_00386a14(param_1,2,param_4,10);
      return 0;
    }
    uVar1 = 0;
  }
  if (param_5 != (undefined8 *)0x0) {
    CsrPmemFree(*param_5);
    *param_5 = 0;
  }
  if (param_7 != (undefined8 *)0x0) {
    CsrPmemFree(*param_7);
    *param_7 = 0;
  }
  ObexUtilPfreeDigestChallengePointer(param_3);
  return uVar1;
}

