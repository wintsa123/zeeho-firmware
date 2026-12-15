// 功能：功能未能确认；可见对 CsrAmGetBcValue、CsrAmIssueBccmdStreamConnect 的调用。
// rea decompile_all
// name: CsrAmStreamConnectCfm
// address: 0x516950
// body: available
// range: 0x516950-0x516af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x516a4c to 0x23fcc0 CsrAmFreeOperationMessage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrAmStreamConnectCfm(long param_1)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  long lVar4;
  undefined2 *puVar5;
  
  sVar2 = CsrAmGetBcValue(*(undefined8 *)(param_1 + 8));
  lVar4 = *(long *)(param_1 + 0x28);
  if (*(short *)(lVar4 + 0x80) == -1) {
    *(short *)(lVar4 + 0x80) = sVar2;
    if ((*(char *)(lVar4 + 0x14) != '\0') && (*(short *)(lVar4 + 0x2a) != -1)) {
      CsrAmIssueBccmdStreamConnect
                (*(short *)(lVar4 + 0x2a),*(undefined2 *)(*(long *)(lVar4 + 0x50) + 0x12));
      sVar2 = *(short *)(lVar4 + 0x80);
    }
    if (sVar2 == -1) {
      return;
    }
  }
  else {
    *(short *)(lVar4 + 0x82) = sVar2;
  }
  if ((*(short *)(lVar4 + 0x82) != -1) || (*(char *)(lVar4 + 0x14) == '\0')) {
    puVar5 = *(undefined2 **)(param_1 + 0x10);
    switch(*puVar5) {
    case 1:
    case 2:
      cVar1 = CsrAmFindAndDoSinkToAlias(param_1);
      if (cVar1 != '\0') {
        return;
      }
      if ((*(char *)(param_1 + 0x62) == '\0') || (*(char *)(param_1 + 0x99) == '\0')) {
        uVar3 = CsrAmGenerateAppConnId(param_1);
        if ((uVar3 & 0xffff) == 0xffff) {
          CsrAmAudioPathConnectCfmSend(param_1,0xffffffff);
        }
        else {
          CsrAmAudioPathConnectCfmSend(param_1,0,uVar3);
        }
LAB_00516a38:
        CsrAmRestoreSavedMessages(param_1);
        CsrAmFreeOperationMessage(param_1);
        return;
      }
      break;
    case 3:
      if ((*(char *)(param_1 + 0x62) == '\0') || (*(char *)(param_1 + 0x99) == '\0')) {
        CsrAmAudioPathRemoveSinkCfmSend(param_1,0,puVar5[2]);
        goto LAB_00516a38;
      }
      break;
    case 4:
      cVar1 = CsrAmFindAndDoSinkToAlias(param_1);
      if (cVar1 != '\0') {
        return;
      }
      if ((*(char *)(param_1 + 0x62) == '\0') || (*(char *)(param_1 + 0x99) == '\0')) {
        CsrAmAudioPathConfigCfmSend(param_1,0,puVar5[2]);
        goto LAB_00516a38;
      }
      break;
    default:
      goto switchD_005169c8_default;
    }
    CsrAmIssueBccmdStreamTransComplete();
    *(code **)(param_1 + 0x58) = CsrAmStreamTransCompleteCfm;
  }
switchD_005169c8_default:
  return;
}

