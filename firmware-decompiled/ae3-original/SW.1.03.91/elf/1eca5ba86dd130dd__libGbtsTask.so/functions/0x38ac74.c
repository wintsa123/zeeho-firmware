// 功能：功能未能确认；可见对 CsrBtAvCloseCfmSend、CsrBtAvAbortCfmSend 的调用。
// rea decompile_all
// name: CsrBtAvCmL2caDisconnectIndHandler
// address: 0x38ac74
// body: available
// range: 0x38ac74-0x38af43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x38ad88 to 0x2358e0 CsrBtAvMakeConnectable (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x38ae1c to 0x238cd0 CsrBtAvClearStream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x38aeb0 to 0x243000 CsrBtAvClearConnection (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvCmL2caDisconnectIndHandler(long param_1)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int *piVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  undefined8 uVar11;
  long lVar12;
  
  uVar6 = 0;
  piVar5 = (int *)(param_1 + 0x328);
  lVar12 = *(long *)(param_1 + 0xdf8);
  iVar7 = *(int *)(lVar12 + 4);
  do {
    iVar2 = *piVar5;
    piVar5 = piVar5 + 0xd4;
    if (iVar2 == iVar7) {
      uVar8 = uVar6 & 0xff;
      lVar9 = param_1 + uVar6 * 0x350;
      if (*(int *)(lVar9 + 800) == 9) {
        CsrBtAvCloseCfmSend(param_1,uVar8,*(undefined1 *)(lVar9 + 0x33e),0xffff8000,0x14);
        iVar7 = *(int *)(lVar12 + 4);
      }
      else if (*(int *)(lVar9 + 800) == 0xb) {
        CsrBtAvAbortCfmSend(param_1,uVar8,*(undefined1 *)(lVar9 + 0x33e));
        iVar7 = *(int *)(lVar12 + 4);
      }
      lVar12 = param_1 + uVar6 * 0x350;
      CsrBtCmLogicalChannelTypeReq_struct
                (0,*(undefined8 *)(param_1 + (ulong)*(byte *)(lVar12 + 0x343) * 0x50 + 0xd40),iVar7)
      ;
      CsrBtCmMsgTransport();
      *(undefined4 *)(lVar12 + 0x328) = 0;
      CsrBtAvClearStream(param_1,uVar8);
      return;
    }
    uVar10 = (int)uVar6 + 1;
    uVar6 = (ulong)uVar10;
  } while (uVar10 != 4);
  if (iVar7 == *(int *)(param_1 + 0xd78)) {
    uVar11 = 0;
    lVar9 = 0;
  }
  else {
    uVar10 = 0;
    if (iVar7 != *(int *)(param_1 + 0xdc8)) {
      iVar7 = *(int *)(param_1 + 0xd48);
      piVar5 = (int *)(param_1 + 0xd98);
      while( true ) {
        if (iVar7 == 2) {
          CsrBtAvConnectCfmSend
                    (*(undefined2 *)(param_1 + 0xe22),0,
                     *(undefined8 *)(param_1 + (ulong)uVar10 * 0x50 + 0xd40),0xffff8004,0x14,0);
          CsrBtAvClearConnection(param_1,uVar10);
        }
        if (uVar10 != 0) break;
        iVar7 = *piVar5;
        uVar10 = 1;
        piVar5 = piVar5 + 0x14;
      }
      if (*(char *)(param_1 + 0xe2f) == '\0') {
        bVar3 = getNumActivations(param_1 + 0xe18);
        bVar4 = getNumIncomingCon(param_1);
        if (bVar4 < bVar3) {
          CsrBtAvMakeConnectable(param_1);
          return;
        }
      }
      return;
    }
    uVar11 = 1;
    lVar9 = 1;
  }
  lVar1 = param_1 + lVar9 * 0x50;
  CsrBtCmLogicalChannelTypeReq_struct(0,*(undefined8 *)(lVar1 + 0xd40));
  CsrBtCmMsgTransport();
  if (*(int *)(lVar1 + 0xd48) == 2) {
    CsrBtAvDisconnectIndSend(*(undefined2 *)(param_1 + 0xe22),uVar11,1,0xffff8004,0x14);
  }
  else {
    CsrBtAvDisconnectIndSend
              (*(undefined2 *)(param_1 + 0xe22),uVar11,*(undefined1 *)(lVar12 + 8),
               *(undefined2 *)(lVar12 + 10),*(undefined2 *)(lVar12 + 0xc));
  }
  CsrBtAvStatusIndSend(param_1,0xffff8001,0,uVar11);
  if ((*(char *)(param_1 + lVar9 * 0x50 + 0xd84) == '\x01') && (*(char *)(param_1 + 0xe2f) == '\0'))
  {
    bVar3 = getNumIncomingCon(param_1);
    bVar4 = getNumActivations(param_1 + 0xe18);
    if (bVar3 <= bVar4) {
      CsrBtAvMakeConnectable(param_1);
    }
  }
  CsrBtAvClearConnection(param_1,uVar11);
  return;
}

