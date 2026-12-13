// 功能：功能未能确认；可见对 close、strncmp 的调用。
// rea decompile_all
// name: FUN_00464f0c
// address: 0x464f0c
// body: available
// range: 0x464f0c-0x4650e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x464fa4 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x465050 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00464f0c(undefined8 param_1,long param_2)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined8 uVar6;
  char *__ptr;
  char *__s2;
  char *pcVar7;
  long lVar8;
  char *__s1;
  int local_c;
  uint local_8;
  uint local_4;
  
  local_4 = 0x7fffffff;
  local_c = 0;
  local_8 = 0;
  uVar2 = FUN_0047c67c(param_2,"cduf:+s:+w:+i",&local_c,&local_8);
  lVar8 = param_2 + (long)optind * 8;
  pcVar7 = *(char **)(param_2 + (long)optind * 8);
  if (pcVar7 != (char *)0x0) {
    if ((*pcVar7 != '-') || (pcVar7[1] != '\0')) {
      close(0);
      FUN_00408ca4(pcVar7,0);
    }
    pcVar5 = *(char **)(lVar8 + 8);
    if (pcVar5 != (char *)0x0) {
      if (*(long *)(lVar8 + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004077fc();
      }
      if ((*pcVar5 != '-') || (pcVar5[1] != '\0')) {
        uVar6 = FUN_00408ca4(pcVar5,0x241);
        FUN_00408d9c(uVar6,1);
      }
    }
  }
  pcVar5 = (char *)0x0;
  __s1 = (char *)0x0;
  while( true ) {
    lVar8 = 0;
    __s2 = __s1;
    while (__ptr = (char *)FUN_0047bedc(stdin), __ptr != (char *)0x0) {
      __s2 = __ptr;
      for (iVar4 = local_c; iVar4 != 0; iVar4 = iVar4 + -1) {
        FUN_00484ef4(__s2);
        __s2 = (char *)FUN_00484f18();
      }
      pcVar1 = __s2 + local_8;
      for (; (*__s2 != '\0' && (__s2 != pcVar1)); __s2 = __s2 + 1) {
      }
      if (pcVar5 == (char *)0x0) goto LAB_00465054;
      if ((uVar2 & 0x40) == 0) {
        iVar4 = strncmp(__s1,__s2,(ulong)local_4);
      }
      else {
        iVar4 = strncasecmp(__s1,__s2,(ulong)local_4);
      }
      if (iVar4 != 0) goto LAB_00465000;
      lVar8 = lVar8 + 1;
      free(__ptr);
    }
    if (pcVar5 == (char *)0x0) break;
LAB_00465000:
    uVar3 = 2;
    if (lVar8 != 0) {
      uVar3 = 4;
    }
    if ((uVar3 & uVar2) == 0) {
      if ((uVar2 & 1) != 0) {
        printf("%7lu ",lVar8 + 1);
      }
      puts(pcVar5);
    }
    free(pcVar5);
    if (__ptr == (char *)0x0) break;
LAB_00465054:
    pcVar5 = __ptr;
    __s1 = __s2;
  }
  FUN_00408ec0(stdin,pcVar7);
                    /* WARNING: Subroutine does not return */
  FUN_0047b734(0);
}

