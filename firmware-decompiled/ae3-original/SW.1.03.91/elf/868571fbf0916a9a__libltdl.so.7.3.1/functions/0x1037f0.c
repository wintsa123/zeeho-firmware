// 功能：功能未能确认；可见对 lt__strdup、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001037f0
// address: 0x1037f0
// body: available
// range: 0x1037f0-0x1039df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d84d7d013d5476a62604ff36e9bd34fc1eeb7b0c0133759f2dd3c8fc2730cd53
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103840 to 0x102480 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001037f0(char *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  uint __line;
  long lVar5;
  char *local_18;
  char *local_10;
  undefined8 local_8;
  
  local_18 = (char *)0x0;
  local_10 = (char *)0x0;
  local_8 = 0;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    pcVar3 = "dir && *dir";
    __line = 0x84f;
    goto LAB_00103840;
  }
  iVar2 = FUN_00102ef8(param_2,&local_18);
  if (iVar2 == 0) {
    if ((local_18 == (char *)0x0) || (*local_18 == '\0')) {
      pcVar3 = "canonical && *canonical";
      __line = 0x857;
      goto LAB_00103840;
    }
    if (DAT_00117298 == (char *)0x0) {
      if (param_1 != (char *)0x0) {
        pcVar3 = "!before";
        __line = 0x85c;
        goto LAB_00103840;
      }
      DAT_00117298 = (char *)lt__strdup(param_2);
      bVar1 = DAT_00117298 == (char *)0x0;
      goto LAB_00103858;
    }
    iVar2 = FUN_001033a4(DAT_00117298,&local_10,&local_8);
    if (iVar2 == 0) {
      pcVar3 = (char *)0x0;
      if (param_1 != (char *)0x0) {
        if (param_1 < DAT_00117298) {
          pcVar3 = "*ppath <= before";
          __line = 0x875;
LAB_00103840:
                    /* WARNING: Subroutine does not return */
          __assert_fail(pcVar3,"ltdl.c",__line,"lt_dlpath_insertdir");
        }
        lVar5 = (long)param_1 - (long)DAT_00117298;
        sVar4 = strlen(DAT_00117298);
        if ((int)sVar4 < (int)lVar5) {
          pcVar3 = "(int) (before - *ppath) <= (int) strlen (*ppath)";
          __line = 0x876;
          goto LAB_00103840;
        }
        pcVar3 = local_10 + lVar5;
      }
      iVar2 = FUN_00103770(&local_10,&local_8,pcVar3,param_2);
      if (iVar2 == 0) {
        argz_stringify(local_10,local_8,0x3a);
        bVar1 = false;
        if (DAT_00117298 != local_10) {
          free(DAT_00117298);
          DAT_00117298 = local_10;
          local_10 = (char *)0x0;
        }
        goto LAB_00103858;
      }
    }
  }
  bVar1 = true;
LAB_00103858:
  free(local_10);
  free(local_18);
  return bVar1;
}

