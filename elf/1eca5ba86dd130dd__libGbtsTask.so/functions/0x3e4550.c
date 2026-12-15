// 功能：调用 CsrBtCmBnepConnectIndMsgSend 发送指示消息。
// rea decompile_all
// name: CsrBtCmBnepCancelConnectReqHandler
// address: 0x3e4550
// body: available
// range: 0x3e4550-0x3e47a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmBnepCancelConnectReqHandler(long *param_1)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  undefined1 uStack_11;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined8 local_8;
  
  lVar7 = *param_1;
  plVar1 = param_1 + 0x34;
  lVar2 = lVar7 + 2;
  local_8 = CsrBtBdAddrFromEtherAddr(lVar2);
  CsrMutexLock(plVar1);
  if ((*(char *)((long)param_1 + 0x19a) == '\0') || ((short)param_1[0x3d] != 0x10f)) {
    CsrMutexUnlock(plVar1);
  }
  else {
    iVar8 = 0;
    lVar6 = (long)param_1 + 0x6d4;
    CsrMutexUnlock(plVar1);
    do {
      cVar4 = CsrBtBdAddrEq(lVar6,&local_8);
      if ((cVar4 != '\0') && (*(int *)(lVar6 + -4) - 0x1cU < 3)) {
        lVar7 = (long)iVar8;
        uVar3 = *(uint *)(param_1 + lVar7 * 6 + 0xda);
        if (0x1b < uVar3) {
          if (uVar3 < 0x1e) {
            *(undefined1 *)((long)param_1 + 0x86b) = 1;
            uVar5 = CsrBtBdAddrFromEtherAddr(lVar2);
            CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,uVar5,1);
          }
          else if ((uVar3 == 0x1e) && (*(char *)((long)param_1 + lVar7 * 0x30 + 0x6e1) == '\0')) {
            uVar5 = CsrBtBdAddrFromEtherAddr(lVar2);
            CsrBtCmDmCancelPageOrDetach(param_1,uVar5);
            uVar5 = CsrBtBdAddrFromEtherAddr(lVar2);
            CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,uVar5,1);
            *(undefined1 *)((long)param_1 + 0x86b) = 1;
          }
        }
        if (*(int *)((long)param_1 + 0x86c) == 2) {
          uVar5 = CsrBtBdAddrFromEtherAddr(lVar2);
          CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,uVar5,1);
          CsrBtCmSmCancelSppRepairInd(param_1);
          uVar5 = CsrBtBdAddrToEtherAddr((long)param_1 + lVar7 * 0x30 + 0x6d4);
          local_10 = (undefined2)uVar5;
          uStack_e = (undefined2)((ulong)uVar5 >> 0x10);
          uStack_c = (undefined2)((ulong)uVar5 >> 0x20);
          CsrBtCmBnepConnectErrorIndHandler
                    (param_1,*(undefined8 *)((long)(param_1 + lVar7 * 6 + 0xda) + 4),
                     param_1 + lVar7 * 6 + 0xda,1,0,0,CONCAT26(uStack_a,(int6)uVar5),3,0xc);
          return;
        }
        return;
      }
      iVar8 = iVar8 + 1;
      lVar6 = lVar6 + 0x30;
    } while (iVar8 != 8);
  }
  uVar5 = CsrBtBdAddrFromEtherAddr(lVar2);
  cVar4 = cancelServiceManagerMsg(param_1,0x10f,0,uVar5,0xffffffff,0xffffffff,&uStack_11,&local_10);
  if (cVar4 != '\0') {
    CsrBtCmBnepConnectIndMsgSend
              (param_1,*(undefined2 *)((long)param_1 + 0x862),1,*(undefined8 *)(lVar7 + 2),0,0,0,3,
               0xc);
  }
  return;
}

