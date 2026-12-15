// 功能：功能未能确认；可见对 CsrAmAudioPathAddSinkCfmSend、CsrAmGenerateAppConnId 的调用。
// rea decompile_all
// name: CsrAmStreamTransCompleteCfm
// address: 0x5111e0
// body: available
// range: 0x5111e0-0x51144f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrAmStreamTransCompleteCfm(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  short *psVar6;
  undefined2 local_2;
  
  psVar6 = *(short **)(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x62) = 0;
  switch(*psVar6) {
  case 1:
  case 2:
    if (*psVar6 == 2) {
      CsrAmAudioPathAddSinkCfmSend(param_1,0,psVar6[2]);
    }
    else {
      uVar1 = CsrAmGenerateAppConnId(param_1);
      if ((uVar1 & 0xffff) == 0xffff) {
        CsrAmAudioPathConnectCfmSend(param_1,0xffffffff);
      }
      else {
        CsrAmAudioPathConnectCfmSend(param_1,0,uVar1);
      }
    }
    break;
  case 3:
    lVar5 = *(long *)(param_1 + 0x28);
    uVar2 = CsrCmnListElementGetFirst(lVar5 + 0x58);
    lVar4 = *(long *)(param_1 + 0x28);
    *(undefined8 *)(lVar5 + 0x50) = uVar2;
    lVar4 = CsrAmFindEndPointBySinkType(*(undefined8 *)(lVar4 + 0x50),*(undefined8 *)(psVar6 + 3));
    if (lVar4 != 0) {
      CsrAmIssueBccmdCloseSink(*(undefined2 *)(lVar4 + 0x10));
      *(code **)(param_1 + 0x58) = CsrAmSinkDeallocCfm;
      return;
    }
    lVar4 = CsrCmnListElementGetFirst(*(long *)(param_1 + 0x28) + 0x58);
    lVar5 = *(long *)(param_1 + 0x28);
    if (((lVar4 != 0) && (*(short *)(lVar5 + 0x80) == -1)) && (*(char *)(param_1 + 0x99) != '\0')) {
      CsrAmIssueBccmdStreamTransStart();
      *(code **)(param_1 + 0x58) = CsrAmStreamTransStartCfm;
      return;
    }
    CsrAmAudioPathRemoveSinkCfmSend(param_1,0,psVar6[2]);
    if ((*(short *)(lVar5 + 0x28) == -1) &&
       ((*(short *)(lVar5 + 0x2a) == -1 || (*(char *)(*(long *)(param_1 + 0x28) + 0x14) == '\0'))))
    {
      CsrAmAudioPathReleaseIndSend(param_1,psVar6[2]);
      CsrCmnListElementRemove(param_1 + 0x30,*(undefined8 *)(param_1 + 0x28));
    }
    break;
  case 4:
    if (*(short *)(*(long *)(param_1 + 0x28) + 0x80) == -1) {
      plVar3 = (long *)CsrAmGetEndpointToConfig(*(long *)(param_1 + 0x28),&local_2,psVar6[3],0);
      if (plVar3 == (long *)0x0) {
        lVar5 = *(long *)(param_1 + 0x28);
        lVar4 = CsrCmnListElementGetFirst(lVar5 + 0x58);
        *(long *)(lVar5 + 0x50) = lVar4;
        CsrAmIssueBccmdStreamConnect(*(undefined2 *)(lVar5 + 0x28),*(undefined2 *)(lVar4 + 0x10));
        *(code **)(param_1 + 0x58) = CsrAmStreamConnectCfm;
        return;
      }
      lVar5 = plVar3[5];
      lVar4 = (ulong)*(byte *)(plVar3 + 4) * 8 + -8;
      do {
        *(undefined1 *)((long)plVar3 + 0x31) = 0;
        *(undefined1 *)((long)plVar3 + 0x32) = 0;
        plVar3 = (long *)*plVar3;
      } while (plVar3 != (long *)0x0);
      CsrAmIssueBccmdConfigStream
                (local_2,*(undefined4 *)(lVar5 + lVar4),*(undefined4 *)(lVar5 + lVar4 + 4));
      *(code **)(param_1 + 0x58) = CsrAmStreamConfigCfm;
      return;
    }
    CsrAmAudioPathConfigCfmSend(param_1,0,psVar6[2]);
    break;
  case 5:
    CsrAmIssueBccmdCloseSource(*(undefined2 *)(*(long *)(param_1 + 0x28) + 0x28));
    *(code **)(param_1 + 0x58) = CsrAmSrcDeallocCfm;
    return;
  default:
    goto switchD_00511220_default;
  }
  CsrAmRestoreSavedMessages(param_1);
  CsrAmFreeOperationMessage(param_1);
switchD_00511220_default:
  return;
}

