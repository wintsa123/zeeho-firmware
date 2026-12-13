// 功能：功能未能确认；可见对 ratelimitMsg、submitMsg2 的调用。
// rea decompile_all
// name: ratelimitAddMsg
// address: 0x13bd50
// body: available
// range: 0x13bd50-0x13be2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ratelimitAddMsg(undefined8 param_1,short *param_2,undefined8 param_3)

{
  short sVar1;
  int iVar2;
  undefined8 uVar3;
  long local_8;
  
  if (param_2 == (short *)0x0) {
    iVar2 = ratelimitMsg(param_1,param_3,&local_8);
    if ((local_8 != 0) && (uVar3 = submitMsg2(), (int)uVar3 != 0)) {
      return uVar3;
    }
    if (iVar2 == 0) {
      uVar3 = submitMsg2(param_3);
      return uVar3;
    }
  }
  else {
    iVar2 = ratelimitMsg(param_1,param_3,&local_8);
    if (local_8 != 0) {
      sVar1 = param_2[1];
      param_2[1] = sVar1 + 1;
      *(long *)(*(long *)(param_2 + 4) + (long)(int)sVar1 * 8) = local_8;
      if ((param_2[1] == *param_2) && (uVar3 = multiSubmitMsg2(param_2), (int)uVar3 != 0)) {
        return uVar3;
      }
    }
    if (iVar2 == 0) {
      sVar1 = param_2[1];
      param_2[1] = sVar1 + 1;
      *(undefined8 *)(*(long *)(param_2 + 4) + (long)(int)sVar1 * 8) = param_3;
      if (param_2[1] == *param_2) {
        uVar3 = multiSubmitMsg2(param_2);
        return uVar3;
      }
    }
  }
  return 0;
}

