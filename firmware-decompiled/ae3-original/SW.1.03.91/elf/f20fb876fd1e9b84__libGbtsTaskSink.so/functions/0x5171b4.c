// 功能：功能未能确认；可见对 CsrAmGetBcValue、CsrAmIssueBccmdStreamDisconnect 的调用。
// rea decompile_all
// name: CsrAmStreamDisconnectCfm
// address: 0x5171b4
// body: available
// range: 0x5171b4-0x51744b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrAmStreamDisconnectCfm(long param_1)

{
  short sVar1;
  undefined2 uVar2;
  short sVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  short *psVar7;
  undefined2 local_2;
  
  sVar3 = CsrAmGetBcValue(*(undefined8 *)(param_1 + 8));
  lVar6 = *(long *)(param_1 + 0x28);
  if (*(short *)(lVar6 + 0x80) == sVar3) {
    sVar1 = *(short *)(lVar6 + 0x82);
    *(undefined2 *)(lVar6 + 0x80) = 0xffff;
LAB_005171f0:
    if ((sVar1 != -1) && (*(char *)(lVar6 + 0x14) != '\0')) {
      CsrAmIssueBccmdStreamDisconnect();
      return;
    }
  }
  else {
    sVar1 = *(short *)(lVar6 + 0x82);
    if (sVar1 != sVar3) goto LAB_005171f0;
    *(undefined2 *)(lVar6 + 0x82) = 0xffff;
  }
  psVar7 = *(short **)(param_1 + 0x10);
  switch(*psVar7) {
  case 2:
    lVar5 = *(long *)(lVar6 + 0x50);
    uVar2 = *(undefined2 *)(lVar6 + 0x28);
LAB_0051729c:
    CsrAmIssueBccmdStreamConnect(uVar2,*(undefined2 *)(lVar5 + 0x10));
    *(code **)(param_1 + 0x58) = CsrAmStreamConnectCfm;
    return;
  case 3:
  case 5:
    if (*(char *)(param_1 + 0x99) == '\0') {
      if (*psVar7 == 5) {
        CsrAmIssueBccmdCloseSource(*(undefined2 *)(lVar6 + 0x28));
        *(code **)(param_1 + 0x58) = CsrAmSrcDeallocCfm;
        return;
      }
      uVar4 = CsrCmnListElementGetFirst(lVar6 + 0x58);
      lVar5 = *(long *)(param_1 + 0x28);
      *(undefined8 *)(lVar6 + 0x50) = uVar4;
      lVar6 = CsrAmFindEndPointBySinkType(*(undefined8 *)(lVar5 + 0x50),*(undefined8 *)(psVar7 + 3))
      ;
      if (lVar6 != 0) {
        CsrAmIssueBccmdCloseSink(*(undefined2 *)(lVar6 + 0x10));
        *(code **)(param_1 + 0x58) = CsrAmSinkDeallocCfm;
        return;
      }
      lVar6 = CsrCmnListElementGetFirst(*(long *)(param_1 + 0x28) + 0x58);
      lVar5 = *(long *)(param_1 + 0x28);
      if (((lVar6 != 0) && (*(short *)(lVar5 + 0x80) == -1)) && (*(char *)(param_1 + 0x99) != '\0'))
      {
        CsrAmIssueBccmdStreamTransStart();
        *(code **)(param_1 + 0x58) = CsrAmStreamTransStartCfm;
        return;
      }
      CsrAmAudioPathRemoveSinkCfmSend(param_1,0,psVar7[2]);
      if ((*(short *)(lVar5 + 0x28) == -1) &&
         ((*(short *)(lVar5 + 0x2a) == -1 || (*(char *)(*(long *)(param_1 + 0x28) + 0x14) == '\0')))
         ) {
        CsrAmAudioPathReleaseIndSend(param_1,psVar7[2]);
        CsrCmnListElementRemove(param_1 + 0x30,*(undefined8 *)(param_1 + 0x28));
      }
      CsrAmRestoreSavedMessages(param_1);
      CsrAmFreeOperationMessage(param_1);
      return;
    }
    break;
  case 4:
    if ((*(char *)(param_1 + 0x99) == '\0') || (*(char *)(param_1 + 0x62) == '\0')) {
      lVar6 = CsrAmGetEndpointToConfig(lVar6,&local_2,psVar7[3],0);
      if (lVar6 != 0) {
        lVar5 = (ulong)*(byte *)(lVar6 + 0x20) * 8 + -8;
        CsrAmIssueBccmdConfigStream
                  (local_2,*(undefined4 *)(*(long *)(lVar6 + 0x28) + lVar5),
                   *(undefined4 *)(*(long *)(lVar6 + 0x28) + lVar5 + 4));
        *(code **)(param_1 + 0x58) = CsrAmStreamConfigCfm;
        return;
      }
      lVar6 = *(long *)(param_1 + 0x28);
      lVar5 = CsrCmnListElementGetFirst(lVar6 + 0x58);
      uVar2 = *(undefined2 *)(lVar6 + 0x28);
      *(long *)(lVar6 + 0x50) = lVar5;
      goto LAB_0051729c;
    }
    break;
  default:
    goto switchD_0051723c_default;
  }
  CsrAmIssueBccmdStreamTransComplete();
  *(code **)(param_1 + 0x58) = CsrAmStreamTransCompleteCfm;
switchD_0051723c_default:
  return;
}

