// 功能：功能未能确认；可见对 strlen、ether_aton_r 的调用。
// rea decompile_all
// name: FUN_0041d400
// address: 0x41d400
// body: available
// range: 0x41d400-0x41d4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41d434 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041d400(long *param_1,char *param_2,undefined8 param_3)

{
  size_t sVar1;
  char *pcVar2;
  long *plVar3;
  long lVar4;
  ether_addr *peVar5;
  
  sVar1 = strlen(param_2);
  if (sVar1 < 0x10) {
    plVar3 = (long *)FUN_00408b94(0x20);
    lVar4 = FUN_00408bb4(param_2);
    plVar3[2] = lVar4;
    param_2 = (char *)FUN_00484ef4(param_3);
    peVar5 = (ether_addr *)FUN_00408b4c(6);
    lVar4 = FUN_00407d64(param_2,&DAT_0049f712);
    peVar5 = ether_aton_r(param_2 + (ulong)(lVar4 != 0) * 4,peVar5);
    plVar3[3] = (long)peVar5;
    if (peVar5 != (ether_addr *)0x0) {
      lVar4 = *param_1;
      *plVar3 = lVar4;
      if (lVar4 != 0) {
        *(long **)(lVar4 + 8) = plVar3;
      }
      *param_1 = (long)plVar3;
      return;
    }
    pcVar2 = "can\'t parse %s";
  }
  else {
    pcVar2 = "interface name \'%s\' too long";
  }
                    /* WARNING: Subroutine does not return */
  FUN_004083a8(pcVar2,param_2);
}

