// 功能：功能未能确认；可见对 geteuid、openlog 的调用。
// rea decompile_all
// name: FUN_004408a4
// address: 0x4408a4
// body: available
// range: 0x4408a4-0x440a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x440948 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004408a4(undefined8 param_1,long param_2)

{
  int iVar1;
  char cVar2;
  __uid_t _Var3;
  uint uVar4;
  uint uVar5;
  size_t sVar6;
  char *pcVar7;
  long lVar8;
  long *plVar9;
  int iVar10;
  char *local_10;
  char *local_8;
  
  _Var3 = geteuid();
  local_8 = (char *)FUN_004799c8(_Var3);
  uVar4 = FUN_0047c67c(param_2,"p:st:",&local_10);
  uVar5 = uVar4 & 2;
  if ((uVar4 & 2) != 0) {
    uVar5 = 0x20;
  }
  openlog(local_8,uVar5,0);
  if ((uVar4 & 1) == 0) {
    uVar5 = 0xd;
  }
  else {
    for (pcVar7 = local_10; cVar2 = *pcVar7, cVar2 != '.' && cVar2 != '\0'; pcVar7 = pcVar7 + 1) {
    }
    if (cVar2 == '\0') {
      uVar5 = 8;
      pcVar7 = local_10;
    }
    else {
      *pcVar7 = '\0';
      uVar5 = FUN_004400c8(local_10,&PTR_DAT_004bdb00);
      if ((int)uVar5 < 0) {
        pcVar7 = "facility";
        goto LAB_00440940;
      }
      *pcVar7 = '.';
      pcVar7 = pcVar7 + 1;
    }
    uVar4 = FUN_004400c8(pcVar7,&PTR_s_alert_004bdc70);
    if ((int)uVar4 < 0) {
      pcVar7 = "priority";
LAB_00440940:
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("unknown %s name: %s",pcVar7,local_10);
    }
    uVar5 = uVar4 & 7 | uVar5 & 0x3f8;
  }
  plVar9 = (long *)(param_2 + (long)optind * 8);
  if (*(long *)(param_2 + (long)optind * 8) == 0) {
    while (pcVar7 = fgets_unlocked((char *)&DAT_004be068,0x400,stdin), pcVar7 != (char *)0x0) {
      if (((char)DAT_004be068 != '\0') &&
         (((char)DAT_004be068 != '\n' || (DAT_004be068._1_1_ != '\0')))) {
        syslog(uVar5,"%s",&DAT_004be068);
      }
    }
  }
  else {
    lVar8 = 0;
    iVar10 = 0;
    do {
      sVar6 = strlen((char *)*plVar9);
      iVar1 = iVar10 + (int)sVar6;
      lVar8 = FUN_00408b70(lVar8,(long)(iVar1 + 2));
      sprintf((char *)(lVar8 + iVar10)," %s",*plVar9);
      plVar9 = plVar9 + 1;
      iVar10 = iVar1 + 1;
    } while (*plVar9 != 0);
    syslog(uVar5,"%s",lVar8 + 1);
  }
  closelog();
  return 0;
}

