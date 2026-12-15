// 功能：功能未能确认；可见对 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport 的调用。
// rea decompile_all
// name: CsrBtHidhCmL2caConnectCfm
// address: 0x370c30
// body: available
// range: 0x370c30-0x370fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x370cf4 to 0x244c00 CsrStateEventExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x370d7c to 0x242e70 freeSubInst (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x370eb8 to 0x242e70 freeSubInst (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x370f38 to 0x23d780 CsrBtHidhCsrBtCml2caConnectReqSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHidhCmL2caConnectCfm(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = *(long *)(param_1 + 0x38);
  if (*(int *)(lVar6 + 0x18) == 0xc0000) {
    CsrBtCmLogicalChannelTypeReq_struct(2,*(undefined8 *)(lVar6 + 0x10),*(undefined4 *)(lVar6 + 4));
    CsrBtCmMsgTransport();
  }
  uVar5 = 0x13;
  if (*(short *)(lVar6 + 8) != 0x11) {
    uVar5 = 0x14;
  }
  bVar4 = getDeviceIdFromState(uVar5,param_1);
  if (bVar4 != 0xff) {
    lVar7 = (long)(int)(uint)bVar4;
    lVar1 = param_1 + lVar7 * 0xb8;
    lVar2 = param_1 + lVar7 * 0xb8 + 0x40;
    iVar3 = *(int *)(lVar1 + 0x40);
    if (iVar3 == 0x13) {
      if (*(char *)(lVar1 + 0x46) == '\0') {
        if ((*(int *)(lVar6 + 0x18) == 0xc0000) && (*(short *)(lVar6 + 8) == 0x11)) {
          *(undefined4 *)(lVar1 + 0x58) = *(undefined4 *)(lVar6 + 4);
          *(undefined2 *)(lVar1 + 0x5c) = *(undefined2 *)(lVar6 + 10);
          *(undefined2 *)(lVar1 + 0x5e) = *(undefined2 *)(lVar6 + 0xc);
          CsrBtHidhCsrBtCml2caConnectReqSend(param_1,bVar4,0x13);
          *(undefined4 *)(lVar1 + 0x40) = 0x14;
          return;
        }
        lVar1 = param_1 + lVar7 * 0xb8;
        if (*(char *)(lVar1 + 0xf0) == '\0') {
          CsrBtHidhConnectCfmSend
                    (*(undefined2 *)(param_1 + 4),*(undefined2 *)(lVar6 + 0x18),
                     *(undefined2 *)(lVar6 + 0x1a),*(undefined8 *)(lVar2 + 8),bVar4,0,
                     *(undefined4 *)(lVar1 + 0x58));
        }
        else {
          if (*(int *)(lVar1 + 0xf4) != 0) {
            CsrBtHidhCsrBtCml2caConnectReqSend(param_1,bVar4,0x11);
            return;
          }
          CsrBtHidhDisconnectIndSend(*(undefined2 *)(param_1 + 4),0xd,0x1a,bVar4);
        }
      }
      else if (*(int *)(lVar6 + 0x18) == 0xc0000) {
        *(undefined4 *)(lVar1 + 0x58) = *(undefined4 *)(lVar6 + 4);
        CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(lVar6 + 4),0);
        CsrBtCmPutMessageDownstream();
      }
LAB_00370d60:
      freeSubInst(param_1,bVar4);
      return;
    }
    if (iVar3 != 0x14) {
      CsrStateEventExceptionWithInfo
                (&LAB_005db768,0x104,0xffff8201,(char)iVar3,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/hid/host/code/csr_bt_hidh_con.c"
                 ,0x37f);
      return;
    }
    if (*(char *)(lVar1 + 0x46) == '\0') {
      if ((*(int *)(lVar6 + 0x18) != 0xc0000) || (*(short *)(lVar6 + 8) != 0x13)) {
        lVar1 = param_1 + lVar7 * 0xb8;
        CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(lVar1 + 0x58),0);
        CsrBtCmPutMessageDownstream();
        CsrBtHidhConnectCfmSend
                  (*(undefined2 *)(param_1 + 4),*(undefined2 *)(lVar6 + 0x18),
                   *(undefined2 *)(lVar6 + 0x1a),*(undefined8 *)(lVar2 + 8),bVar4,lVar2,
                   *(undefined4 *)(lVar1 + 0x58));
        goto LAB_00370d60;
      }
      *(undefined4 *)(lVar1 + 0x90) = *(undefined4 *)(lVar6 + 4);
      *(undefined2 *)(lVar1 + 0x94) = *(undefined2 *)(lVar6 + 10);
      *(undefined2 *)(lVar1 + 0x96) = *(undefined2 *)(lVar6 + 0xc);
      if (*(code **)(param_1 + 0x18) != (code *)0x0) {
        (**(code **)(param_1 + 0x18))();
      }
      lVar6 = param_1 + lVar7 * 0xb8;
      writeLinkSupervisionTimerValue(*(undefined8 *)(lVar2 + 8),*(undefined2 *)(lVar6 + 0xd6));
      if (*(char *)(lVar6 + 0xf0) == '\0') {
        CsrBtHidhConnectCfmSend
                  (*(undefined2 *)(param_1 + 4),0,0x1a,*(undefined8 *)(lVar2 + 8),bVar4,lVar2,
                   *(undefined4 *)(lVar6 + 0x58));
        CsrBtHidhStatusIndSend(*(undefined2 *)(lVar6 + 0x44),2,bVar4,lVar2);
      }
      else {
        CsrBtHidhStatusIndSend(*(undefined2 *)(param_1 + 4),2,bVar4,0);
      }
      param_1 = param_1 + lVar7 * 0xb8;
      CsrSchedTimerCancel(*(undefined4 *)(param_1 + 0xf4),0,0);
      *(undefined4 *)(param_1 + 0xf4) = 0;
      *(undefined1 *)(param_1 + 0xf0) = 0;
      *(undefined4 *)(param_1 + 0x40) = 0x15;
    }
    else {
      if (*(int *)(lVar6 + 0x18) != 0xc0000) {
        CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(lVar1 + 0x58),0);
        CsrBtCmPutMessageDownstream();
        freeSubInst(param_1,bVar4);
        return;
      }
      CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(lVar6 + 4),0);
      CsrBtCmPutMessageDownstream();
      *(undefined4 *)(lVar1 + 0x90) = *(undefined4 *)(lVar6 + 4);
      *(undefined4 *)(lVar1 + 0x40) = 0x16;
    }
  }
  return;
}

