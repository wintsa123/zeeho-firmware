// 功能：功能未能确认；可见对 CsrBtCmFlushCmCacheStartTimer、CsrBtCmPropgateEvent 的调用。
// rea decompile_all
// name: CsrBtCmDmHciInquiryCompleteHandler
// address: 0x3f1094
// body: available
// range: 0x3f1094-0x3f12ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f1100 to 0x2460e0 CsrBtCmStartInquiry (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3f1114 to 0x23f4a0 CsrBtCmFlushCmCacheStartTimer (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3f1184 to 0x238290 CsrBtCmPropgateEvent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmHciInquiryCompleteHandler(long *param_1)

{
  long *plVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  long lVar7;
  
  lVar7 = *param_1;
  if (*(char *)(lVar7 + 4) == '\0') {
    if ((int)param_1[5] == 0) {
      *(undefined4 *)((long)param_1 + 0x2c) = 0;
      CsrBtCmFlushCmCacheStartTimer();
      return;
    }
    *(undefined4 *)(param_1 + 5) = 2;
    CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateInquiryPageEvents,0x800,0,0,0);
    if ((*(char *)((long)param_1 + 0x136) == '\0') || ((*(byte *)(param_1 + 0x1d) & 1) == 0)) {
      CsrBtCmStartInquiry(param_1);
      return;
    }
    *(undefined4 *)((long)param_1 + 0x2c) = 5;
    if (*(int *)((long)param_1 + 0x13c) != 0) {
      CsrSchedTimerCancel(*(int *)((long)param_1 + 0x13c),0,0);
      *(undefined4 *)((long)param_1 + 0x13c) = 0;
    }
    if ((char)param_1[0x28] != '\0') {
      CsrBtCmWriteInquiryScanSettingsReqSend
                (CSR_BT_CM_IFACEQUEUE,*(undefined2 *)((long)param_1 + 0x142),
                 *(undefined2 *)((long)param_1 + 0x144));
      *(undefined1 *)(param_1 + 0x28) = 0;
    }
    *(short *)((long)param_1 + 0x142) = (short)param_1[0x1e];
    *(undefined2 *)((long)param_1 + 0x144) = *(undefined2 *)((long)param_1 + 0xf2);
    CsrBtCmWriteInquiryScanSettingsReqSend(CSR_BT_CM_IFACEQUEUE,0x800);
    *(undefined1 *)(param_1 + 0x28) = 1;
    if (*(uint *)(param_1 + 0x27) < 10000) {
      iVar4 = *(uint *)(param_1 + 0x27) * 1000;
    }
    else {
      iVar4 = 1000000;
      *(undefined4 *)(param_1 + 0x27) = 1000;
    }
    uVar5 = CsrSchedTimerSet(iVar4,FUN_003f0e00,0,param_1);
    *(undefined4 *)((long)param_1 + 0x13c) = uVar5;
    *(int *)(param_1 + 0x27) = (int)param_1[0x27] + 1000;
  }
  else {
    CsrBtCmFlushCmCacheStartTimer();
    *(undefined4 *)((long)param_1 + 0x2c) = 0;
    if ((int)param_1[5] != 0) {
      plVar1 = param_1 + 0x34;
      CsrMutexLock(plVar1);
      if (*(char *)((long)param_1 + 0x19a) == '\0') {
        CsrMutexUnlock(plVar1);
        *(undefined4 *)(param_1 + 5) = 0;
        uVar3 = *(undefined2 *)((long)param_1 + 0x24);
        bVar2 = *(byte *)(lVar7 + 4);
        puVar6 = (undefined2 *)CsrPmemAlloc(6);
        *puVar6 = 0x8401;
        puVar6[1] = (ushort)bVar2;
        puVar6[2] = 0;
        CsrSchedMessagePut(uVar3,0x104,puVar6);
        *(undefined1 *)((long)param_1 + 0x136) = 0;
        *(undefined4 *)(param_1 + 0x27) = 1000;
      }
      else {
        CsrMutexUnlock(plVar1);
        *(undefined4 *)(param_1 + 5) = 2;
      }
      CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateInquiryPageEvents,0x800,0,0,0);
      return;
    }
  }
  return;
}

