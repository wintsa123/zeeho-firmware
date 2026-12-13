// 功能：功能未能确认；可见对 CsrBtHfInitInstanceData、CsrBtCmDisconnectReq_struct 的调用。
// rea decompile_all
// name: CsrBtHfXStateCmDisconnectIndHandler
// address: 0x3b3170
// body: available
// range: 0x3b3170-0x3b337f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b3240 to 0x242400 CsrBtHfInitInstanceData (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b32a0 to 0x23b000 CsrBtCmPutMessageDownstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfXStateCmDisconnectIndHandler(long param_1)

{
  long lVar1;
  char cVar2;
  undefined2 uVar3;
  long lVar4;
  
  lVar1 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120;
  lVar4 = *(long *)(param_1 + 0x10);
  cVar2 = *(char *)(lVar1 + 8);
  if (cVar2 == '\0') {
LAB_003b3230:
    CsrBtHfInitInstanceData(lVar1);
    return;
  }
  if (*(char *)(lVar4 + 8) == '\0') {
    CsrBtCmDisconnectReq_struct(*(undefined4 *)(lVar4 + 4),0);
    CsrBtCmPutMessageDownstream();
    return;
  }
  if (*(char *)(lVar1 + 0x13) != '\x01') {
    if (*(char *)(lVar1 + 0x16) != '\0') {
      CsrBtHfSaveQueueCleanUp();
      *(undefined2 *)(lVar1 + 0xa8) = 0;
      *(undefined2 *)(lVar1 + 0xaa) = 0x10;
      *(undefined1 *)(lVar1 + 8) = 0;
      *(undefined1 *)(lVar1 + 0xb2) = 0;
      CsrBtHfSendHfDisconnectInd(param_1,0,0x10);
      CsrBtHfInitInstanceData(lVar1);
      *(undefined1 *)(lVar1 + 0x16) = 0;
      return;
    }
    CsrBtHfSaveQueueCleanUp();
    uVar3 = *(undefined2 *)(lVar4 + 10);
    *(undefined2 *)(lVar1 + 0xaa) = *(undefined2 *)(lVar4 + 0xc);
    *(undefined2 *)(lVar1 + 0xa8) = uVar3;
    *(undefined1 *)(lVar1 + 0xac) = *(undefined1 *)(lVar4 + 9);
    *(undefined1 *)(lVar1 + 0xb2) = 0;
    CsrBtHfSendHfDisconnectInd(param_1);
    *(undefined1 *)(lVar1 + 0x16) = 0;
    goto LAB_003b3230;
  }
  if (cVar2 != '\x04') {
    *(undefined1 *)(lVar1 + 0xb2) = 0;
    if (*(char *)(lVar1 + 0x16) == '\x01') {
      CsrBtHfSaveQueueCleanUp();
      CsrBtHfSendHfDisconnectInd(param_1,*(undefined2 *)(lVar4 + 10),*(undefined2 *)(lVar4 + 0xc));
      CsrBtHfInitInstanceData(lVar1);
      *(undefined1 *)(lVar1 + 0x16) = 0;
    }
    else if ((byte)(cVar2 - 2U) < 2) {
      CsrBtHfSaveQueueCleanUp();
      if (*(uint *)(lVar1 + 0x20) < 9) {
        CsrBtHfSendHfServiceConnectInd(param_1,8,0x10);
      }
      else {
        CsrBtHfSendHfDisconnectInd(param_1,*(undefined2 *)(lVar4 + 10),*(undefined2 *)(lVar4 + 0xc))
        ;
      }
      CsrBtHfInitInstanceData(lVar1);
    }
    *(undefined1 *)(lVar1 + 0xa4) = 0;
    *(undefined1 *)(lVar1 + 0x12) = 0xab;
    return;
  }
  if (*(char *)(lVar1 + 0x16) == '\0') {
    if (*(int *)(lVar1 + 0x24) == 0) {
      *(undefined1 *)(lVar1 + 0x17) = 1;
      goto LAB_003b32b8;
    }
    if (*(int *)(lVar1 + 0x24) != 1) goto LAB_003b32c8;
    if (*(char *)(lVar1 + 0x8a) == '\x01') {
      if (*(char *)(lVar1 + 0xca) == '\0') {
        CsrBtHfSendHfServiceConnectInd(param_1,8,0x10);
      }
      else {
        CsrBtHfSendHfServiceConnectInd(param_1,9,0x10);
      }
    }
  }
  else {
LAB_003b32c8:
    CsrBtHfSendHfDisconnectInd(param_1,*(undefined2 *)(lVar4 + 10),*(undefined2 *)(lVar4 + 0xc));
  }
  CsrBtHfInitInstanceData(lVar1);
  *(undefined1 *)(lVar1 + 8) = 0;
LAB_003b32b8:
  *(undefined1 *)(lVar1 + 0xb2) = 0;
  *(undefined1 *)(lVar1 + 0x12) = 0xab;
  return;
}

