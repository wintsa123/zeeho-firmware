// 功能：功能未能确认；可见对 CsrBtAvDiscoverCfmSendReject、CsrBtAvGetCapabilitiesCfmSendReject 的调用。
// rea decompile_all
// name: timeOutHandler
// address: 0x38ccf4
// body: available
// range: 0x38ccf4-0x38d0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x38ce6c to 0x238cd0 CsrBtAvClearStream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void timeOutHandler(ushort param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  byte *pbVar6;
  ushort uVar7;
  
  uVar2 = param_1 & 0xf;
  uVar7 = param_1 >> 4 & 0xf;
  switch(param_1 >> 8) {
  case 1:
    CsrBtAvDiscoverCfmSendReject(param_2,uVar2,uVar7,0xffff8007,0x14);
    goto LAB_0038cde4;
  case 2:
  case 0xc:
    CsrBtAvGetCapabilitiesCfmSendReject(param_2,uVar2,uVar7,0xffff8007,0x14);
LAB_0038cde4:
    param_2 = param_2 + (long)(int)uVar2 * 0x50;
    *(undefined1 *)(param_2 + 0xd89) = 0;
    *(undefined4 *)(param_2 + 0xd60) = 0;
    return;
  case 3:
    lVar1 = param_2 + (long)(int)uVar2 * 0x350;
    CsrBtAvSetConfigurationCfmSend
              (param_2,*(undefined1 *)(lVar1 + 0x343),uVar7,uVar2,0,0xffff8007,0x14);
    *(undefined4 *)(lVar1 + 0x32c) = 0;
    CsrBtAvClearStream(param_2,uVar2);
    return;
  case 4:
    CsrBtAvGetConfigurationCfmSend(param_2,uVar7,uVar2,0,0,0xffff8007,0x14);
    break;
  case 5:
    CsrBtAvReconfigureCfmSend(param_2,uVar7,uVar2,0,0xffff8007,0x14);
    break;
  case 6:
    CsrBtAvOpenCfmSend(param_2,uVar2,uVar7,0xffff8007,0x14);
    break;
  case 7:
    lVar1 = param_2 + (long)(int)uVar2 * 0x350;
    bVar5 = *(byte *)(lVar1 + 0x343);
    CsrBtAvStartCfmSend(param_2,uVar2,uVar7,0xffff8007,0x14);
    pbVar6 = (byte *)(param_2 + 0x33e);
    *(undefined4 *)(lVar1 + 0x32c) = 0;
    do {
      if (((*pbVar6 == uVar7) && (pbVar6[5] == bVar5)) && (*(int *)(pbVar6 + -0x1e) == 7)) {
        pbVar6[-0x1e] = 6;
        pbVar6[-0x1d] = 0;
        pbVar6[-0x1c] = 0;
        pbVar6[-0x1b] = 0;
        *pbVar6 = 0xff;
      }
      pbVar6 = pbVar6 + 0x350;
    } while (pbVar6 != (byte *)(param_2 + 0x9de));
    return;
  case 8:
    CsrBtAvCloseCfmSend(param_2,uVar2,uVar7,0xffff8007,0x14);
    break;
  case 9:
    lVar1 = param_2 + (long)(int)uVar2 * 0x350;
    cVar4 = *(char *)(lVar1 + 0x343);
    CsrBtAvSuspendCfmSend(param_2,uVar2,uVar7,0xffff8007,0x14);
    bVar5 = *(byte *)(param_2 + 0x33e);
    *(undefined4 *)(lVar1 + 0x32c) = 0;
    if (((bVar5 == uVar7) && (*(char *)(param_2 + 0x343) == cVar4)) &&
       (*(int *)(param_2 + 800) == 8)) {
      *(undefined1 *)(param_2 + 0x33e) = 0xff;
    }
    if (*(byte *)(param_2 + 0x68e) != uVar7) {
      return;
    }
    if (*(char *)(param_2 + 0x693) != cVar4) {
      return;
    }
    if (*(int *)(param_2 + 0x670) == 8) {
      *(undefined1 *)(param_2 + 0x68e) = 0xff;
      return;
    }
    return;
  case 10:
    lVar1 = param_2 + (long)(int)uVar2 * 0x350;
    iVar3 = *(int *)(lVar1 + 0x328);
    if (iVar3 == 0) {
      CsrBtAvAbortCfmSend(param_2,uVar2,uVar7);
    }
    else {
      CsrBtCml2caDisconnectReq_struct(iVar3,0);
      CsrBtCmPutMessageDownstream();
      *(undefined4 *)(lVar1 + 800) = 0xb;
    }
    *(undefined4 *)(param_2 + (long)(int)uVar2 * 0x350 + 0x32c) = 0;
    return;
  case 0xb:
    CsrBtAvSecurityControlCfmSend(param_2,uVar2,uVar7,0,0,0xffff8007,0x14);
    break;
  case 0xd:
    CsrBtAvDelayReportCfmSend(param_2,uVar2,uVar7,0xffff8007,0x14);
    break;
  default:
    return;
  }
  *(undefined4 *)(param_2 + (long)(int)uVar2 * 0x350 + 0x32c) = 0;
  return;
}

