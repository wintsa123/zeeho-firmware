// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign、std::__cxx11::string::compare 的调用。
// rea decompile_all
// name: FUN_00423f48
// address: 0x423f48
// body: available
// range: 0x423f48-0x42410f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42410c to 0x409210 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00423f48(long param_1,string *param_2,undefined8 param_3,long *param_4,undefined8 param_5)

{
  long *plVar1;
  long *plVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 local_4;
  
  plVar1 = (long *)*param_4;
  plVar2 = (long *)param_4[1];
  while( true ) {
    if (plVar1 == plVar2) {
      return '\0';
    }
    cVar3 = (**(code **)(*(long *)*plVar1 + 0x10))((long *)*plVar1,param_2);
    if (cVar3 != '\0') break;
    plVar1 = plVar1 + 5;
  }
  std::__cxx11::string::_M_assign(param_2 + 0x40,(string *)(*plVar1 + 8));
  if ((*(long *)(param_1 + 0x2c0) == 0) ||
     (iVar5 = (**(code **)(param_1 + 0x2c8))(param_1 + 0x2b0,param_2,param_3), iVar5 != 0)) {
    iVar5 = std::__cxx11::string::compare(param_2,"POST");
    if ((((iVar5 != 0) &&
         (((iVar5 = std::__cxx11::string::compare(param_2,"PUT"), iVar5 != 0 &&
           (iVar5 = std::__cxx11::string::compare(param_2,"PATCH"), iVar5 != 0)) &&
          (iVar5 = std::__cxx11::string::compare(param_2,"DELETE"), iVar5 != 0)))) &&
        (cVar4 = FUN_0041b0f0(param_2), cVar4 == '\0')) ||
       (cVar4 = FUN_00423c28(param_1,param_5,param_2,param_3), cVar4 != '\0')) {
      if (plVar1[3] == 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (*(code *)plVar1[4])(plVar1 + 1,param_2,param_3);
      return cVar3;
    }
    cVar3 = '\0';
    local_4 = 4;
    FUN_0040dd90(param_1,&local_4,param_2);
  }
  return cVar3;
}

