// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: FUN_0042a988
// address: 0x42a988
// body: available
// range: 0x42a988-0x42aa97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042a988(long param_1,long param_2,ulong param_3)

{
  void *__src;
  long lVar1;
  size_t __n;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(char *)(param_1 + 0x59) == '\0') {
    if (*(char *)(param_1 + 0xc0) != '\0') {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xd0));
    }
    lVar4 = 0;
    do {
      if (*(long *)(param_1 + 0xa0) == *(long *)(param_1 + 0x60)) {
        iVar2 = FUN_0042a088(param_1,0);
        if (iVar2 != 0) goto LAB_0042aa48;
      }
      __src = (void *)(param_2 + lVar4);
      uVar3 = *(long *)(param_1 + 0x60) - *(long *)(param_1 + 0xa0);
      __n = param_3;
      if (uVar3 < param_3) {
        __n = uVar3;
      }
      lVar4 = lVar4 + __n;
      memcpy((void *)(*(long *)(param_1 + 0x90) + *(long *)(param_1 + 0xa0)),__src,__n);
      param_3 = param_3 - __n;
      lVar1 = __n + *(long *)(param_1 + 0xa0);
      *(long *)(param_1 + 0xa0) = lVar1;
    } while (param_3 != 0);
    if (lVar1 == *(long *)(param_1 + 0x60)) {
      iVar2 = FUN_0042a088(param_1,0);
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = -0x84f;
  }
LAB_0042aa48:
  if (*(char *)(param_1 + 0xc0) != '\0') {
    if (*(char *)(param_1 + 0xc2) == '\0') {
      *(undefined1 *)(param_1 + 0xc2) = 1;
      pthread_cond_signal((pthread_cond_t *)(param_1 + 0x130));
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd0));
  }
  return iVar2;
}

