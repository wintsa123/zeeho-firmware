// 功能：功能未能确认；可见对 CsrSchedTimerCancel、CsrPmemFree 的调用。
// rea decompile_all
// name: CsrTmBlueCoreHciMsgHandler
// address: 0x512a1c
// body: available
// range: 0x512a1c-0x512b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x512a80 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrTmBlueCoreHciMsgHandler(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  short *psVar3;
  
  psVar3 = *(short **)(param_1 + 0x38);
  if (*psVar3 != -0x7ff5) {
    return;
  }
  cVar1 = *(char *)(param_1 + 0x29);
  if (cVar1 == '\x02') {
    *(undefined1 *)(param_1 + 0x29) = 1;
    CsrSchedTimerCancel(*(undefined4 *)(param_1 + 0x2c),0,0);
    *(undefined4 *)(param_1 + 0x2c) = 0;
    CsrPmemFree(*(undefined8 *)(param_1 + 0x48));
    uVar2 = *(undefined8 *)(psVar3 + 4);
    *(short *)(param_1 + 0x40) = psVar3[1];
    *(undefined8 *)(param_1 + 0x48) = uVar2;
    psVar3[4] = 0;
    psVar3[5] = 0;
    psVar3[6] = 0;
    psVar3[7] = 0;
    *(short *)(param_1 + 0x50) = psVar3[8];
    uVar2 = CsrBccmdResetRes_struct(0);
    CsrSchedMessagePut(CSR_BCCMD_IFACEQUEUE,0x601,uVar2);
    uVar2 = *(undefined8 *)(psVar3 + 4);
  }
  else {
    if (cVar1 == '\x04') {
      if (psVar3[1] != -1) {
        CsrHciSendEventInd(psVar3[1],*(undefined8 *)(psVar3 + 4),psVar3[8]);
        psVar3[4] = 0;
        psVar3[5] = 0;
        psVar3[6] = 0;
        psVar3[7] = 0;
        uVar2 = 0;
        goto LAB_00512a74;
      }
    }
    else if (cVar1 == '\x01') {
      uVar2 = CsrBccmdGetChipVerReq_struct(CSR_TM_BLUECORE_IFACEQUEUE);
      CsrSchedMessagePut(CSR_BCCMD_IFACEQUEUE,0x601,uVar2);
      uVar2 = CsrBccmdGetBuildIdReq_struct(CSR_TM_BLUECORE_IFACEQUEUE);
      CsrSchedMessagePut(CSR_BCCMD_IFACEQUEUE,0x601,uVar2);
    }
    uVar2 = *(undefined8 *)(psVar3 + 4);
  }
LAB_00512a74:
  CsrPmemFree(uVar2);
  return;
}

