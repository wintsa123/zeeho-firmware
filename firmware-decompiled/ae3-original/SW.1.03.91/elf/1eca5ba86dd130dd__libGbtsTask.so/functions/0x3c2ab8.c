// 功能：功能未能确认；可见对 CsrBtSppSaveMessage、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtSppIdleStateSppExtendedActivateReqHandler
// address: 0x3c2ab8
// body: available
// range: 0x3c2ab8-0x3c2c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c2c14 to 0x238af0 CsrBtSppSaveMessage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSppIdleStateSppExtendedActivateReqHandler(undefined2 *param_1)

{
  undefined8 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  long lVar4;
  undefined2 *puVar5;
  long lVar6;
  
  if (*(char *)(param_1 + 0x20) == '\x01') {
    CsrBtSppSaveMessage();
    return;
  }
  lVar6 = *(long *)(param_1 + 0x2c);
  uVar2 = *(undefined2 *)(lVar6 + 2);
  uVar3 = *(undefined2 *)(lVar6 + 4);
  *(undefined1 *)(param_1 + 0x46) = 1;
  *param_1 = uVar2;
  param_1[0x18] = uVar3;
  uVar2 = *(undefined2 *)(lVar6 + 0x18);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(lVar6 + 0x1c);
  param_1[0x62] = uVar2;
  if (*(char *)((long)param_1 + 0xd9) != '\0') {
    puVar5 = (undefined2 *)CsrPmemAlloc(6);
    uVar2 = *param_1;
    *puVar5 = 0x8010;
    puVar5[1] = 0;
    puVar5[2] = 0xe;
    CsrBtSppMessagePut(uVar2,puVar5);
    *(undefined1 *)((long)param_1 + 0xd9) = 0;
  }
  if (*(char *)((long)param_1 + 0x41) == '\0') {
    lVar4 = *(long *)(lVar6 + 0x10);
    uVar2 = *(undefined2 *)(lVar6 + 8);
    param_1[0x45] = *(undefined2 *)(lVar6 + 6);
    *(long *)(param_1 + 0x40) = lVar4;
    param_1[0x44] = uVar2;
    uVar1 = *(undefined8 *)(lVar4 + 0xe);
    *(undefined8 *)((long)param_1 + 0x8d) = *(undefined8 *)(lVar4 + 6);
    *(undefined8 *)((long)param_1 + 0x95) = uVar1;
    FUN_003c1ec0(param_1);
    param_1[0x16] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)(param_1 + 7) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 3) = 2;
  FUN_003c2338(param_1);
  CsrBtCmConnectAcceptReq_struct
            (param_1[2],*(undefined4 *)(lVar6 + 0x1c),param_1[0x18],0,
             *(undefined1 *)(param_1 + 0x17),param_1[0x62],0,0,*(undefined1 *)((long)param_1 + 0xdb)
             ,*(undefined1 *)(param_1 + 0x6e),0xfa,0);
  CsrBtCmPutMessageDownstream();
  if (*(long *)(lVar6 + 0x10) != 0) {
    CsrPmemFree();
  }
  *(undefined8 *)(lVar6 + 0x10) = 0;
  return;
}

