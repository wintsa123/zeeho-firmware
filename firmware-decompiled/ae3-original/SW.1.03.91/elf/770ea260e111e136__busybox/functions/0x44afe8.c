// 功能：功能未能确认；可见对 strchr、getpwnam 的调用。
// rea decompile_all
// name: FUN_0044afe8
// address: 0x44afe8
// body: available
// range: 0x44afe8-0x44b18f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44b034 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044afe8(undefined8 param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  __uid_t __who;
  char *pcVar4;
  char *pcVar5;
  passwd *ppVar6;
  int iVar7;
  __priority_which_t __which;
  int iVar8;
  undefined8 *puVar9;
  
  pcVar4 = *(char **)(param_2 + 8);
  if (pcVar4 == (char *)0x0) {
LAB_0044b034:
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  puVar9 = (undefined8 *)(param_2 + 8);
  if ((*pcVar4 == '-') && (pcVar4[1] == 'n')) {
    if (pcVar4[2] == '\0') {
      pcVar4 = *(char **)(param_2 + 0x10);
      puVar9 = (undefined8 *)(param_2 + 0x10);
    }
    else {
      pcVar4 = pcVar4 + 2;
    }
    if (pcVar4 == (char *)0x0) goto LAB_0044b034;
    iVar8 = 1;
  }
  else {
    iVar8 = 0;
  }
  iVar2 = FUN_004865d4(pcVar4,0xc0000000,0x3fffffff);
  __which = PRIO_PROCESS;
  iVar7 = 0;
LAB_0044b06c:
  puVar9 = puVar9 + 1;
  pcVar4 = (char *)*puVar9;
  if (pcVar4 == (char *)0x0) {
    return iVar7;
  }
  if (((*pcVar4 == '-') && ((byte)pcVar4[1] != 0)) &&
     (pcVar5 = strchr("pgu",(uint)(byte)pcVar4[1]), pcVar5 != (char *)0x0)) goto code_r0x0044b0bc;
  goto LAB_0044b0cc;
code_r0x0044b0bc:
  __which = (__priority_which_t)(byte)pcVar5[4];
  if (pcVar4[2] == '\0') goto LAB_0044b06c;
  pcVar4 = pcVar4 + 2;
LAB_0044b0cc:
  if (__which == PRIO_USER) {
    ppVar6 = getpwnam(pcVar4);
    if (ppVar6 != (passwd *)0x0) {
      __who = ppVar6->pw_uid;
LAB_0044b0fc:
      piVar1 = DAT_004be030;
      if (iVar8 == 0) {
        iVar3 = iVar2;
      }
      else {
        *DAT_004be030 = 0;
        iVar3 = getpriority(__which,__who);
        if (*piVar1 != 0) {
          FUN_0040801c("%cetpriority",0x67);
          iVar7 = iVar8;
          goto LAB_0044b06c;
        }
        iVar3 = iVar2 + iVar3;
      }
      iVar3 = setpriority(__which,__who,iVar3);
      if (iVar3 == 0) goto LAB_0044b06c;
      FUN_0040801c("%cetpriority",0x73);
      goto LAB_0044b0f0;
    }
    pcVar5 = "unknown user %s";
  }
  else {
    __who = FUN_0040a420(pcVar4,0,10);
    if (*DAT_004be030 == 0) goto LAB_0044b0fc;
    pcVar5 = "invalid number \'%s\'";
  }
  FUN_00408420(pcVar5,pcVar4);
LAB_0044b0f0:
  iVar7 = 1;
  goto LAB_0044b06c;
}

