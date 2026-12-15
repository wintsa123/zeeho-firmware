// 功能：功能未能确认；可见对 strlen、lt__error_string 的调用。
// rea decompile_all
// name: FUN_00103418
// address: 0x103418
// body: available
// range: 0x103418-0x1035e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d84d7d013d5476a62604ff36e9bd34fc1eeb7b0c0133759f2dd3c8fc2730cd53
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103580 to 0x102480 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00103418(char *param_1,char *param_2,code *param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  size_t sVar2;
  ulong uVar3;
  char *__dest;
  char *__s;
  ulong uVar4;
  undefined8 local_18;
  void *local_10;
  void *local_8;
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    sVar2 = 0;
  }
  else {
    sVar2 = strlen(param_2);
  }
  local_18 = 0;
  local_10 = (void *)0x0;
  local_8 = (void *)0x0;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    lt__error_string(5);
    lt__set_last_error();
  }
  else {
    iVar1 = FUN_00102ef8(param_1,&local_8);
    if ((iVar1 == 0) && (iVar1 = FUN_001033a4(local_8,&local_10,&local_18), iVar1 == 0)) {
      __s = (char *)0x0;
      __dest = (char *)0x0;
      uVar4 = 0;
      do {
        __s = (char *)argz_next(local_10,local_18,__s);
        iVar1 = 0;
        if (__s == (char *)0x0) break;
        if (*__s == '\0') {
          uVar3 = 0;
        }
        else {
          uVar3 = strlen(__s);
        }
        if (uVar4 <= sVar2 + uVar3 + 1) {
          free(__dest);
          uVar4 = sVar2 + uVar3 + 2;
          __dest = (char *)lt__malloc(uVar4);
          if (__dest == (char *)0x0) goto LAB_00103480;
        }
        if (uVar4 <= uVar3) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("filenamesize > lendir","ltdl.c",0x2cd,"foreach_dirinpath");
        }
        strcpy(__dest,__s);
        if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
          if (__dest[uVar3 - 1] != '/') {
            __dest[uVar3] = '/';
            uVar3 = uVar3 + 1;
          }
          strcpy(__dest + uVar3,param_2);
        }
        iVar1 = (*param_3)(__dest,param_4,param_5);
      } while (iVar1 == 0);
      goto LAB_00103488;
    }
  }
LAB_00103480:
  __dest = (char *)0x0;
  iVar1 = 0;
LAB_00103488:
  free(local_10);
  free(local_8);
  free(__dest);
  return iVar1;
}

