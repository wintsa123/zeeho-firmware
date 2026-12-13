// 功能：功能未能确认；可见对 CsrMutexLock、CsrMutexUnlock 的调用。
// rea decompile_all
// name: CsrBtCmCancelConnectReqHandler
// address: 0x40485c
// body: available
// range: 0x40485c-0x404a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmCancelConnectReqHandler(long *param_1)

{
  short sVar1;
  short sVar2;
  char cVar3;
  char cVar4;
  short *psVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined1 uStack_1b;
  undefined2 local_1a;
  undefined8 local_18;
  undefined8 local_10;
  undefined2 local_8;
  
  lVar7 = *param_1;
  plVar6 = param_1 + 0x34;
  local_18 = *(undefined8 *)(lVar7 + 8);
  cVar4 = *(char *)(lVar7 + 4);
  sVar1 = *(short *)(lVar7 + 2);
  sVar2 = *(short *)(lVar7 + 0x10);
  CsrMutexLock(plVar6);
  if ((*(char *)((long)param_1 + 0x19a) == '\0') || ((short)param_1[0x3d] != sVar2)) {
    CsrMutexUnlock(plVar6);
  }
  else {
    CsrMutexUnlock(plVar6);
    plVar6 = (long *)param_1[0xca];
    if (plVar6 != (long *)0x0) {
      do {
        psVar5 = (short *)plVar6[3];
        if ((((psVar5 != (short *)0x0) && ((char)psVar5[6] == cVar4)) && (*psVar5 == sVar1)) &&
           ((cVar3 = CsrBtBdAddrEq(&local_18,psVar5 + 8), cVar3 != '\0' &&
            (lVar8 = plVar6[3], *(int *)(lVar8 + 0x24) - 1U < 3)))) {
          *(undefined1 *)((long)param_1 + 0x639) = 1;
          CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,*(undefined8 *)(lVar7 + 8));
          if (*(int *)((long)param_1 + 0x63c) != 0) {
            if (*(int *)((long)param_1 + 0x63c) == 3) {
              *(undefined2 *)((long)param_1 + 0x1ec) = 3;
              *(undefined2 *)((long)param_1 + 0x1ee) = 0xc;
              CsrBtCmSmCancelSppRepairInd(param_1);
              *(undefined4 *)((long)param_1 + 0x63c) = 2;
              CsrBtCmRfcCommonErrorHandler(param_1,lVar8);
              return;
            }
            return;
          }
          cVar4 = CsrBtCmDmCancelPageOrDetach(param_1,*(undefined8 *)(lVar7 + 8));
          if (cVar4 != '\0') {
            *(undefined4 *)((long)param_1 + 0x63c) = 2;
            return;
          }
          if (*(int *)(lVar8 + 0x16c) == 0) {
            return;
          }
          *(undefined4 *)((long)param_1 + 0x63c) = 2;
          RfcDisconnectReqSend();
          *(undefined4 *)(lVar8 + 8) = *(undefined4 *)(lVar8 + 0x16c);
          return;
        }
        plVar6 = (long *)*plVar6;
      } while (plVar6 != (long *)0x0);
    }
  }
  cVar4 = cancelServiceManagerMsg
                    (param_1,*(undefined2 *)(lVar7 + 0x10),*(undefined2 *)(lVar7 + 2),
                     *(undefined8 *)(lVar7 + 8),*(undefined1 *)(lVar7 + 4),0xffffffff,&uStack_1b,
                     &local_1a);
  if (cVar4 != '\0') {
    CsrBtPortParDefault(&local_10);
    FUN_00403b40(*(undefined2 *)(lVar7 + 2),*(undefined8 *)(lVar7 + 8),*(undefined1 *)(lVar7 + 4),0,
                 0,local_10,local_8,3,0xc,local_1a);
  }
  return;
}

