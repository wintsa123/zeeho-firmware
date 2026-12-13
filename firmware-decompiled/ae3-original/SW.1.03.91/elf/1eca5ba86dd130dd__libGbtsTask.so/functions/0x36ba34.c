// 功能：功能未能确认；可见对 getDeviceIdFromCid、CsrBtCmLogicalChannelTypeReq_struct 的调用。
// rea decompile_all
// name: CsrBtHidhCmL2caDisconnectInd
// address: 0x36ba34
// body: available
// range: 0x36ba34-0x36bcab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36bbbc to 0x242010 freeSubInst (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36bc80 to 0x23a200 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHidhCmL2caDisconnectInd(long param_1)

{
  long lVar1;
  undefined2 uVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  
  lVar8 = *(long *)(param_1 + 0x38);
  bVar3 = getDeviceIdFromCid(*(undefined4 *)(lVar8 + 4),param_1);
  if (bVar3 == 0xff) {
    return;
  }
  uVar9 = (uint)bVar3;
  lVar7 = (long)(int)uVar9;
  CsrBtCmLogicalChannelTypeReq_struct
            (0,*(undefined8 *)(param_1 + lVar7 * 0xb8 + 0x48),*(undefined4 *)(lVar8 + 4));
  CsrBtCmMsgTransport();
  lVar1 = param_1 + lVar7 * 0xb8;
  if (*(int *)(lVar1 + 0x40) == 0x16) {
    if (*(int *)(lVar1 + 0x58) != *(int *)(lVar8 + 4)) {
      CsrBtCml2caDisconnectReq_struct(*(int *)(lVar1 + 0x58),0);
      CsrBtCmPutMessageDownstream();
      return;
    }
    if (*(char *)(lVar1 + 0x46) != '\0') goto LAB_0036bba4;
    CsrBtHidhStatusIndSend(*(undefined2 *)(lVar1 + 0x44),1,uVar9,0);
    CsrBtHidhDisconnectCfmSend(*(undefined2 *)(param_1 + 4),0,0x1a,uVar9);
    pcVar6 = *(code **)(param_1 + 0x20);
  }
  else {
    if (*(int *)(lVar1 + 0x40) == 0x18) {
      if (*(int *)(lVar1 + 0x58) != *(int *)(lVar8 + 4)) {
        return;
      }
      uVar2 = *(undefined2 *)(lVar1 + 0x44);
    }
    else {
      if (*(int *)(lVar1 + 0x58) == *(int *)(lVar8 + 4)) {
        *(undefined4 *)(lVar1 + 0x58) = 0;
        iVar4 = *(int *)(lVar1 + 0x90);
      }
      else {
        iVar4 = *(int *)(lVar1 + 0x58);
        *(undefined4 *)(lVar1 + 0x90) = 0;
      }
      if (iVar4 != 0) {
        CsrBtHidhStatusIndSend(*(undefined2 *)(param_1 + 4),3,bVar3,0);
        if (*(code **)(param_1 + 0x20) == (code *)0x0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x0036bc58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x20))(bVar3);
        return;
      }
      lVar8 = param_1 + lVar7 * 0xb8;
      if (*(char *)(lVar8 + 0x46) != '\0') goto LAB_0036bba4;
      if ((*(byte *)(lVar8 + 0xc9) & 1) != 0) {
        if ((*(byte *)(lVar8 + 0xc9) >> 1 & 1) == 0) {
          CsrBtHidhCsrBtCml2caConnectReqSend(param_1,bVar3);
          *(undefined4 *)(lVar8 + 0x40) = 0x13;
        }
        else {
          CsrBtHidhCsrBtCml2caConnectAcceptReqSend(param_1,bVar3,0x11);
          CsrBtHidhCsrBtCml2caConnectAcceptReqSend(param_1,bVar3,0x13);
          *(undefined4 *)(lVar8 + 0x40) = 0x11;
        }
        lVar8 = param_1 + lVar7 * 0xb8;
        *(undefined1 *)(lVar8 + 0xf0) = 1;
        uVar5 = CsrSchedTimerSet(30000000,FUN_0036aff8,bVar3,param_1);
        *(undefined4 *)(lVar8 + 0xf4) = uVar5;
        return;
      }
      uVar2 = *(undefined2 *)(lVar8 + 0x44);
    }
    CsrBtHidhStatusIndSend(uVar2,1,bVar3,0);
    CsrBtHidhDisconnectIndSend(*(undefined2 *)(param_1 + 4),0xd,0x1a,bVar3);
    pcVar6 = *(code **)(param_1 + 0x20);
  }
  if (pcVar6 != (code *)0x0) {
    (*pcVar6)(bVar3);
  }
LAB_0036bba4:
  freeSubInst(param_1,bVar3);
  return;
}

