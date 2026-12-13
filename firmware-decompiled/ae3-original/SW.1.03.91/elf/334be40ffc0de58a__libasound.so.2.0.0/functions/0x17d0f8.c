// 功能：功能未能确认；可见对 __assert_fail、open64 的调用。
// rea decompile_all
// name: snd_pcm_null_open
// address: 0x17d0f8
// body: available
// range: 0x17d0f8-0x17d2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17d130 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_null_open(long *param_1,undefined8 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *__ptr;
  undefined2 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  code *pcVar7;
  long local_8;
  
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pcmp","pcm_null.c",0x175,"snd_pcm_null_open");
  }
  if (param_3 == 0) {
    iVar1 = open64("/dev/null",1);
    pcVar7 = (code *)snd_lib_error;
    if (-1 < iVar1) {
LAB_0017d208:
      __ptr = calloc(1,0x38);
      if (__ptr == (void *)0x0) {
        close(iVar1);
        return -0xc;
      }
      *(undefined4 *)((long)__ptr + 0x10) = 0;
      *(int *)((long)__ptr + 0x28) = iVar1;
      iVar2 = snd1_pcm_new(&local_8,4,param_2,param_3,param_4);
      if (iVar2 < 0) {
        close(iVar1);
        free(__ptr);
        return iVar2;
      }
      *(undefined ***)(local_8 + 400) = &PTR_FUN_001d9e40;
      *(int *)(local_8 + 0x2c) = iVar1;
      *(undefined ***)(local_8 + 0x198) = &PTR_FUN_001d9eb8;
      *(void **)(local_8 + 0x1b0) = __ptr;
      uVar4 = 4;
      if (param_3 != 0) {
        uVar4 = 1;
      }
      *(undefined2 *)(local_8 + 0x30) = uVar4;
      snd1_pcm_set_hw_ptr(local_8,(long)__ptr + 0x20,0xffffffff,0);
      snd1_pcm_set_appl_ptr(local_8,(long)__ptr + 0x18,0xffffffff,0);
      *param_1 = local_8;
      return 0;
    }
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    pcVar6 = "Cannot open /dev/null";
    uVar5 = 0x179;
  }
  else {
    iVar1 = open64("/dev/full",0);
    pcVar7 = (code *)snd_lib_error;
    if (-1 < iVar1) goto LAB_0017d208;
    piVar3 = __errno_location();
    pcVar6 = "Cannot open /dev/full";
    uVar5 = 0x17f;
    iVar1 = *piVar3;
  }
  (*pcVar7)("pcm_null.c",uVar5,"snd_pcm_null_open",iVar1,pcVar6);
  return -*piVar3;
}

