// 功能：功能未能确认；可见返回表达式 iVar5 - iVar6。
// rea decompile_all
// name: QVersionNumber::compare
// address: 0x20afa0
// body: available
// range: 0x20afa0-0x20b0b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVersionNumber::compare(QVersionNumber const&, QVersionNumber const&) */

int QVersionNumber::compare(QVersionNumber *param_1,QVersionNumber *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  
  iVar3 = FUN_0020ba34();
  iVar4 = FUN_0020ba34(param_2);
  iVar8 = iVar4;
  if (iVar3 < iVar4) {
    iVar8 = iVar3;
  }
  if ((((byte)*param_1 & 1) == 0) || (((byte)*param_2 & 1) == 0)) {
    for (iVar7 = 0; iVar7 < iVar8; iVar7 = iVar7 + 1) {
      iVar5 = FUN_0020ba80(param_1,iVar7);
      iVar6 = FUN_0020ba80(param_2,iVar7);
      if (iVar5 != iVar6) {
        return iVar5 - iVar6;
      }
    }
LAB_0020b06c:
    if (iVar8 < iVar3) {
      iVar7 = FUN_0020ba80(param_1,iVar8);
      if (iVar7 == 0) {
        iVar7 = 1;
      }
    }
    else if (iVar8 < iVar4) {
      iVar8 = FUN_0020ba80(param_2,iVar8);
      iVar7 = -iVar8;
      if (iVar8 == 0) {
        iVar7 = -1;
      }
    }
    else {
      iVar7 = 0;
    }
  }
  else {
    lVar9 = 0;
    do {
      if (iVar8 <= (int)lVar9) goto LAB_0020b06c;
      lVar1 = lVar9 + 1;
      lVar2 = lVar9 + 1;
      lVar9 = lVar9 + 1;
      iVar7 = (int)(char)param_1[lVar1] - (int)(char)param_2[lVar2];
    } while (iVar7 == 0);
  }
  return iVar7;
}

