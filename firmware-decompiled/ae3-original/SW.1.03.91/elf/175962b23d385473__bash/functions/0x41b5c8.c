// 功能：功能未能确认；可见对 test_binop 的调用。
// rea decompile_all
// name: FUN_0041b5c8
// address: 0x41b5c8
// body: available
// range: 0x41b5c8-0x41b6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41b6f0 to 0x4501f8 FUN_004501f8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0041b5c8(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  
  puVar6 = &DAT_004b2000;
  lVar8 = ((long)DAT_004b2508 + 1) * 8;
  pcVar9 = *(char **)(DAT_004b2500 + lVar8);
  lVar7 = DAT_004b2500;
  iVar4 = DAT_004b2508;
  uVar5 = test_binop(pcVar9);
  if ((int)uVar5 != 0) {
    uVar5 = FUN_00450ab0();
    DAT_004b2508 = DAT_004b250c;
    return uVar5;
  }
  lVar7 = lVar7 + lVar8;
  cVar1 = *pcVar9;
  cVar2 = **(char **)(lVar7 + -8);
  if (((cVar1 == '-') && (pcVar9[2] == '\0')) && (cVar3 = pcVar9[1], cVar3 == 'a' || cVar3 == 'o'))
  {
    if (cVar3 == 'a') {
      if (cVar2 == '\0') goto LAB_0041b678;
    }
    else if (cVar2 != '\0') {
      uVar5 = 1;
      goto LAB_0041b678;
    }
    cVar1 = **(char **)(lVar7 + 8);
  }
  else {
    if (cVar2 == '!') {
      if ((*(char **)(lVar7 + -8))[1] == '\0') {
        *(int *)(puVar6 + 0x508) = iVar4 + 1;
        if (*(int *)(puVar6 + 0x50c) <= iVar4 + 1) {
          FUN_00450220();
        }
        iVar4 = FUN_0041b544();
        return (ulong)(iVar4 == 0);
      }
LAB_0041b6e4:
                    /* WARNING: Subroutine does not return */
      FUN_004501f8("%s: binary operator expected",pcVar9);
    }
    if ((cVar2 != '(') || (**(char **)(lVar7 + 8) != ')')) goto LAB_0041b6e4;
  }
  uVar5 = (ulong)(cVar1 != '\0');
LAB_0041b678:
  *(undefined4 *)(puVar6 + 0x508) = *(undefined4 *)(puVar6 + 0x50c);
  return uVar5;
}

