// 功能：功能未能确认；可见对 getpriority、setpriority 的调用。
// rea decompile_all
// name: FUN_0045ec7c
// address: 0x45ec7c
// body: available
// range: 0x45ec7c-0x45ee37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x45ecb4 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x45ecf8 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x45ed30 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x45ee34 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045ec7c(undefined8 param_1,long param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  long extraout_x1;
  char *pcVar5;
  long lVar6;
  long *plVar7;
  char *local_50;
  undefined8 local_48;
  undefined4 local_40 [2];
  char *local_38;
  undefined8 local_30;
  uint local_28;
  uint local_24;
  
  iVar1 = getpriority(PRIO_PROCESS,0);
  pcVar5 = *(char **)(param_2 + 8);
  if (pcVar5 == (char *)0x0) {
    printf("%d\n",iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_0047b734(0);
  }
  lVar6 = param_2 + 8;
  if (*pcVar5 != '-') {
    iVar2 = 10;
    goto LAB_0045ed0c;
  }
  pcVar3 = pcVar5 + 1;
  if (pcVar5[1] == 'n') {
    pcVar3 = pcVar5 + 2;
    if (pcVar5[2] == '\0') {
      pcVar3 = *(char **)(param_2 + 0x10);
      lVar6 = param_2 + 0x10;
      goto LAB_0045ecec;
    }
  }
  else {
LAB_0045ecec:
    if (pcVar3 == (char *)0x0) goto LAB_0045ecf8;
  }
  if (*(long *)(lVar6 + 8) != 0) {
    lVar6 = lVar6 + 8;
    iVar2 = FUN_004865d4(pcVar3,0xc0000000,0x3fffffff);
LAB_0045ed0c:
    iVar2 = iVar2 + iVar1;
    iVar1 = setpriority(PRIO_PROCESS,0,iVar2);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004080b8("setpriority(%d)",iVar2);
    }
    FUN_0047b69c(lVar6);
    local_50 = "t";
    local_48 = 0x100000006;
    local_40[0] = 1;
    local_38 = "\t";
    FUN_0047c6f8(extraout_x1,"pw:+s:v:+i:+b:","body-numbering",&local_48,&local_38,
                 (long)&local_48 + 4,local_40,&local_50,lVar6,iVar2,0x45ed44);
    local_28 = (uint)(*local_50 == 'a');
    local_24 = (uint)(*local_50 == 't');
    sVar4 = strlen(local_38);
    local_30 = FUN_00408f08("%*s\n",(int)local_48 + (int)sVar4,&DAT_004abdba);
    plVar7 = (long *)(extraout_x1 + (long)optind * 8);
    if (*(long *)(extraout_x1 + (long)optind * 8) == 0) {
      plVar7 = plVar7 + -1;
      *plVar7 = (long)&DAT_004aab40;
    }
    do {
      FUN_00481dd0(&local_48,*plVar7);
      plVar7 = plVar7 + 1;
    } while (*plVar7 != 0);
                    /* WARNING: Subroutine does not return */
    FUN_0047b734();
  }
LAB_0045ecf8:
                    /* WARNING: Subroutine does not return */
  FUN_004077fc();
}

