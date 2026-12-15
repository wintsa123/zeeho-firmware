// 功能：功能未能确认；可见对 CsrAmGetBcValue、CsrAmStoreNewSinkId 的调用。
// rea decompile_all
// name: CsrAmSinkAllocCfm
// address: 0x5162c0
// body: available
// range: 0x5162c0-0x5164eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrAmSinkAllocCfm(long param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  long lVar3;
  long lVar4;
  short *psVar5;
  undefined2 local_2;
  
  psVar5 = *(short **)(param_1 + 0x10);
  if (*(short *)(*(long *)(param_1 + 8) + 8) == 0) {
    uVar1 = CsrAmGetBcValue(*(long *)(param_1 + 8));
    lVar3 = CsrAmStoreNewSinkId(param_1,uVar1);
    if ((*(short *)(lVar3 + 0x12) == -1) && (*(short *)(lVar3 + 0x1a) != -1)) {
      CsrAmIssueBccmdSetSink
                (*(short *)(lVar3 + 0x1a),*(undefined2 *)(lVar3 + 0x1c),
                 *(undefined2 *)(lVar3 + 0x1e));
    }
    else {
      *(char *)(param_1 + 0x98) = *(char *)(param_1 + 0x98) + '\x01';
      puVar2 = (undefined2 *)CsrAmGetNewSinkToAlloc(param_1);
      if (puVar2 != (undefined2 *)0x0) {
        CsrAmIssueBccmdSetSink(*puVar2,puVar2[1],puVar2[2]);
        return;
      }
      lVar4 = CsrAmFindNewSinkToConfig(param_1,0,&local_2);
      if (lVar4 == 0) {
        if ((*(byte *)(param_1 + 0x98) < 2) && (*psVar5 != 2)) {
          *(undefined1 *)(lVar3 + 0x31) = 1;
          *(undefined1 *)(lVar3 + 0x32) = 1;
          CsrAmAddNewSinkToStreamSinkList(param_1);
          if ((*(char *)(param_1 + 0x62) != '\0') || (*(char *)(param_1 + 0x99) == '\0')) {
            lVar4 = *(long *)(param_1 + 0x28);
            lVar3 = CsrCmnListElementGetFirst(lVar4 + 0x58);
            *(long *)(lVar4 + 0x50) = lVar3;
            CsrAmIssueBccmdStreamConnect
                      (*(undefined2 *)(lVar4 + 0x28),*(undefined2 *)(lVar3 + 0x10));
            *(code **)(param_1 + 0x58) = CsrAmStreamConnectCfm;
            return;
          }
        }
        else {
          CsrAmAddNewSinkToStreamSinkList(param_1);
          if ((*(char *)(param_1 + 0x62) != '\0') || (*(char *)(param_1 + 0x99) == '\0')) {
            CsrAmFindAndDoSinkToAlias(param_1);
            return;
          }
        }
        CsrAmIssueBccmdStreamTransStart();
        *(code **)(param_1 + 0x58) = CsrAmStreamTransStartCfm;
      }
      else {
        lVar3 = (ulong)*(byte *)(lVar4 + 0x20) * 8 + -8;
        CsrAmIssueBccmdConfigStream
                  (local_2,*(undefined4 *)(*(long *)(lVar4 + 0x28) + lVar3),
                   *(undefined4 *)(*(long *)(lVar4 + 0x28) + lVar3 + 4));
        *(code **)(param_1 + 0x58) = CsrAmStreamConfigCfm;
      }
    }
  }
  else {
    if (*psVar5 != 2) {
      CsrAmIssueBccmdCloseSource(*(undefined2 *)(*(long *)(param_1 + 0x28) + 0x28));
      *(code **)(param_1 + 0x58) = CsrAmSrcDeallocCfm;
      return;
    }
    if (*(char *)(param_1 + 0x98) != '\0') {
      lVar3 = CsrCmnListElementGetFirst(param_1 + 0x70);
      *(long *)(param_1 + 0x68) = lVar3;
      CsrAmIssueBccmdCloseSink(*(undefined2 *)(lVar3 + 0x10));
      *(code **)(param_1 + 0x58) = CsrAmSinkDeallocCfm;
      return;
    }
    CsrAmDestroyLinkOfSinksToAdd();
    CsrAmAudioPathAddSinkCfmSend(param_1,0xffffffff,psVar5[2]);
    CsrAmFreeOperationMessage(param_1);
    CsrAmRestoreSavedMessages(param_1);
  }
  return;
}

