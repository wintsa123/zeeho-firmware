// 功能：功能未能确认；可见对 strlen、getchar_unlocked 的调用。
// rea decompile_all
// name: FUN_00477a14
// address: 0x477a14
// body: available
// range: 0x477a14-0x477b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x477b28 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00477a14(int param_1,int param_2,char *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  char *__s1;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  
  sVar4 = strlen(param_3);
  pcVar6 = param_3 + sVar4;
  iVar3 = 0;
  uVar7 = 0;
  __s1 = param_3;
  do {
    uVar2 = getchar_unlocked();
    if (uVar2 == 0xffffffff) {
      if (__s1 == pcVar6) goto LAB_00477a6c;
LAB_00477b34:
      uVar2 = 0;
      iVar3 = 4;
LAB_00477af4:
      *pcVar6 = (char)uVar2;
      pcVar5 = pcVar6 + 1;
      pcVar6 = pcVar5;
      if (iVar3 == 4) {
        if (uVar7 != 0) {
          pcVar6 = "single";
          if (uVar7 != 0x27) {
            pcVar6 = "double";
          }
                    /* WARNING: Subroutine does not return */
          FUN_004083a8("unmatched %s quote",pcVar6);
        }
        if ((DAT_004be088 != (char *)0x0) && (iVar3 = strcmp(__s1,DAT_004be088), iVar3 == 0))
        goto LAB_00477b54;
        FUN_0047783c(__s1);
        param_2 = param_2 + -1;
        if (param_2 == 0) break;
LAB_00477aac:
        iVar3 = 0;
        __s1 = pcVar5;
      }
      else {
      }
    }
    else {
      if (iVar3 == 2) {
        iVar3 = 0;
        goto LAB_00477af4;
      }
      if (iVar3 == 1) {
        if (uVar7 != uVar2) goto LAB_00477af4;
        uVar7 = 0;
        pcVar5 = __s1;
        goto LAB_00477aac;
      }
      uVar1 = (uVar2 & 0xff) - 9 & 0xff;
      if ((uVar1 == 0x17 || uVar1 < 4) || uVar1 == 4) {
        if (__s1 != pcVar6) goto LAB_00477b34;
      }
      else if (uVar2 == 0x5c) {
        iVar3 = 2;
      }
      else {
        if (uVar2 != 0x27 && uVar2 != 0x22) goto LAB_00477af4;
        iVar3 = 1;
        uVar7 = uVar2 & 0xff;
      }
    }
    pcVar5 = __s1;
    __s1 = pcVar5;
  } while (param_3 + param_1 != pcVar6);
LAB_00477a70:
  *pcVar6 = '\0';
  return pcVar5;
LAB_00477b54:
  do {
    iVar3 = getchar_unlocked();
  } while (iVar3 != -1);
LAB_00477a6c:
  pcVar5 = __s1;
  pcVar6 = __s1;
  goto LAB_00477a70;
}

