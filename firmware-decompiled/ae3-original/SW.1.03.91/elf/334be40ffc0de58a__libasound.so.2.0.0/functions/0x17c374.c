// 功能：功能未能确认；可见对 lseek64、write 的调用。
// rea decompile_all
// name: FUN_0017c374
// address: 0x17c374
// body: available
// range: 0x17c374-0x17c45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017c374(long param_1)

{
  __off64_t _Var1;
  ulong uVar2;
  ssize_t sVar3;
  long lVar4;
  int local_4;
  
  lVar4 = *(long *)(param_1 + 0x1b0);
  if (*(long *)(lVar4 + 0x10) == 0) goto LAB_0017c434;
  if (*(short *)(lVar4 + 0x98) != 0) {
    _Var1 = lseek64(*(int *)(lVar4 + 0x28),4,0);
    if (_Var1 == 4) {
      local_4 = 0x7fffffff;
      if (*(long *)(lVar4 + 0xa8) + 0x24U < 0x80000000) {
        local_4 = (int)*(long *)(lVar4 + 0xa8) + 0x24;
      }
      sVar3 = write(*(int *)(lVar4 + 0x28),&local_4,4);
      if ((int)sVar3 < 0) goto LAB_0017c420;
    }
    _Var1 = lseek64(*(int *)(lVar4 + 0x28),0x28,0);
    if (_Var1 == 0x28) {
      uVar2 = *(ulong *)(lVar4 + 0xa8);
      if (0x7fffffff < uVar2) {
        uVar2 = 0x7fffffff;
      }
      local_4 = (int)uVar2;
      write(*(int *)(lVar4 + 0x28),&local_4,4);
    }
  }
LAB_0017c420:
  free(*(void **)(lVar4 + 0x10));
  if (-1 < *(int *)(lVar4 + 0x28)) {
    close(*(int *)(lVar4 + 0x28));
  }
LAB_0017c434:
  if (*(void **)(lVar4 + 0x30) != (void *)0x0) {
    free(*(void **)(lVar4 + 0x30));
    close(*(int *)(lVar4 + 0x38));
  }
  snd1_pcm_generic_close(param_1);
  return;
}

