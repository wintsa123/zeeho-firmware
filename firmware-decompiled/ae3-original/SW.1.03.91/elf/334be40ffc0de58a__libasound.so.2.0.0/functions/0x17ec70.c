// 功能：功能未能确认；可见对 snd_pcm_delay、snd_pcm_rewind 的调用。
// rea decompile_all
// name: FUN_0017ec70
// address: 0x17ec70
// body: available
// range: 0x17ec70-0x17ee9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17ed6c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0017ec70(long param_1)

{
  ulong uVar1;
  uint uVar2;
  int __clock_id;
  long lVar3;
  char *__assertion;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 local_8;
  
  lVar8 = *(long *)(param_1 + 0x1b0);
  lVar9 = *(long *)(lVar8 + 0x18);
  lVar10 = *(long *)(lVar9 + 0x20);
  if (*(int *)(lVar8 + 0x48) != 2) {
    return 0xffffffb3;
  }
  pthread_mutex_lock((pthread_mutex_t *)(lVar9 + 0x110));
  *(undefined4 *)(lVar8 + 0x48) = 3;
  if (*(int *)(param_1 + 0x14) == 0) {
    lVar3 = FUN_0017d608(param_1,**(undefined8 **)(param_1 + 0x130),
                         **(undefined8 **)(param_1 + 0xf0));
    uVar1 = *(long *)(param_1 + 200) - lVar3;
    if (uVar1 == 0) {
      uVar7 = 0xffffffe0;
      goto LAB_0017ed18;
    }
    if (*(int *)(lVar9 + 0x54) == 0) {
      uVar7 = 0;
    }
    else {
      uVar2 = snd_pcm_delay(lVar10,&local_8);
      uVar7 = (ulong)uVar2;
      if ((int)uVar2 < 0) goto LAB_0017ed18;
      uVar2 = snd_pcm_rewind(lVar10,local_8);
      uVar7 = (ulong)uVar2;
      if ((int)uVar2 < 0) goto LAB_0017ed18;
    }
    if (*(long *)(lVar8 + 0x50) != 0) {
      __assertion = "share->hw_ptr == 0";
      uVar2 = 0x3af;
LAB_0017ed6c:
                    /* WARNING: Subroutine does not return */
      __assert_fail(__assertion,"pcm_share.c",uVar2,"snd_pcm_share_start");
    }
    *(undefined8 *)(lVar8 + 0x50) = **(undefined8 **)(lVar10 + 0x130);
    *(undefined8 *)(lVar8 + 0x58) = **(undefined8 **)(lVar10 + 0xf0);
    uVar5 = 0;
    do {
      lVar3 = FUN_0017ded0(param_1);
      uVar6 = *(long *)(param_1 + 200) - lVar3;
      if (uVar1 - uVar5 < uVar6) {
        uVar6 = uVar1 - uVar5;
      }
      if (*(long *)(param_1 + 0x188) != 0) {
        snd_pcm_areas_copy(*(undefined8 *)(param_1 + 0x180),lVar3,*(long *)(param_1 + 0x188),uVar5,
                           *(undefined4 *)(param_1 + 0x40),uVar6,*(undefined4 *)(param_1 + 0x38));
      }
      uVar5 = uVar5 + uVar6;
    } while (uVar5 < uVar1);
    snd1_pcm_mmap_appl_forward(param_1,uVar1);
    if (*(int *)(lVar9 + 0x54) == 0) {
      uVar4 = FUN_0017ded0(lVar10);
      uVar5 = snd_pcm_mmap_commit(lVar10,uVar4,uVar1);
      if ((long)uVar5 < 0) {
        uVar7 = uVar5 & 0xffffffff;
        goto LAB_0017ed18;
      }
      if (uVar5 != uVar1) {
        __assertion = "(snd_pcm_uframes_t)res == hw_avail";
        uVar2 = 0x3c7;
        goto LAB_0017ed6c;
      }
    }
  }
  else {
    uVar7 = 0;
  }
  if (*(int *)(lVar9 + 0x54) == 0) {
    uVar2 = snd_pcm_start(lVar10);
    uVar7 = (ulong)uVar2;
    if ((int)uVar2 < 0) goto LAB_0017ed18;
  }
  *(int *)(lVar9 + 0x54) = *(int *)(lVar9 + 0x54) + 1;
  FUN_0017e6f4(param_1);
  __clock_id = 1;
  if (*(int *)(param_1 + 100) != 1) {
    __clock_id = (uint)(*(int *)(param_1 + 100) == 2) << 2;
  }
  clock_gettime(__clock_id,(timespec *)(lVar8 + 0x38));
LAB_0017ed18:
  pthread_mutex_unlock((pthread_mutex_t *)(lVar9 + 0x110));
  return uVar7;
}

