// 功能：功能未能确认；可见对 open64、strcmp 的调用。
// rea decompile_all
// name: FUN_00444d84
// address: 0x444d84
// body: available
// range: 0x444d84-0x444f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x444e04 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x444e6c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x444ebc to 0x481c80 FUN_00481c80 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00444d84(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  
  uVar2 = FUN_0047c6f8(param_2,"^+sxnu","shared");
  lVar7 = (long)optind * 8;
  lVar6 = param_2 + lVar7;
  if (*(long *)(lVar6 + 8) == 0) {
    iVar3 = FUN_004865fc(*(undefined8 *)(param_2 + lVar7));
  }
  else {
    iVar3 = open64(*(char **)(param_2 + lVar7),0x140,0x1b6);
    if ((iVar3 < 0) &&
       ((*DAT_004be030 != 0x15 || (iVar3 = open64(*(char **)(param_2 + lVar7),0x100), iVar3 < 0))))
    {
                    /* WARNING: Subroutine does not return */
      FUN_004080b8("can\'t open \'%s\'",*(undefined8 *)(param_2 + lVar7));
    }
  }
  pcVar5 = *(char **)(lVar6 + 8);
  plVar8 = (long *)(lVar6 + 8);
  if ((pcVar5 != (char *)0x0) &&
     ((*pcVar5 == '-' &&
      (((pcVar5[1] == 'c' && (pcVar5[2] == '\0')) ||
       (iVar4 = strcmp(pcVar5 + 1,"-command"), iVar4 == 0)))))) {
    plVar8 = (long *)(lVar6 + 0x10);
    if (*(long *)(lVar6 + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("-c takes only one argument");
    }
    uVar2 = uVar2 | 0x10;
  }
  uVar1 = uVar2 & 0xf;
  if ((uVar2 & 0xb) == 0) {
    uVar1 = uVar1 | 2;
  }
  iVar3 = flock(iVar3,uVar1);
  if (iVar3 == 0) {
    iVar3 = 0;
    if (*plVar8 != 0) {
      plVar9 = plVar8;
      if ((uVar2 >> 4 & 1) != 0) {
        lVar6 = FUN_0047bf10();
        plVar9 = plVar8 + -2;
        plVar8[-2] = lVar6;
        plVar8[-1] = (long)&DAT_0049aac6;
      }
      iVar3 = FUN_00485f50(plVar9);
      if (iVar3 < 0) {
        FUN_00408150(*plVar9);
      }
    }
  }
  else {
    if (*DAT_004be030 != 0xb) {
                    /* WARNING: Subroutine does not return */
      FUN_00481c80();
    }
    iVar3 = 1;
  }
  return iVar3;
}

