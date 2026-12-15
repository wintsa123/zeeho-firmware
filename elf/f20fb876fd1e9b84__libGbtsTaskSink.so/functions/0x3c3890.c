// 功能：功能未能确认；可见对 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport 的调用。
// rea decompile_all
// name: CsrBtHfgMainActiveCmConnectAcceptCfmHandler
// address: 0x3c3890
// body: available
// range: 0x3c3890-0x3c3b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgMainActiveCmConnectAcceptCfmHandler(long param_1)

{
  char cVar1;
  undefined2 uVar2;
  char cVar3;
  long lVar4;
  char *pcVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  byte local_1;
  
  lVar7 = *(long *)(param_1 + 0x290);
  if (*(int *)(lVar7 + 0x14) == 0xc0000) {
    CsrBtCmLogicalChannelTypeReq_struct(2,*(undefined8 *)(lVar7 + 4),*(undefined4 *)(lVar7 + 0xc));
    CsrBtCmMsgTransport();
    CsrBtHfgConnectionConfirm(param_1,*(undefined1 *)(lVar7 + 0x10));
    lVar4 = CsrBtHfgFindLinkIndexWithServerChan(param_1,*(undefined1 *)(lVar7 + 0x10),&local_1);
    if (lVar4 == 0) {
      iVar8 = 0;
      lVar4 = param_1;
      while( true ) {
        cVar3 = CsrBtBdAddrEq(lVar4 + 0x2c,lVar7 + 4);
        if (((cVar3 == '\0') || (*(int *)(lVar4 + 0x18) != 1)) || (*(int *)(lVar4 + 0x14) != 2)) {
          cVar3 = CsrBtBdAddrEq(lVar4 + 0x2c,lVar7 + 4);
          if ((cVar3 != '\0') && (*(int *)(lVar4 + 0x14) == 1)) {
            CsrBtHfgInitializeConnInstance(param_1,iVar8);
          }
        }
        else if (*(char *)(lVar4 + 0xe0) != '\0') {
          if (*(char *)(lVar4 + 0xe8) == '\0') {
            CsrBtUtilSdcSearchCancel(lVar4,*(undefined8 *)(param_1 + 0x338));
            CsrBtHfgLinkConnectFailed(lVar4);
          }
          else {
            CsrBtUtilRfcConCancel(lVar4,*(undefined8 *)(param_1 + 0x330));
            *(undefined1 *)(lVar4 + 0xe3) = 1;
          }
        }
        lVar4 = lVar4 + 0x140;
        if (iVar8 != 0) break;
        iVar8 = 1;
      }
      lVar4 = CsrBtHfgFindLinkIndexAvailable(param_1,&local_1);
      if (lVar4 == 0) {
        return;
      }
    }
    if (local_1 < 2) {
      if ((((*(uint *)(lVar4 + 0x30) & 0xffff00ff) != (*(uint *)(lVar7 + 8) & 0xffff00ff)) ||
          (*(int *)(lVar4 + 0x2c) != *(int *)(lVar7 + 4))) && (*(int *)(lVar4 + 0x14) == 1)) {
        CsrBtHfgSendHfgServiceConnectInd(lVar4,4,0x18);
      }
      CsrBtHfgInitializeConnInstance(param_1,local_1);
      *(undefined8 *)(lVar4 + 0x2c) = *(undefined8 *)(lVar7 + 4);
      pcVar5 = (char *)(param_1 + 0x308);
      uVar2 = *(undefined2 *)(lVar7 + 0x12);
      *(undefined4 *)(lVar4 + 0x24) = *(undefined4 *)(lVar7 + 0xc);
      *(undefined4 *)(lVar4 + 0x14) = 2;
      *(undefined1 *)(lVar4 + 0xf9) = 2;
      uVar6 = 0;
      *(undefined2 *)(lVar4 + 0x2a) = uVar2;
      *(undefined1 *)(lVar4 + 0xe0) = 1;
      *(undefined4 *)(lVar4 + 0x18) = 0;
      *(undefined1 *)(lVar4 + 0xf8) = 0;
      cVar3 = *(char *)(lVar7 + 0x10);
      *(char *)(lVar4 + 0x28) = cVar3;
      *(undefined1 *)(lVar4 + 0x20) = 0;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 8;
        if (cVar1 == cVar3) {
          *(undefined1 *)(lVar4 + 0x20) = *(undefined1 *)(param_1 + (ulong)uVar6 * 8 + 0x309);
          break;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 != 4);
      *(undefined1 *)(param_1 + 0x329) = *(undefined1 *)(lVar4 + 0x12);
      cVar3 = CsrBtHfgConnectionUpdate(param_1);
      if (cVar3 == '\0') {
        CsrBtHfgConnectionStart(lVar4);
      }
    }
  }
  else if (*(short *)(lVar7 + 0x14) != 6) {
    CsrBtCmConnectAcceptReq_struct
              (CSR_BT_HFG_IFACEQUEUE,0,0,0,*(undefined1 *)(lVar7 + 0x10),
               *(undefined2 *)(param_1 + 0x32a),0x111f,0,*(undefined1 *)(param_1 + 0x348),0,0xfa,0);
    CsrBtCmPutMessageDownstream();
  }
  return;
}

