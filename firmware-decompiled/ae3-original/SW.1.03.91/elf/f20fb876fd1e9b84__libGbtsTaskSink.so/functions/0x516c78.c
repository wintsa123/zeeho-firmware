// 功能：功能未能确认；可见对 CsrAmGetBcValue、CsrPmemFree 的调用。
// rea decompile_all
// name: CsrAmSrcDeallocCfm
// address: 0x516c78
// body: available
// range: 0x516c78-0x516e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x516dc8 to 0x23fcc0 CsrAmFreeOperationMessage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x516dfc to 0x23f640 CsrAmIssueBccmdCloseSource (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x516e3c to 0x23bd80 CsrAmRestoreSavedMessages (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrAmSrcDeallocCfm(long param_1)

{
  short sVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  short *psVar5;
  
  sVar1 = CsrAmGetBcValue(*(undefined8 *)(param_1 + 8));
  lVar4 = *(long *)(param_1 + 0x28);
  if (*(short *)(lVar4 + 0x28) == sVar1) {
    *(undefined2 *)(lVar4 + 0x28) = 0xffff;
LAB_00516cb4:
    if (*(char *)(lVar4 + 0x38) != '\0') {
LAB_00516d5c:
      *(undefined1 *)(lVar4 + 0x38) = 0;
      CsrPmemFree(*(undefined8 *)(lVar4 + 0x40));
      *(undefined8 *)(lVar4 + 0x40) = 0;
    }
    if ((*(short *)(lVar4 + 0x2a) != -1) && (*(char *)(*(long *)(param_1 + 0x28) + 0x14) != '\0')) {
      CsrAmIssueBccmdCloseSource();
      return;
    }
  }
  else {
    if (*(short *)(lVar4 + 0x2a) != sVar1) goto LAB_00516cb4;
    *(undefined2 *)(lVar4 + 0x2a) = 0xffff;
    if (*(char *)(lVar4 + 0x38) != '\0') goto LAB_00516d5c;
  }
  psVar5 = *(short **)(param_1 + 0x10);
  sVar1 = *psVar5;
  if (sVar1 == 3) {
    if ((*(char *)(param_1 + 0x62) == '\0') || (*(char *)(param_1 + 0x99) == '\0')) {
      CsrAmAudioPathRemoveSinkCfmSend(param_1,0,psVar5[2]);
      CsrAmAudioPathReleaseIndSend(param_1,psVar5[2]);
LAB_00516da8:
      CsrCmnListElementRemove(param_1 + 0x30,*(undefined8 *)(param_1 + 0x28));
      CsrAmRestoreSavedMessages(param_1);
      CsrAmFreeOperationMessage(param_1);
      return;
    }
    CsrAmIssueBccmdStreamTransComplete();
    *(code **)(param_1 + 0x58) = CsrAmStreamTransCompleteCfm;
  }
  else if (sVar1 == 5) {
    lVar4 = *(long *)(param_1 + 0x28);
    uVar2 = CsrCmnListElementGetFirst(lVar4 + 0x58);
    lVar3 = *(long *)(param_1 + 0x28);
    *(undefined8 *)(lVar4 + 0x50) = uVar2;
    lVar4 = *(long *)(lVar3 + 0x50);
    if (lVar4 == 0) {
      CsrAmAudioPathReleaseCfmSend(param_1,0,*(undefined2 *)(lVar3 + 0x84));
      goto LAB_00516da8;
    }
    if (*(short *)(lVar4 + 0x10) != -1) {
      CsrAmIssueBccmdCloseSink();
      *(code **)(param_1 + 0x58) = CsrAmSinkDeallocCfm;
      return;
    }
  }
  else if (sVar1 == 1) {
    lVar4 = CsrCmnListElementGetFirst(*(long *)(param_1 + 0x28) + 0x58);
    if ((lVar4 == 0) && (lVar4 = CsrCmnListElementGetFirst(param_1 + 0x70), lVar4 == 0)) {
      CsrCmnListElementRemove(param_1 + 0x30,*(undefined8 *)(param_1 + 0x28));
      CsrAmAudioPathConnectCfmSend(param_1,0xffffffff);
      CsrAmFreeOperationMessage(param_1);
      CsrAmRestoreSavedMessages(param_1);
      return;
    }
    CsrAmIssueBccmdCloseSink(*(undefined2 *)(lVar4 + 0x10));
    *(code **)(param_1 + 0x58) = CsrAmSinkDeallocCfm;
    return;
  }
  return;
}

