// 功能：功能未能确认；可见对 CsrMutexLock、CsrMutexUnlock 的调用。
// rea decompile_all
// name: CsrBtCml2caCancelConnectReqHandler
// address: 0x3fcfb0
// body: available
// range: 0x3fcfb0-0x3fd183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCml2caCancelConnectReqHandler(long *param_1)

{
  short sVar1;
  short sVar2;
  char cVar3;
  short *psVar4;
  long *plVar5;
  long lVar6;
  undefined1 uStack_b;
  undefined2 local_a;
  undefined8 local_8;
  
  lVar6 = *param_1;
  plVar5 = param_1 + 0x34;
  local_8 = *(undefined8 *)(lVar6 + 4);
  sVar1 = *(short *)(lVar6 + 2);
  sVar2 = *(short *)(lVar6 + 0xc);
  CsrMutexLock(plVar5);
  if ((*(char *)((long)param_1 + 0x19a) == '\0') || ((short)param_1[0x3d] != 0x109)) {
    CsrMutexUnlock(plVar5);
  }
  else {
    CsrMutexUnlock(plVar5);
    plVar5 = (long *)param_1[0xd0];
    if (plVar5 != (long *)0x0) {
      do {
        psVar4 = (short *)plVar5[3];
        if ((((psVar4 != (short *)0x0) && (psVar4[5] == sVar2)) && (*psVar4 == sVar1)) &&
           ((cVar3 = CsrBtBdAddrEq(psVar4 + 0x28,&local_8), cVar3 != '\0' &&
            (*(int *)(plVar5[3] + 4) - 0xfU < 2)))) {
          *(undefined1 *)(param_1 + 0xd6) = 1;
          CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,*(undefined8 *)(lVar6 + 4));
          if (*(int *)((long)param_1 + 0x6b4) == 3) {
            CsrBtCmSmCancelSppRepairInd(param_1);
            CsrBtCmL2CaConnectCfmErrorHandler(param_1,plVar5,3,0xc);
            return;
          }
          cVar3 = CsrBtCmDmCancelPageOrDetach(param_1,*(undefined8 *)(lVar6 + 4));
          if (cVar3 == '\0') {
            if (*(int *)((long)param_1 + 0x6b4) != 2) {
              return;
            }
            L2CA_DisconnectReq(*(undefined2 *)(plVar5[3] + 0x10));
          }
          *(undefined4 *)((long)param_1 + 0x6b4) = 4;
          return;
        }
        plVar5 = (long *)*plVar5;
      } while (plVar5 != (long *)0x0);
    }
  }
  cVar3 = cancelServiceManagerMsg
                    (param_1,0x109,*(undefined2 *)(lVar6 + 2),*(undefined8 *)(lVar6 + 4),0xffffffff,
                     *(undefined2 *)(lVar6 + 0xc),&uStack_b,&local_a);
  if (cVar3 != '\0') {
    FUN_003fbb0c(*(undefined2 *)(lVar6 + 2),0,*(undefined2 *)(lVar6 + 0xc),0,0,
                 *(undefined8 *)(lVar6 + 4),3,0xc,local_a);
  }
  return;
}

