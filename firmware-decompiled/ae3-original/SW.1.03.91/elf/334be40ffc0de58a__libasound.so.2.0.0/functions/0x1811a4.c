// 功能：功能未能确认；可见对 __assert_fail、calloc 的调用。
// rea decompile_all
// name: snd_pcm_meter_open
// address: 0x1811a4
// body: available
// range: 0x1811a4-0x1812f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1811dc to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_meter_open(long *param_1,undefined8 param_2,uint param_3,long param_4,undefined4 param_5
                      )

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  long *__ptr;
  long local_8;
  
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pcmp","pcm_meter.c",0x23b,"snd_pcm_meter_open");
  }
  __ptr = calloc(1,0x108);
  if (__ptr == (long *)0x0) {
    iVar4 = -0xc;
  }
  else {
    uVar1 = *(undefined4 *)(param_4 + 0x14);
    uVar2 = *(undefined4 *)(param_4 + 0x18);
    uVar3 = 0;
    if (param_3 != 0) {
      uVar3 = 1000000000 / param_3;
    }
    *__ptr = param_4;
    *(undefined4 *)(__ptr + 1) = param_5;
    __ptr[7] = (long)(__ptr + 7);
    __ptr[8] = (long)(__ptr + 7);
    __ptr[0x1e] = 0;
    __ptr[0x1f] = (ulong)uVar3;
    iVar4 = snd1_pcm_new(&local_8,0x10,param_2,uVar1,uVar2);
    if (iVar4 < 0) {
      free(__ptr);
    }
    else {
      iVar4 = 0;
      *(long **)(local_8 + 0x1b0) = __ptr;
      *(byte *)(local_8 + 0x170) = *(byte *)(local_8 + 0x170) | 3;
      *(undefined ***)(local_8 + 400) = &PTR_FUN_001da088;
      *(undefined ***)(local_8 + 0x198) = &PTR_snd1_pcm_generic_status_001da100;
      *(undefined4 *)(local_8 + 0x2c) = *(undefined4 *)(param_4 + 0x2c);
      *(undefined2 *)(local_8 + 0x30) = *(undefined2 *)(param_4 + 0x30);
      *(undefined4 *)(local_8 + 100) = *(undefined4 *)(param_4 + 100);
      snd1_pcm_link_hw_ptr(local_8,param_4);
      snd1_pcm_link_appl_ptr(local_8,param_4);
      *param_1 = local_8;
      pthread_mutex_init((pthread_mutex_t *)(__ptr + 0xc),(pthread_mutexattr_t *)0x0);
      pthread_mutex_init((pthread_mutex_t *)(__ptr + 0x12),(pthread_mutexattr_t *)0x0);
      pthread_cond_init((pthread_cond_t *)(__ptr + 0x18),(pthread_condattr_t *)0x0);
    }
  }
  return iVar4;
}

