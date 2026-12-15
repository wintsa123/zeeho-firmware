// 功能：功能未能确认；可见将 1 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00491388
// address: 0x491388
// body: available
// range: 0x491388-0x49149b inclusive
// range: 0x4914a0-0x4914cb inclusive
// range: 0x4914d0-0x491557 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x491548 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00491388(long param_1,long *param_2,int param_3,undefined8 param_4)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  char cVar4;
  long lVar5;
  char *pcVar6;
  char cVar7;
  char *pcVar8;
  
  lVar5 = *(long *)(param_1 + (long)param_3 * 8 + 0x40);
  if (lVar5 == 0) {
    *param_2 = -1;
    return 0;
  }
  pcVar8 = *(char **)(param_1 + 8);
  if ((DAT_00529e30 != (char *)0x0) && (DAT_00525130 == 0)) {
    cVar1 = *pcVar8;
    cVar4 = *DAT_00529e30;
    pcVar3 = DAT_00529e30;
    do {
      if (cVar4 == cVar1) {
        if (cVar1 == '\0') goto LAB_0049151c;
        pcVar6 = pcVar8;
        while( true ) {
          pcVar3 = pcVar3 + 1;
          cVar4 = *pcVar3;
          pcVar6 = pcVar6 + 1;
          cVar7 = *pcVar6;
          if (cVar4 != *pcVar6) break;
          if (cVar4 == '\0') goto LAB_0049151c;
        }
      }
      else {
        cVar7 = cVar1;
      }
      if ((cVar7 == '\0') && (cVar4 == '\0' || cVar4 == ':')) {
LAB_0049151c:
        *param_2 = -1;
        return 0;
      }
      do {
        cVar4 = *pcVar3;
        if (cVar4 == '\0') goto LAB_004913c8;
        pcVar3 = pcVar3 + 1;
      } while (cVar4 != ':');
      cVar4 = *pcVar3;
    } while (cVar4 != '\0');
  }
LAB_004913c8:
  pcVar3 = (char *)FUN_00439e78(*(long *)(*(long *)(param_1 + 0x68) + 8) + *(long *)(lVar5 + 8));
  if (pcVar3 == (char *)0x0) {
    pcVar8 = "cannot create RUNPATH/RPATH copy";
  }
  else {
    cVar4 = *pcVar3;
    if (cVar4 == '\0') {
      FUN_00437fd0();
      *param_2 = -1;
      return 0;
    }
    lVar5 = 0;
    pcVar6 = pcVar3;
    do {
      bVar2 = cVar4 == ':';
      pcVar6 = pcVar6 + 1;
      cVar4 = *pcVar6;
      if (bVar2) {
        lVar5 = lVar5 + 1;
      }
    } while (cVar4 != '\0');
    lVar5 = FUN_00437870((lVar5 + 2) * 8);
    if (lVar5 != 0) {
      FUN_00491040(pcVar3,lVar5,":",0,param_4,pcVar8,param_1);
      FUN_00437fd0(pcVar3);
      *param_2 = lVar5;
      *(undefined4 *)(param_2 + 1) = 1;
      return 1;
    }
    FUN_00437fd0(pcVar3);
    pcVar8 = "cannot create cache for search path";
  }
                    /* WARNING: Subroutine does not return */
  FUN_00495308(0xc,0,0,pcVar8);
}

