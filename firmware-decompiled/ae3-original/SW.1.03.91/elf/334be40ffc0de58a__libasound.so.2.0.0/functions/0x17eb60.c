// 功能：功能未能确认；可见对 __assert_fail、snd_pcm_rewind 的调用。
// rea decompile_all
// name: FUN_0017eb60
// address: 0x17eb60
// body: available
// range: 0x17eb60-0x17ec6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17ec08 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0017eb60(long param_1,ulong param_2)

{
  pthread_mutex_t *__mutex;
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  __mutex = (pthread_mutex_t *)(*(long *)(*(long *)(param_1 + 0x1b0) + 0x18) + 0x110);
  pthread_mutex_lock(__mutex);
  lVar3 = *(long *)(param_1 + 0x1b0);
  switch(*(undefined4 *)(lVar3 + 0x48)) {
  case 2:
    if (*(int *)(param_1 + 0x14) != 0) goto switchD_0017ebb4_default;
    break;
  case 3:
    break;
  case 4:
    param_2 = 0xffffffffffffffe0;
    goto LAB_0017ec4c;
  case 5:
    if (*(int *)(param_1 + 0x14) != 1) goto switchD_0017ebb4_default;
    break;
  default:
switchD_0017ebb4_default:
    param_2 = 0xffffffffffffffb3;
    goto LAB_0017ec4c;
  }
  lVar4 = *(long *)(lVar3 + 0x18);
  lVar5 = *(long *)(param_1 + 200);
  lVar2 = FUN_0017d634(param_1);
  uVar1 = lVar5 - lVar2;
  if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("n >= 0","pcm_share.c",0x404,"_snd_pcm_share_rewind");
  }
  if (param_2 < uVar1) {
    param_2 = uVar1;
  }
  if ((*(int *)(lVar3 + 0x48) == 3) && (param_2 != 0)) {
    param_2 = snd_pcm_rewind(*(undefined8 *)(lVar4 + 0x20));
    if ((long)param_2 < 0) goto LAB_0017ec4c;
  }
  snd1_pcm_mmap_appl_backward(param_1,param_2);
  FUN_0017e6f4(param_1);
  param_2 = uVar1;
LAB_0017ec4c:
  pthread_mutex_unlock(__mutex);
  return param_2;
}

