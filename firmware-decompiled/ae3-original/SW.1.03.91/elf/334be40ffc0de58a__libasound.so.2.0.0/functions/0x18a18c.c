// 功能：功能未能确认；可见对 snd_pcm_state、snd1_pcm_wait_nocheck 的调用。
// rea decompile_all
// name: FUN_0018a18c
// address: 0x18a18c
// body: available
// range: 0x18a18c-0x18a2d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0018a18c(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  
  if ((*(int *)(param_1 + 0x1cc) != 0) && (*(int *)(param_1 + 0x1c8) != 0)) {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1d0));
  }
  lVar3 = *(long *)(param_1 + 0x1b0);
  iVar1 = snd_pcm_state(*(undefined8 *)(lVar3 + 0x28));
  if (iVar1 == 7) {
LAB_0018a1cc:
    uVar4 = 0xffffffaa;
    goto LAB_0018a1d0;
  }
  if (*(int *)(lVar3 + 0x80) == 0) {
    uVar4 = 0xffffffb3;
    goto LAB_0018a1d0;
  }
  uVar4 = *(uint *)(param_1 + 0x18) & 1;
  if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
    uVar4 = 0xfffffff5;
    goto LAB_0018a1d0;
  }
  if (*(int *)(lVar3 + 0x80) == 2) {
    lVar2 = FUN_00189490(param_1);
    if (0 < lVar2) {
      FUN_0018a0e4(param_1);
      goto LAB_0018a230;
    }
  }
  else {
LAB_0018a230:
    if (*(int *)(lVar3 + 0x80) != 4) {
      uVar5 = *(ulong *)(param_1 + 0x88);
      if (*(ulong *)(param_1 + 200) < uVar5) {
        *(ulong *)(param_1 + 0x88) = *(ulong *)(param_1 + 200);
      }
      *(undefined4 *)(lVar3 + 0x80) = 5;
      do {
        iVar1 = FUN_00189a08(param_1);
        if (iVar1 < 0) {
          FUN_00189e44(param_1);
          break;
        }
        if (*(int *)(lVar3 + 0x80) == 5) {
          FUN_001895e8(param_1);
          snd1_pcm_wait_nocheck(param_1,0xffffffff);
          snd1_pcm_direct_clear_timer_queue(lVar3);
          iVar1 = snd_pcm_state(*(undefined8 *)(lVar3 + 0x28));
          if (iVar1 == 7) goto LAB_0018a1cc;
        }
      } while (*(int *)(lVar3 + 0x80) == 5);
      *(ulong *)(param_1 + 0x88) = uVar5;
      goto LAB_0018a1d0;
    }
  }
  FUN_00189e44(param_1);
LAB_0018a1d0:
  if ((*(int *)(param_1 + 0x1cc) != 0) && (*(int *)(param_1 + 0x1c8) != 0)) {
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1d0));
  }
  return uVar4;
}

