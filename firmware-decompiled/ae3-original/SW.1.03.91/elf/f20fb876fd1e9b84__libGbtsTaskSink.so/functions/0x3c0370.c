// 功能：功能未能确认；可见对 CsrBtHfgLpStop、CsrBtHfgLpTimeoutHandler 的调用。
// rea decompile_all
// name: CsrBtHfgConnectedCmScoAcceptConnectCfmHandler
// address: 0x3c0370
// body: available
// range: 0x3c0370-0x3c04f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c04d4 to 0x23b300 CsrBtHfgSendScoHfgStatusAudioInd (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgConnectedCmScoAcceptConnectCfmHandler(long *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = param_1[1];
  lVar6 = *param_1;
  if (*(short *)((long)param_1 + 0x82) == -1) {
    if ((*(short *)(lVar5 + 0x16) == 0) && (*(short *)(lVar5 + 0x18) == 0xc)) {
      if (((*(uint *)(lVar6 + 0x2a4) >> 5 & 1) != 0) &&
         (CsrBtHfgLpStop(), (char)param_1[0x1f] != '\0')) {
        *(undefined1 *)((long)param_1 + 0xf9) = 0;
        CsrBtHfgLpTimeoutHandler(param_1);
      }
      uVar3 = *(undefined2 *)(lVar5 + 0x12);
      *(undefined2 *)((long)param_1 + 0x82) = uVar3;
      uVar1 = *(undefined1 *)((long)param_1 + 0xe4);
      uVar2 = *(undefined1 *)(lVar5 + 0x14);
      *(undefined1 *)(param_1 + 0x13) = uVar2;
      *(undefined1 *)((long)param_1 + 0xe4) = 0;
      CsrBtHfgSendHfgExtendedAudioInd
                (param_1,uVar3,uVar2,*(undefined1 *)(lVar5 + 8),*(undefined1 *)(lVar5 + 10),
                 *(undefined2 *)(lVar5 + 0xc),*(undefined2 *)(lVar5 + 0xe),
                 *(undefined1 *)(lVar5 + 0x10),*(undefined1 *)(lVar5 + 9),0,0x18);
      *(undefined1 *)((long)param_1 + 0xe4) = uVar1;
    }
    else {
      CsrBtCmScoAcceptConnectReq_struct
                (CSR_BT_HFG_IFACEQUEUE,*(undefined4 *)((long)param_1 + 0x24),0x38f,8000,8000,
                 0xffffffff,0x60,0xffffffff);
      CsrBtCmPutMessageDownstream();
    }
  }
  if ((((*(uint *)(lVar6 + 0x2a4) >> 1 & 1) == 0) || (*(short *)(lVar5 + 0x16) != 0)) ||
     (*(short *)(lVar5 + 0x18) != 0xc)) {
    return;
  }
  puVar4 = (undefined1 *)CsrPmemAlloc(0xe);
  *puVar4 = *(undefined1 *)(lVar5 + 8);
  puVar4[1] = *(undefined1 *)(lVar5 + 9);
  puVar4[2] = *(undefined1 *)(lVar5 + 10);
  uVar3 = *(undefined2 *)(lVar5 + 0xc);
  *(undefined2 *)(puVar4 + 6) = *(undefined2 *)(lVar5 + 0xe);
  *(undefined2 *)(puVar4 + 4) = uVar3;
  puVar4[8] = *(undefined1 *)(lVar5 + 0x10);
  uVar3 = *(undefined2 *)(lVar5 + 0x16);
  *(undefined2 *)(puVar4 + 0xc) = *(undefined2 *)(lVar5 + 0x18);
  *(undefined2 *)(puVar4 + 10) = uVar3;
  CsrBtHfgSendScoHfgStatusAudioInd(param_1,puVar4);
  return;
}

