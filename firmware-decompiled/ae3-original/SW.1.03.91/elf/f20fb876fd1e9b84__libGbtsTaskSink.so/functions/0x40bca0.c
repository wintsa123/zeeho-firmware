// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// rea decompile_all
// name: CsrBtCmDisconnectIndMsgCleanupSend
// address: 0x40bca0
// body: available
// range: 0x40bca0-0x40bde7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40bd70 to 0x23d720 cleanUpConnectionTable (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDisconnectIndMsgCleanupSend
               (undefined8 param_1,long param_2,undefined2 param_3,undefined2 param_4,char param_5,
               undefined1 param_6)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  char cVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  
  puVar6 = *(undefined2 **)(param_2 + 0x18);
  uVar2 = *puVar6;
  uVar1 = *(undefined4 *)(puVar6 + 4);
  uVar3 = puVar6[0xad];
  puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
  *(undefined4 *)(puVar5 + 2) = uVar1;
  puVar5[5] = param_3;
  puVar5[6] = param_4;
  *(char *)(puVar5 + 4) = param_5;
  *(undefined1 *)((long)puVar5 + 9) = param_6;
  puVar5[7] = uVar3;
  *puVar5 = 0x8004;
  CsrSchedMessagePut(uVar2,0x104,puVar5);
  if (param_5 != '\0') {
    if (*(char *)((long)puVar6 + 0xd) == -1) {
      cVar4 = CsrBtCmIncomingSecRegisterDeregisterRequired(param_1,*(undefined1 *)(puVar6 + 6));
      if (cVar4 != '\0') {
        CsrBtScDeregisterReqSend(3,*(undefined1 *)(puVar6 + 6));
      }
    }
    else {
      dm_sm_unregister_outgoing_req
                (CSR_BT_CM_IFACEQUEUE,0,puVar6 + 8,3,*(undefined1 *)(puVar6 + 6),0);
    }
    cleanUpConnectionTable(param_2 + 0x18);
    return;
  }
  if (*(int *)(puVar6 + 0x12) - 9U < 2) {
    *(undefined4 *)(puVar6 + 0x12) = 0xc;
    return;
  }
  return;
}

