// 功能：功能未能确认；可见对 __assert_fail、strdup 的调用。
// rea decompile_all
// name: snd1_config_search_alias_hooks
// address: 0x13e28c
// body: available
// range: 0x13e28c-0x13e47f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13e2dc to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd1_config_search_alias_hooks(long param_1,long param_2,char *param_3,long *param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *__s2;
  int iVar6;
  char *local_18 [2];
  long local_8;
  
  local_8 = 0;
  local_18[0] = param_3;
  if (param_3 == (char *)0x0 || param_1 == 0) {
    pcVar5 = "config && key";
LAB_0013e2dc:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar5,"conf.c",0xd66,"snd1_config_search_alias_hooks");
  }
  iVar6 = 1000;
  bVar2 = true;
  do {
    pcVar5 = local_18[0];
    __s2 = strdup(local_18[0]);
    if (__s2 == (char *)0x0) {
      iVar3 = -0xc;
      local_8 = 0;
LAB_0013e318:
      free(__s2);
      if (local_8 != 0) {
        if (param_4 != (long *)0x0) {
          *param_4 = local_8;
        }
        iVar3 = 0;
      }
      return iVar3;
    }
    bVar1 = (bool)(bVar2 ^ 1);
    if (param_2 == 0) {
      bVar1 = true;
    }
    if (bVar1) {
      iVar3 = snd_config_searcha_hooks(param_1,param_1,pcVar5,&local_8);
      if (iVar3 < 0) {
        if (param_2 != 0) goto LAB_0013e364;
        goto LAB_0013e318;
      }
    }
    else {
LAB_0013e364:
      iVar3 = snd_config_searchva_hooks(param_1,param_1,&local_8,param_2,local_18[0],0);
      if (iVar3 < 0) goto LAB_0013e318;
    }
    iVar4 = snd_config_get_string(local_8,local_18);
    pcVar5 = local_18[0];
    if (iVar4 < 0) goto LAB_0013e318;
    if (local_18[0] == (char *)0x0) {
      pcVar5 = "key";
      goto LAB_0013e2dc;
    }
    if ((!bVar2) && ((iVar3 = strcmp(local_18[0],__s2), iVar3 == 0 || (iVar6 < 1)))) {
      if (iVar6 == 0) {
        (*(code *)snd_lib_error)
                  ("conf.c",0xd66,"snd1_config_search_alias_hooks",0,
                   "maximum loop count reached (circular configuration?)");
      }
      else {
        (*(code *)snd_lib_error)
                  ("conf.c",0xd66,"snd1_config_search_alias_hooks",0,"key %s refers to itself",
                   pcVar5);
      }
      iVar3 = -0x16;
      local_8 = 0;
      goto LAB_0013e318;
    }
    iVar6 = iVar6 + -1;
    free(__s2);
    bVar2 = false;
  } while( true );
}

