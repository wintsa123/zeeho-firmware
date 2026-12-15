// 功能：功能未能确认；可见对 strnlen、strcpy 的调用。
// rea decompile_all
// name: FUN_00415ee8
// address: 0x415ee8
// body: available
// range: 0x415ee8-0x416003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x415f0c to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x415f38 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x415fe0 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00415ee8(uint param_1,long *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  size_t sVar5;
  ulong uVar6;
  long lVar7;
  char *__string;
  
  if (((param_1 & 1) != 0) || ((int)param_1 >> 1 < 2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  iVar2 = ((int)param_1 >> 1) + -1;
  piVar3 = (int *)FUN_00408b94(0x1110);
  *piVar3 = iVar2;
  if (0x20 < iVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("too many renames requested");
  }
  lVar7 = param_2[1];
  uVar1 = FUN_00485320(lVar7);
  uVar6 = 0;
  while( true ) {
    if (param_2[2] == 0) {
      uVar4 = FUN_00408ca4(lVar7);
      FUN_00409454(uVar4,0x51106f03,piVar3,"UBI_IOCRNVOL");
      return 0;
    }
    iVar2 = FUN_0048535c(uVar1);
    __string = (char *)param_2[3];
    piVar3[uVar6 * 0x22 + 4] = iVar2;
    sVar5 = strnlen(__string,0x80);
    *(short *)(piVar3 + uVar6 * 0x22 + 5) = (short)sVar5;
    if (0x7f < ((uint)sVar5 & 0xffff)) break;
    strcpy((char *)(piVar3 + uVar6 * 0x22 + 6),__string);
    uVar6 = (ulong)((int)uVar6 + 1);
    param_2 = param_2 + 2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004083a8("new name \'%s\' is too long",__string);
}

