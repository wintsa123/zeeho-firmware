// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0017f104
// address: 0x17f104
// body: available
// range: 0x17f104-0x17f1cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17f1c4 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0017f104(long param_1)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = *(long *)(param_1 + 0x1b0);
  __mutex = (pthread_mutex_t *)(*(long *)(lVar1 + 0x18) + 0x110);
  pthread_mutex_lock(__mutex);
  switch(*(undefined4 *)(lVar1 + 0x48)) {
  case 0:
    uVar2 = 0xffffffb3;
    goto LAB_0017f180;
  case 1:
    break;
  case 2:
  case 4:
    goto LAB_0017f15c;
  case 3:
switchD_0017f14c_caseD_3:
    FUN_0017e280(param_1,1);
    FUN_0017e6f4(param_1);
    break;
  case 5:
    if (*(int *)(param_1 + 0x14) != 1) goto switchD_0017f14c_caseD_3;
LAB_0017f15c:
    *(undefined4 *)(lVar1 + 0x48) = 1;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","pcm_share.c",0x4da,"snd_pcm_share_drop");
  }
  *(undefined8 *)(lVar1 + 0x50) = 0;
  *(undefined8 *)(lVar1 + 0x58) = 0;
  uVar2 = 0;
LAB_0017f180:
  pthread_mutex_unlock(__mutex);
  return uVar2;
}

