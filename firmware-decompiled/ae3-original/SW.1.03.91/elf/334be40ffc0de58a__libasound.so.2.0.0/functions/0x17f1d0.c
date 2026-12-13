// 功能：功能未能确认；可见对 snd_pcm_wait、__assert_fail 的调用。
// rea decompile_all
// name: FUN_0017f1d0
// address: 0x17f1d0
// body: available
// range: 0x17f1d0-0x17f327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17f2a4 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0017f1d0(long param_1)

{
  pthread_mutex_t *__mutex;
  undefined4 uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x1b0);
  __mutex = (pthread_mutex_t *)(*(long *)(lVar4 + 0x18) + 0x110);
  pthread_mutex_lock(__mutex);
  uVar3 = *(uint *)(lVar4 + 0x48);
  if (uVar3 != 1) {
    if (uVar3 == 0) {
      uVar3 = 0xffffffb3;
      goto LAB_0017f278;
    }
    if (uVar3 == 2) {
LAB_0017f308:
      uVar1 = 1;
    }
    else {
      if (*(int *)(param_1 + 0x14) == 0) {
        if (uVar3 != 4) {
          if ((uVar3 == 5) || (uVar3 == 3)) {
            *(undefined4 *)(lVar4 + 0x48) = 5;
            FUN_0017e6f4(param_1);
            pthread_mutex_unlock(__mutex);
            uVar3 = *(uint *)(param_1 + 0x18);
            if ((uVar3 & 1) == 0) {
              snd_pcm_wait(param_1,0xffffffff);
              return uVar3 & 1;
            }
            return 0;
          }
          uVar3 = 0x4a5;
LAB_0017f294:
                    /* WARNING: Subroutine does not return */
          __assert_fail("0","pcm_share.c",uVar3,"snd_pcm_share_drain");
        }
        goto LAB_0017f308;
      }
      if (uVar3 == 3) {
        FUN_0017e280(param_1,5);
        FUN_0017e6f4(param_1);
      }
      else if ((uVar3 < 3) || (5 < uVar3)) {
        uVar3 = 0x4b6;
        goto LAB_0017f294;
      }
      lVar2 = **(long **)(param_1 + 0x130) - **(long **)(param_1 + 0xf0);
      if (lVar2 < 0) {
        lVar2 = lVar2 + *(long *)(param_1 + 0xa0);
      }
      if (lVar2 == 0) goto LAB_0017f308;
      uVar1 = 5;
    }
    *(undefined4 *)(lVar4 + 0x48) = uVar1;
  }
  uVar3 = 0;
LAB_0017f278:
  pthread_mutex_unlock(__mutex);
  return uVar3;
}

