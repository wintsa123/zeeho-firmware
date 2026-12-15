// 功能：功能未能确认；可见对 fuse_req_userdata、pthread_self 的调用。
// rea decompile_all
// name: FUN_001092e0
// address: 0x1092e0
// body: available
// range: 0x1092e0-0x10939b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


pthread_t FUN_001092e0(undefined8 param_1,pthread_t *param_2)

{
  pthread_mutex_t *__mutex;
  uint uVar1;
  long lVar2;
  pthread_t pVar3;
  timeval local_20;
  timespec local_10;
  
  lVar2 = fuse_req_userdata();
  pVar3 = pthread_self();
  if (*param_2 != pVar3) {
    __mutex = (pthread_mutex_t *)(lVar2 + 0x68);
    pthread_mutex_lock(__mutex);
    while ((int)param_2[7] == 0) {
      pthread_kill(*param_2,*(int *)(lVar2 + 0x100));
      gettimeofday(&local_20,(__timezone_ptr_t)0x0);
      local_10.tv_sec = local_20.tv_sec + 1;
      local_10.tv_nsec = local_20.tv_usec * 1000;
      pthread_cond_timedwait((pthread_cond_t *)(param_2 + 1),__mutex,&local_10);
    }
    uVar1 = pthread_mutex_unlock(__mutex);
    pVar3 = (pthread_t)uVar1;
  }
  return pVar3;
}

