// 功能：功能未能确认；可见对 __assert_fail、strcmp 的调用。
// rea decompile_all
// name: snd_pcm_file_open
// address: 0x17c45c
// body: available
// range: 0x17c45c-0x17c6e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17c4a0 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_file_open(long *param_1,undefined8 param_2,char *param_3,undefined4 param_4,
                     char *param_5,int param_6,undefined4 param_7,char *param_8,undefined4 param_9,
                     long param_10,undefined4 param_11,int param_12)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  long *__ptr;
  char *pcVar5;
  int *piVar6;
  undefined4 uVar7;
  long local_18;
  timespec tStack_10;
  
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pcmp","pcm_file.c",0x2fe,"snd_pcm_file_open");
  }
  if ((param_8 == (char *)0x0) || (iVar4 = strcmp(param_8,"raw"), iVar4 == 0)) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
    iVar4 = strcmp(param_8,"wav");
    if (iVar4 != 0) {
      (*(code *)snd_lib_error)
                ("pcm_file.c",0x305,"snd_pcm_file_open",0,"file format %s is unknown",param_8);
      return -0x16;
    }
  }
  __ptr = calloc(1,0xb0);
  if (__ptr == (long *)0x0) {
    iVar4 = -0xc;
  }
  else {
    if (param_3 != (char *)0x0) {
      pcVar5 = strdup(param_3);
      __ptr[2] = (long)pcVar5;
    }
    *(undefined4 *)(__ptr + 4) = param_7;
    *(undefined4 *)((long)__ptr + 0x24) = param_9;
    if (param_5 != (char *)0x0 && param_12 == 1) {
      param_6 = open64(param_5,0);
      puVar3 = snd_lib_error;
      if (param_6 < 0) {
        piVar6 = __errno_location();
        (*(code *)puVar3)("pcm_file.c",0x317,"snd_pcm_file_open",*piVar6,
                          "open %s for reading failed",param_5);
        free((void *)__ptr[2]);
        free(__ptr);
        return -*piVar6;
      }
      pcVar5 = strdup(param_5);
      __ptr[6] = (long)pcVar5;
    }
    uVar1 = *(undefined4 *)(param_10 + 0x14);
    uVar2 = *(undefined4 *)(param_10 + 0x18);
    *__ptr = param_10;
    *(undefined4 *)(__ptr + 1) = param_11;
    *(undefined4 *)(__ptr + 5) = param_4;
    *(int *)(__ptr + 7) = param_6;
    *(undefined4 *)((long)__ptr + 0x3c) = uVar7;
    iVar4 = snd1_pcm_new(&local_18,3,param_2,uVar1,uVar2);
    if (iVar4 < 0) {
      free((void *)__ptr[2]);
      free((void *)__ptr[6]);
      free(__ptr);
    }
    else {
      *(undefined ***)(local_18 + 400) = &PTR_FUN_001d9ce0;
      *(undefined ***)(local_18 + 0x198) = &PTR_snd1_pcm_generic_status_001d9d58;
      *(undefined4 *)(local_18 + 0x2c) = *(undefined4 *)(param_10 + 0x2c);
      *(undefined2 *)(local_18 + 0x30) = *(undefined2 *)(param_10 + 0x30);
      *(undefined4 *)(local_18 + 100) = 0;
      *(long **)(local_18 + 0x1b0) = __ptr;
      *(byte *)(local_18 + 0x170) = *(byte *)(local_18 + 0x170) | 2;
      iVar4 = clock_gettime(1,&tStack_10);
      if (iVar4 == 0) {
        *(undefined4 *)(local_18 + 100) = 1;
      }
      *(int *)(local_18 + 0x14) = param_12;
      iVar4 = 0;
      snd1_pcm_link_hw_ptr(local_18,param_10);
      snd1_pcm_link_appl_ptr(local_18,param_10);
      *param_1 = local_18;
    }
  }
  return iVar4;
}

