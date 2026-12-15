// 功能：功能未能确认；可见对 legal_number、evalexp 的调用。
// rea decompile_all
// name: FUN_00450320
// address: 0x450320
// body: available
// range: 0x450320-0x450427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4503c4 to 0x4501f8 FUN_004501f8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00450320(undefined8 param_1,undefined8 param_2,undefined4 param_3,ulong param_4)

{
  bool bVar1;
  int iVar2;
  int local_14;
  long local_10;
  long local_8;
  
  if ((param_4 & 2) == 0) {
    iVar2 = legal_number(param_1,&local_10);
    if (iVar2 == 0) {
      param_2 = param_1;
    }
    else {
      iVar2 = legal_number(param_2,&local_8);
      if (iVar2 != 0) goto LAB_00450380;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004501f8("%s: integer expression expected",param_2);
  }
  local_10 = evalexp(param_1,&local_14);
  if ((local_14 == 0) || (local_8 = evalexp(param_2,&local_14), local_14 == 0)) {
    return false;
  }
LAB_00450380:
  switch(param_3) {
  case 1:
    bVar1 = local_10 != local_8;
    break;
  case 2:
    bVar1 = local_10 < local_8;
    break;
  case 3:
    bVar1 = local_8 < local_10;
    break;
  case 4:
    bVar1 = local_10 <= local_8;
    break;
  case 5:
    bVar1 = local_8 <= local_10;
    break;
  default:
    bVar1 = local_10 == local_8;
  }
  return bVar1;
}

