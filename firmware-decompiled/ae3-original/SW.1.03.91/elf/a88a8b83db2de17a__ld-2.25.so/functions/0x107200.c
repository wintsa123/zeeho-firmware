// 功能：功能未能确认；可见对 strdup、fillin_rpath 的调用。
// rea decompile_all
// name: decompose_rpath
// address: 0x107200
// body: available
// range: 0x107200-0x1073ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1073dc to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 decompose_rpath(undefined8 *param_1,char *param_2,long param_3,undefined8 param_4)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  long *__ptr;
  char cVar4;
  long lVar5;
  char *pcVar6;
  char cVar7;
  char *pcVar8;
  
  pcVar8 = *(char **)(param_3 + 8);
  if ((DAT_0012bd38 != (char *)0x0) && (__libc_enable_secure == 0)) {
    cVar1 = *pcVar8;
    cVar4 = *DAT_0012bd38;
    pcVar3 = DAT_0012bd38;
    do {
      if (cVar1 == cVar4) {
        if (cVar1 == '\0') goto LAB_001073b0;
        pcVar6 = pcVar8;
        while( true ) {
          pcVar3 = pcVar3 + 1;
          cVar4 = *pcVar3;
          pcVar6 = pcVar6 + 1;
          cVar7 = *pcVar6;
          if (cVar4 != *pcVar6) break;
          if (cVar4 == '\0') goto LAB_001073b0;
        }
      }
      else {
        cVar7 = cVar1;
      }
      if ((cVar7 == '\0') && (cVar4 == ':' || cVar4 == '\0')) {
LAB_001073b0:
        *param_1 = 0xffffffffffffffff;
        return 0;
      }
      do {
        cVar4 = *pcVar3;
        if (cVar4 == '\0') goto LAB_0010721c;
        pcVar3 = pcVar3 + 1;
      } while (cVar4 != ':');
      cVar4 = *pcVar3;
    } while (cVar4 != '\0');
  }
LAB_0010721c:
  pcVar3 = strdup(param_2);
  if (pcVar3 == (char *)0x0) {
    pcVar8 = "cannot create RUNPATH/RPATH copy";
  }
  else {
    cVar4 = *pcVar3;
    lVar5 = 0;
    pcVar6 = pcVar3;
    if (cVar4 == '\0') {
      free(pcVar3);
      *param_1 = 0xffffffffffffffff;
      return 0;
    }
    do {
      bVar2 = cVar4 == ':';
      cVar4 = pcVar6[1];
      if (bVar2) {
        lVar5 = lVar5 + 1;
      }
      pcVar6 = pcVar6 + 1;
    } while (cVar4 != '\0');
    __ptr = malloc((lVar5 + 2) * 8);
    if (__ptr != (long *)0x0) {
      fillin_rpath(pcVar3,__ptr,&DAT_00118330,0,param_4,pcVar8,param_3);
      free(pcVar3);
      if (*__ptr == 0) {
        free(__ptr);
        *param_1 = 0xffffffffffffffff;
        return 0;
      }
      *param_1 = __ptr;
      *(undefined4 *)(param_1 + 1) = 1;
      return 1;
    }
    free(pcVar3);
    pcVar8 = "cannot create cache for search path";
  }
                    /* WARNING: Subroutine does not return */
  _dl_signal_error(0xc,0,0,pcVar8);
}

