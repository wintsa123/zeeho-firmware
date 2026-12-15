// 功能：功能未能确认；可见对 Util_countWords、strlen 的调用。
// rea decompile_all
// name: Util_replaceString
// address: 0x4224b4
// body: available
// range: 0x4224b4-0x42263b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4224ec to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * Util_replaceString(undefined8 *param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  undefined8 uVar6;
  long lVar7;
  char *__haystack;
  
  if (param_1 == (undefined8 *)0x0) {
    pcVar2 = "AssertException: src at %s:%d\naborting..\n";
    uVar6 = 0x1bf;
  }
  else {
    pcVar2 = (char *)*param_1;
    if (pcVar2 == (char *)0x0) {
      pcVar2 = "AssertException: *src at %s:%d\naborting..\n";
      uVar6 = 0x1c0;
    }
    else if (param_2 == (char *)0x0) {
      pcVar2 = "AssertException: old at %s:%d\naborting..\n";
      uVar6 = 0x1c1;
    }
    else {
      if (param_3 != (char *)0x0) {
        iVar1 = Util_countWords(pcVar2);
        sVar3 = strlen(param_3);
        sVar4 = strlen(param_2);
        if (iVar1 != 0) {
          lVar7 = 0;
          if (sVar3 - sVar4 != 0) {
            lVar7 = (sVar3 - sVar4) * (long)iVar1;
          }
          sVar3 = strlen(pcVar2);
          pcVar2 = (char *)Mem_calloc(1,sVar3 + lVar7 + 1,"Util_replaceString","src/util.c",0x1d1);
          __haystack = (char *)*param_1;
          *pcVar2 = '\0';
          while (pcVar5 = strstr(__haystack,param_2), pcVar5 != (char *)0x0) {
            *pcVar5 = '\0';
            strcat(pcVar2,__haystack);
            strcat(pcVar2,param_3);
            __haystack = pcVar5 + sVar4;
          }
          strcat(pcVar2,__haystack);
          Mem_free(*param_1,"Util_replaceString","src/util.c",0x1e1);
          *param_1 = pcVar2;
        }
        return pcVar2;
      }
      pcVar2 = "AssertException: new at %s:%d\naborting..\n";
      uVar6 = 0x1c2;
    }
  }
  LogCritical(pcVar2,"src/util.c",uVar6);
                    /* WARNING: Subroutine does not return */
  abort();
}

