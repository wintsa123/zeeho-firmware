// 功能：功能未能确认；可见对 CsrAmFindAndDoSinkToAlias、CsrCmnListElementGetFirst 的调用。
// rea decompile_all
// name: CsrAmStreamTransStartCfm
// address: 0x5164ec
// body: available
// range: 0x5164ec-0x5166df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrAmStreamTransStartCfm(long param_1)

{
  char cVar1;
  short sVar2;
  long lVar3;
  undefined2 *puVar4;
  long lVar5;
  undefined2 local_2;
  
  puVar4 = *(undefined2 **)(param_1 + 0x10);
  if (*(short *)(*(long *)(param_1 + 8) + 8) == 0) {
    *(undefined1 *)(param_1 + 0x62) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x99) = 0;
  }
  switch(*puVar4) {
  case 1:
    cVar1 = CsrAmFindAndDoSinkToAlias(param_1);
    if (cVar1 == '\0') {
      lVar3 = *(long *)(param_1 + 0x28);
LAB_005165c8:
      lVar3 = CsrCmnListElementGetFirst(lVar3 + 0x58);
      CsrAmIssueBccmdStreamConnect
                (*(undefined2 *)(*(long *)(param_1 + 0x28) + 0x28),*(undefined2 *)(lVar3 + 0x10));
      *(code **)(param_1 + 0x58) = CsrAmStreamConnectCfm;
      return;
    }
    break;
  case 2:
    CsrAmAddNewSinkToStreamSinkList(param_1);
    CsrAmFindAndDoSinkToAlias(param_1);
    return;
  case 3:
    lVar3 = *(long *)(param_1 + 0x28);
    sVar2 = *(short *)(lVar3 + 0x80);
    if (sVar2 == -1) goto LAB_005165c8;
LAB_00516568:
    CsrAmIssueBccmdStreamDisconnect(sVar2);
    *(code **)(param_1 + 0x58) = CsrAmStreamDisconnectCfm;
    break;
  case 4:
    cVar1 = CsrAmNonAudioGainConfigPresent(puVar4[5],*(undefined8 *)(puVar4 + 8));
    if (cVar1 == '\0') {
      lVar3 = CsrAmGetEndpointToConfig(*(undefined8 *)(param_1 + 0x28),&local_2,puVar4[3],0);
      if (lVar3 == 0) {
        CsrAmAudioPathConfigCfmSend(param_1,0xffffffff,puVar4[2]);
        CsrAmRestoreSavedMessages(param_1);
        CsrAmFreeOperationMessage(param_1);
        return;
      }
    }
    else {
      sVar2 = *(short *)(*(long *)(param_1 + 0x28) + 0x80);
      if (sVar2 != -1) goto LAB_00516568;
      lVar3 = CsrAmGetEndpointToConfig(*(long *)(param_1 + 0x28),&local_2,puVar4[3],1);
      if (lVar3 == 0) {
        lVar5 = *(long *)(param_1 + 0x28);
        lVar3 = CsrCmnListElementGetFirst(lVar5 + 0x58);
        *(long *)(lVar5 + 0x50) = lVar3;
        CsrAmIssueBccmdStreamConnect(*(undefined2 *)(lVar5 + 0x28),*(undefined2 *)(lVar3 + 0x10));
        *(code **)(param_1 + 0x58) = CsrAmStreamConnectCfm;
        return;
      }
    }
    lVar5 = (ulong)*(byte *)(lVar3 + 0x20) * 8 + -8;
    CsrAmIssueBccmdConfigStream
              (local_2,*(undefined4 *)(*(long *)(lVar3 + 0x28) + lVar5),
               *(undefined4 *)(*(long *)(lVar3 + 0x28) + lVar5 + 4));
    *(code **)(param_1 + 0x58) = CsrAmStreamConfigCfm;
    break;
  case 5:
    CsrAmIssueBccmdStreamDisconnect(*(undefined2 *)(*(long *)(param_1 + 0x28) + 0x80));
    *(code **)(param_1 + 0x58) = CsrAmStreamDisconnectCfm;
    return;
  }
  return;
}

