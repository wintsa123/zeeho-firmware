// 功能：功能未能确认；可见对 ObexUtilGetContinueRequest、CsrPmemFree 的调用。
// rea decompile_all
// name: FUN_00374c28
// address: 0x374c28
// body: available
// range: 0x374c28-0x374d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x374cac to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x374cc8 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x374d10 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00374c28(undefined2 *param_1,char param_2,char param_3,short param_4,short param_5,
                 undefined8 param_6,undefined2 param_7)

{
  undefined8 uVar1;
  
  if (param_2 == '\x10') {
    FUN_00374ab4(param_1,param_6);
    if ((param_4 == 0 || param_5 == 0) || (param_3 == '\0')) {
      ObexUtilGetContinueRequest(*(undefined8 *)(param_1 + 4),*(undefined1 *)((long)param_1 + 0x1d))
      ;
      CsrPmemFree(param_6);
      return;
    }
    uVar1 = 0;
    FUN_00374be8(*param_1,param_1[0xd],param_5,param_4,param_6,param_7);
  }
  else if (param_2 == ' ') {
    FUN_00374ab4(param_1,param_6);
    if ((param_4 == 0 || param_5 == 0) || (param_3 == '\0')) {
      FUN_00374474(param_1,0x20);
      CsrPmemFree(param_6);
      return;
    }
    FUN_00374be8(*param_1,param_1[0xd],param_5,param_4,param_6,param_7);
    *(undefined1 *)(param_1 + 0xe) = 1;
    uVar1 = 0;
  }
  else {
    FUN_00374474();
    uVar1 = param_6;
  }
  CsrPmemFree(uVar1);
  return;
}

