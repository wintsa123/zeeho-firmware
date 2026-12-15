// 功能：功能未能确认；可见对 CsrCmnListElementGetFirst、CsrAmFindAndDoSinkToAlias 的调用。
// rea decompile_all
// name: CsrAmStreamAliasAddCfm
// address: 0x5115f4
// body: available
// range: 0x5115f4-0x511777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x511690 to 0x23eeb0 CsrAmFreeOperationMessage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x51171c to 0x23eeb0 CsrAmFreeOperationMessage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrAmStreamAliasAddCfm(long param_1)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  short *psVar6;
  long lVar7;
  
  plVar4 = (long *)CsrCmnListElementGetFirst(*(long *)(param_1 + 0x28) + 0x58);
  psVar6 = *(short **)(param_1 + 0x10);
  do {
    if (*(char *)((long)plVar4 + 0x31) == '\0') {
      *(undefined1 *)((long)plVar4 + 0x31) = 1;
      break;
    }
    if (*(char *)((long)plVar4 + 0x32) == '\0') {
      *(undefined1 *)((long)plVar4 + 0x32) = 1;
      cVar2 = CsrAmFindAndDoSinkToAlias(param_1);
      goto joined_r0x005116b0;
    }
    plVar4 = (long *)*plVar4;
  } while (plVar4 != (long *)0x0);
  cVar2 = CsrAmFindAndDoSinkToAlias(param_1);
joined_r0x005116b0:
  if (cVar2 == '\0') {
    sVar1 = *psVar6;
    if (sVar1 == 1) {
      lVar7 = *(long *)(param_1 + 0x28);
      lVar5 = CsrCmnListElementGetFirst(lVar7 + 0x58);
      *(long *)(lVar7 + 0x50) = lVar5;
      CsrAmIssueBccmdStreamConnect(*(undefined2 *)(lVar7 + 0x28),*(undefined2 *)(lVar5 + 0x10));
      *(code **)(param_1 + 0x58) = CsrAmStreamConnectCfm;
    }
    else {
      if ((*(char *)(param_1 + 0x62) == '\0') || (*(char *)(param_1 + 0x99) == '\0')) {
        if (sVar1 == 2) {
          CsrAmAudioPathAddSinkCfmSend(param_1,0,psVar6[2]);
        }
        else {
          if (sVar1 == 4) {
            CsrAmAudioPathConfigCfmSend(param_1,0,psVar6[2]);
            CsrAmRestoreSavedMessages(param_1);
            CsrAmFreeOperationMessage(param_1);
            CsrAmRestoreSavedMessages(param_1);
            CsrAmFreeOperationMessage(param_1);
            return;
          }
          uVar3 = CsrAmGenerateAppConnId(param_1);
          if ((uVar3 & 0xffff) == 0xffff) {
            CsrAmAudioPathConnectCfmSend(param_1,0xffffffff);
          }
          else {
            CsrAmAudioPathConnectCfmSend(param_1,0,uVar3);
          }
        }
        CsrAmRestoreSavedMessages(param_1);
        CsrAmFreeOperationMessage(param_1);
        return;
      }
      CsrAmIssueBccmdStreamTransComplete();
      *(code **)(param_1 + 0x58) = CsrAmStreamTransCompleteCfm;
    }
  }
  return;
}

