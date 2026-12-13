// 功能：功能未能确认；可见对 CsrBtHfgSendAtOk、CsrBtHfgSendAtResponse 的调用。
// rea decompile_all
// name: CsrBtHfgAtCmerSet
// address: 0x3b98b4
// body: available
// range: 0x3b98b4-0x3b99c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b9978 to 0x23a660 csrBtHfgSlcHfgDone (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3b9988 to 0x3b8c20 FUN_003b8c20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgAtCmerSet(long *param_1,undefined8 param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 4;
  if ((char)param_1[0x1c] != '\0') {
    FUN_003b8c20();
    return;
  }
  do {
    cVar1 = FUN_003b8bbc(param_1[0x1a],(short)param_1[0x1b],param_2);
    if (cVar1 == -1) goto LAB_003b9910;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if ((byte)(cVar1 - 0x30U) < 2) {
    *(byte *)((long)param_1 + 0x7f) = cVar1 - 0x30U;
    CsrBtHfgSendAtOk(param_1);
  }
  else {
LAB_003b9910:
    CsrBtHfgSendAtResponse(param_1,0x1e);
  }
  if (param_3 != '\0') {
    if ((((*(uint *)(*param_1 + 0x29c) & 1) == 0) ||
        ((*(uint *)((long)param_1 + 0x34) >> 1 & 1) == 0)) &&
       (((*(uint *)(*param_1 + 0x29c) >> 10 & 1) == 0 ||
        ((*(uint *)((long)param_1 + 0x34) >> 8 & 1) == 0)))) {
      *(undefined4 *)((long)param_1 + 0x1c) = 10;
      csrBtHfgSlcHfgDone(param_1);
      return;
    }
    *(undefined4 *)((long)param_1 + 0x1c) = 5;
    if (*(int *)((long)param_1 + 0xdc) == 0) {
      uVar2 = CsrSchedTimerSet(1000000,FUN_003b8ce0,0,param_1);
      *(undefined4 *)((long)param_1 + 0xdc) = uVar2;
    }
  }
  return;
}

