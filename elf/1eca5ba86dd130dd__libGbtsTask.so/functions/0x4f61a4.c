// 功能：功能未能确认；可见释放内存的操作。
// rea decompile_all
// name: attlib_free
// address: 0x4f61a4
// body: available
// range: 0x4f61a4-0x4f6253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f61d4 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f622c to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4f6244 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void attlib_free(undefined2 *param_1)

{
  long lVar1;
  
  if (param_1 == (undefined2 *)0x0) {
    return;
  }
  switch(*param_1) {
  case 0x902:
  case 0x90e:
  case 0x998:
    CsrPmemFree(*(undefined8 *)(param_1 + 4));
    CsrPmemFree(param_1);
    return;
  case 0x903:
    while (lVar1 = *(long *)(param_1 + 4), lVar1 != 0) {
      *(undefined8 *)(param_1 + 4) = *(undefined8 *)(lVar1 + 0x28);
      if (*(long *)(lVar1 + 0x20) != 0) {
        CsrPmemFree();
      }
      CsrPmemFree(lVar1);
    }
    break;
  case 0x90a:
  case 0x910:
  case 0x911:
  case 0x913:
  case 0x915:
  case 0x98d:
  case 0x98e:
  case 0x98f:
  case 0x990:
  case 0x991:
  case 0x993:
  case 0x996:
  case 0x997:
    CsrPmemFree(*(undefined8 *)(param_1 + 8));
    CsrPmemFree(param_1);
    return;
  }
  CsrPmemFree(param_1);
  return;
}

