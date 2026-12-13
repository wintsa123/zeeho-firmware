// 功能：功能未能确认；可见对 CsrBtBslFindIdIndex、CsrBtBslSendBslStatusInd 的调用。
// rea decompile_all
// name: CsrBtBslXStateCmBnepModeChangeIndHandler
// address: 0x40e4a0
// body: available
// range: 0x40e4a0-0x40e623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40e620 to 0x23ed40 CsrBtBslSendBslStatusInd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtBslXStateCmBnepModeChangeIndHandler(long param_1)

{
  long lVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  
  lVar8 = *(long *)(param_1 + 0xc0);
  bVar4 = CsrBtBslFindIdIndex(param_1,*(undefined2 *)(lVar8 + 2));
  uVar6 = (uint)bVar4;
  if (uVar6 == 0xff) {
    if (*(short *)(lVar8 + 8) != 0) {
      return;
    }
    if (*(short *)(lVar8 + 10) == 0xc) {
      CsrBtBslSendBslStatusInd(param_1,*(undefined2 *)(lVar8 + 2),0,*(undefined1 *)(lVar8 + 4));
      return;
    }
    bVar3 = false;
    lVar9 = 0;
    cVar5 = *(char *)(lVar8 + 4);
    goto LAB_0040e524;
  }
  lVar9 = param_1 + (long)(int)uVar6 * 0x14;
  lVar1 = param_1 + (ulong)bVar4 * 0x14;
  *(undefined1 *)(lVar9 + 0x12) = *(undefined1 *)(lVar8 + 4);
  *(undefined1 *)(lVar9 + 0x13) = 2;
  iVar2 = *(int *)(lVar1 + 8);
  if (iVar2 != 0) {
    CsrSchedTimerCancel(iVar2,0,0);
    *(undefined4 *)(lVar1 + 8) = 0;
  }
  if (*(short *)(lVar8 + 8) == 0) {
    if (*(short *)(lVar8 + 10) != 0xc) {
      cVar5 = *(char *)(lVar8 + 4);
      bVar3 = true;
      goto LAB_0040e524;
    }
    CsrBtBslSendBslStatusInd(param_1,*(undefined2 *)(lVar8 + 2),0,*(undefined1 *)(lVar8 + 4));
    cVar5 = *(char *)(lVar8 + 4);
    if (cVar5 != '\x03') {
      bVar3 = true;
      goto LAB_0040e524;
    }
    lVar1 = param_1 + (long)(int)uVar6 * 0x14;
    if (*(char *)(lVar1 + 0x12) == '\0') {
      return;
    }
    if (*(char *)(lVar1 + 0x13) == '\0') {
      return;
    }
    *(undefined1 *)(lVar1 + 0x13) = 0;
    CsrBtCmBnepModeChangeReq_struct(*(undefined2 *)(lVar1 + 0xc),0);
    CsrBtCmPutMessageDownstream();
  }
  cVar5 = *(char *)(lVar8 + 4);
  bVar3 = true;
LAB_0040e524:
  if ((cVar5 == '\0') && (bVar3)) {
    uVar7 = CsrSchedTimerSet(3000000,FUN_0040cf7c,*(undefined2 *)(lVar9 + 0xc),param_1);
    *(undefined4 *)(lVar9 + 8) = uVar7;
  }
  return;
}

