// 功能：功能未能确认；可见对 __assert_fail、snd_pcm_state 的调用。
// rea decompile_all
// name: snd1_pcm_direct_poll_revents
// address: 0x18d434
// body: available
// range: 0x18d434-0x18d5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18d48c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd1_pcm_direct_poll_revents(long param_1,long param_2,int param_3,ushort *param_4)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ushort uVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0x1b0);
  if ((param_2 == 0 || param_3 != 1) || (bVar1 = false, param_4 == (ushort *)0x0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pfds && nfds == 1 && revents","pcm_direct.c",0x2c3,"snd1_pcm_direct_poll_revents"
                 );
  }
  do {
    uVar5 = *(ushort *)(param_2 + 6);
    if ((uVar5 & 1) != 0) {
      (**(code **)(*(long *)(param_1 + 0x198) + 0xb0))(*(undefined8 *)(param_1 + 0x1a8));
      if (*(int *)(param_1 + 0x14) == 0) {
        uVar5 = uVar5 & 0xfffe | 4;
        uVar4 = *(ulong *)(param_1 + 0xa0);
        uVar3 = (**(long **)(param_1 + 0x130) + *(long *)(param_1 + 200)) -
                **(long **)(param_1 + 0xf0);
        if ((long)uVar3 < 0) {
LAB_0018d4dc:
          uVar3 = uVar3 + uVar4;
        }
        else if (uVar4 <= uVar3) {
          uVar3 = uVar3 - uVar4;
        }
      }
      else {
        uVar3 = **(long **)(param_1 + 0x130) - **(long **)(param_1 + 0xf0);
        if ((long)uVar3 < 0) {
          uVar4 = *(ulong *)(param_1 + 0xa0);
          goto LAB_0018d4dc;
        }
      }
      bVar1 = uVar3 < *(ulong *)(param_1 + 0x70);
    }
    iVar2 = snd_pcm_state(*(undefined8 *)(lVar6 + 0x28));
    if (iVar2 == 4) {
      snd_pcm_direct_slave_recover(lVar6);
      snd_pcm_direct_client_chk_xrun(lVar6,param_1);
LAB_0018d51c:
      uVar5 = uVar5 | 8;
      goto LAB_0018d520;
    }
    if ((iVar2 == 7) || (iVar2 == 1)) goto LAB_0018d51c;
    if (!bVar1) goto LAB_0018d520;
    iVar2 = snd1_pcm_direct_clear_timer_queue(lVar6);
  } while (iVar2 != 0);
  uVar5 = uVar5 & 0xfffa;
  uVar3 = FUN_0018bf4c(param_1);
  if (((uint)uVar3 < 8) && ((1L << (uVar3 & 0x3f) & 0x92U) != 0)) {
    uVar5 = uVar5 | 8;
  }
LAB_0018d520:
  *param_4 = uVar5;
  return 0;
}

