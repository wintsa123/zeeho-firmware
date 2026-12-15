// 功能：功能未能确认；可见对 CsrAmAudioPathReleaseReq_struct、CsrSchedMessagePut 的调用。
// rea decompile_all
// name: CsrBtSppConnectedStateCmScoDisconnectIndHandler
// address: 0x3c8fec
// body: available
// range: 0x3c8fec-0x3c914b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c9074 to 0x243130 CsrBtSppMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c90c4 to 0x243130 CsrBtSppMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSppConnectedStateCmScoDisconnectIndHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  lVar4 = *(long *)(param_1 + 0x2c);
  if (*(char *)(lVar4 + 10) == '\x01') {
    *(undefined4 *)(param_1 + 4) = 0;
    if ((*(int *)(param_1 + 0x70) == 1) && (param_1[0x78] != -1)) {
      uVar3 = CsrAmAudioPathReleaseReq_struct(CSR_BT_SPP_IFACEQUEUE);
      CsrSchedMessagePut(CSR_AM_IFACEQUEUE,0x60c,uVar3);
      *(code **)(param_1 + 0x74) = CsrSppAmReleaseCfm;
    }
LAB_003c90d8:
    if (*(char *)((long)param_1 + 0xd) == '\0') {
LAB_003c9078:
      uVar6 = *(undefined2 *)(lVar4 + 8);
      uVar5 = *(undefined2 *)(lVar4 + 0xc);
      uVar1 = *(undefined2 *)(lVar4 + 0xe);
      puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
      puVar2[1] = param_1[2];
      *puVar2 = 0x800b;
      *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(param_1 + 0x17);
      puVar2[4] = uVar5;
      puVar2[5] = uVar1;
      puVar2[3] = uVar6;
      CsrBtSppMessagePut(*param_1,puVar2);
      return;
    }
    if (*(char *)(lVar4 + 10) == '\x01') {
      uVar5 = 0xe;
      uVar6 = 0;
      goto LAB_003c902c;
    }
  }
  else {
    if (*(int *)(param_1 + 4) == 5) {
      *(undefined4 *)(param_1 + 4) = 4;
      goto LAB_003c90d8;
    }
    if (*(char *)((long)param_1 + 0xd) == '\0') goto LAB_003c9078;
  }
  uVar6 = *(undefined2 *)(lVar4 + 0xc);
  uVar5 = *(undefined2 *)(lVar4 + 0xe);
LAB_003c902c:
  uVar1 = *(undefined2 *)(lVar4 + 8);
  puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)((long)param_1 + 0xd) = 0;
  puVar2[1] = param_1[2];
  *puVar2 = 0x800b;
  *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(param_1 + 0x17);
  puVar2[4] = uVar6;
  puVar2[5] = uVar5;
  puVar2[3] = uVar1;
  CsrBtSppMessagePut(*param_1,puVar2);
  return;
}

