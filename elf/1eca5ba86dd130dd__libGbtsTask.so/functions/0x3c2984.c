// 功能：功能未能确认；可见对 CsrBtSppSaveMessage、CsrBtBdAddrZero 的调用。
// rea decompile_all
// name: CsrBtSppIdleStateSppActivateReqHandler
// address: 0x3c2984
// body: available
// range: 0x3c2984-0x3c2ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c2a44 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c2ab4 to 0x238af0 CsrBtSppSaveMessage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSppIdleStateSppActivateReqHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  long lVar3;
  
  if (*(char *)(param_1 + 0x20) == '\x01') {
    CsrBtSppSaveMessage();
    return;
  }
  lVar3 = *(long *)(param_1 + 0x2c);
  *param_1 = *(undefined2 *)(lVar3 + 2);
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(lVar3 + 6);
  param_1[0x18] = *(undefined2 *)(lVar3 + 4);
  *(undefined1 *)(param_1 + 0x46) = 0;
  CsrBtBdAddrZero(param_1 + 8);
  if (*(char *)((long)param_1 + 0xd9) != '\0') {
    puVar2 = (undefined2 *)CsrPmemAlloc(6);
    uVar1 = *param_1;
    *puVar2 = 0x8010;
    puVar2[1] = 0;
    puVar2[2] = 0xe;
    CsrBtSppMessagePut(uVar1,puVar2);
    *(undefined1 *)((long)param_1 + 0xd9) = 0;
  }
  if (*(char *)((long)param_1 + 0x41) == '\0') {
    *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(lVar3 + 8);
    FUN_003c1ec0(param_1);
    param_1[0x16] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)(param_1 + 7) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 3) = 2;
    FUN_003c2338(param_1);
    CsrBtCmConnectAcceptReq_struct
              (param_1[2],0,param_1[0x18],0,*(undefined1 *)(param_1 + 0x17),param_1[0x62],0x1101,0,
               *(undefined1 *)((long)param_1 + 0xdb),*(undefined1 *)(param_1 + 0x6e),0xfa,0);
    CsrBtCmPutMessageDownstream();
    if (*(long *)(lVar3 + 8) != 0) {
      CsrPmemFree();
      return;
    }
  }
  return;
}

