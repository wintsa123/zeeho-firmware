// 功能：功能未能确认；可见对 ObexUtilPfreeDigestChallengePointer 的调用。
// rea decompile_all
// name: FUN_0038c5c4
// address: 0x38c5c4
// body: available
// range: 0x38c5c4-0x38c693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0038c5c4(long param_1,long param_2,byte param_3)

{
  byte bVar1;
  undefined8 uVar2;
  long local_8;
  
  bVar1 = param_3 & 0x7f;
  *(byte *)(param_1 + 0x70) = param_3 | 0x80;
  local_8 = param_2;
  if (bVar1 == 0x20) {
LAB_0038c638:
    uVar2 = 1;
    if (param_2 == 0) goto LAB_0038c658;
    uVar2 = 1;
    ObexUtilPfreeDigestChallengePointer(&local_8);
    if (local_8 == 0) goto LAB_0038c658;
  }
  else if (bVar1 == 0x41) {
    if (param_2 == 0) {
LAB_0038c68c:
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      if ((*(byte *)(param_1 + 0x1b) & 0x7f) != 7) goto LAB_0038c604;
    }
  }
  else {
    if (bVar1 == 0x10) goto LAB_0038c638;
    if (param_2 == 0) goto LAB_0038c68c;
LAB_0038c604:
    uVar2 = 0;
    ObexUtilPfreeDigestChallengePointer(&local_8);
  }
  ObexUtilPfreeDigestChallengePointer(param_1 + 0xa0);
  if (local_8 != 0) {
    FUN_0038c174(param_1);
    return uVar2;
  }
LAB_0038c658:
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined2 *)(param_1 + 0x90) = 0;
  return uVar2;
}

