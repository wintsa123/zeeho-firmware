// 功能：功能未能确认；可见对 CsrAmGetBcValue、CsrAmFindEndPointBySinkId 的调用。
// rea decompile_all
// name: CsrAmSinkDeallocCfm
// address: 0x5119b8
// body: available
// range: 0x5119b8-0x511cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x511bac to 0x23eeb0 CsrAmFreeOperationMessage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x511c34 to 0x23af70 CsrAmRestoreSavedMessages (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrAmSinkDeallocCfm(long param_1)

{
  short sVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  short *psVar5;
  
  sVar1 = CsrAmGetBcValue(*(undefined8 *)(param_1 + 8));
  psVar5 = *(short **)(param_1 + 0x10);
  lVar3 = param_1 + 0x70;
  if (1 < (ushort)(*psVar5 - 1U)) {
    lVar3 = *(long *)(param_1 + 0x28) + 0x58;
  }
  lVar2 = CsrAmFindEndPointBySinkId(lVar3,sVar1);
  if (lVar2 == 0) {
    if (*psVar5 != 1) {
      return;
    }
    lVar3 = *(long *)(param_1 + 0x28) + 0x58;
    lVar2 = CsrAmFindEndPointBySinkId(lVar3,sVar1);
    if (lVar2 == 0) {
      return;
    }
  }
  if (*(short *)(lVar2 + 0x10) == sVar1) {
    *(undefined2 *)(lVar2 + 0x10) = 0xffff;
LAB_00511a30:
    if (*(char *)(lVar2 + 0x20) != '\0') {
LAB_00511af0:
      *(undefined1 *)(lVar2 + 0x20) = 0;
      CsrPmemFree(*(undefined8 *)(lVar2 + 0x28));
      *(undefined8 *)(lVar2 + 0x28) = 0;
    }
    sVar1 = *(short *)(lVar2 + 0x12);
    if (sVar1 != -1) goto LAB_00511abc;
  }
  else {
    if (*(short *)(lVar2 + 0x12) != sVar1) goto LAB_00511a30;
    *(undefined2 *)(lVar2 + 0x12) = 0xffff;
    if (*(char *)(lVar2 + 0x20) != '\0') goto LAB_00511af0;
  }
  if (((ushort)(*psVar5 - 1U) < 2) || (*psVar5 == 5)) {
    CsrCmnListElementRemove(lVar3,lVar2);
    lVar3 = CsrCmnListElementGetFirst(lVar3);
    if (lVar3 == 0) goto LAB_00511a70;
LAB_00511ab8:
    sVar1 = *(short *)(lVar3 + 0x10);
LAB_00511abc:
    CsrAmIssueBccmdCloseSink(sVar1);
    *(code **)(param_1 + 0x58) = CsrAmSinkDeallocCfm;
    return;
  }
  CsrCmnListElementRemove(lVar3,lVar2);
LAB_00511a70:
  if ((*(char *)(param_1 + 0x62) != '\0') && (*(char *)(param_1 + 0x99) != '\0')) {
    CsrAmIssueBccmdStreamTransComplete();
    *(code **)(param_1 + 0x58) = CsrAmStreamTransCompleteCfm;
    return;
  }
  switch(*psVar5) {
  case 1:
    CsrAmDestroyLinkOfSinksToAdd(param_1);
    CsrCmnListElementRemove(param_1 + 0x30,*(undefined8 *)(param_1 + 0x28));
    CsrAmAudioPathConnectCfmSend(param_1,0xffffffff,psVar5[2]);
    break;
  case 2:
    CsrAmDestroyLinkOfSinksToAdd(param_1);
    CsrAmAudioPathAddSinkCfmSend(param_1,0xffffffff,psVar5[2]);
    break;
  case 3:
    lVar2 = *(long *)(param_1 + 0x28);
    CsrAmFindAndRemoveSinkFromSinkList(lVar2,*(undefined8 *)(psVar5 + 3));
    lVar3 = CsrCmnListElementGetFirst(lVar2 + 0x58);
    *(long *)(lVar2 + 0x50) = lVar3;
    if (lVar3 == 0) {
      CsrAmIssueBccmdCloseSource(*(undefined2 *)(lVar2 + 0x28));
      *(code **)(param_1 + 0x58) = CsrAmSrcDeallocCfm;
    }
    else if (*(char *)(param_1 + 0x99) == '\0') {
      if (*(short *)(*(long *)(param_1 + 0x28) + 0x80) == -1) {
        lVar3 = CsrCmnListElementGetFirst(*(long *)(param_1 + 0x28) + 0x58);
        CsrAmIssueBccmdStreamConnect
                  (*(undefined2 *)(*(long *)(param_1 + 0x28) + 0x28),*(undefined2 *)(lVar3 + 0x10));
        *(code **)(param_1 + 0x58) = CsrAmStreamConnectCfm;
      }
      else {
        CsrAmIssueBccmdStreamDisconnect();
        *(code **)(param_1 + 0x58) = CsrAmStreamDisconnectCfm;
      }
    }
    else {
      CsrAmIssueBccmdStreamTransStart();
      *(code **)(param_1 + 0x58) = CsrAmStreamTransStartCfm;
    }
  default:
    return;
  case 5:
    lVar3 = *(long *)(param_1 + 0x28);
    uVar4 = CsrCmnListElementGetFirst(lVar3 + 0x58);
    lVar2 = *(long *)(param_1 + 0x28);
    *(undefined8 *)(lVar3 + 0x50) = uVar4;
    lVar3 = *(long *)(lVar2 + 0x50);
    if (lVar3 == 0) {
      CsrAmAudioPathReleaseCfmSend(param_1,0,*(undefined2 *)(lVar2 + 0x84));
      CsrCmnListElementRemove(param_1 + 0x30,*(undefined8 *)(param_1 + 0x28));
      CsrAmRestoreSavedMessages(param_1);
      CsrAmFreeOperationMessage(param_1);
      return;
    }
    goto LAB_00511ab8;
  }
  CsrAmFreeOperationMessage(param_1);
  CsrAmRestoreSavedMessages(param_1);
  return;
}

