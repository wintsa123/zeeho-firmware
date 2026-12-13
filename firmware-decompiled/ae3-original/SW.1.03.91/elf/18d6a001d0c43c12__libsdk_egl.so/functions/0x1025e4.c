// 功能：功能未能确认；可见对 search_sync、gettimeofday 的调用。
// rea decompile_all
// name: info_aframe
// address: 0x1025e4
// body: available
// range: 0x1025e4-0x1027eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f532cc0b4063baccb524e2c459074f5b0959ee9d7b6020bd932cf96f6a98cd10
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int32_t info_aframe(int32_t *dmafd)

{
  int32_t *dmafd_local;
  timeval lRunTimeEnd;
  int32_t idx;
  EGLint sync_info;
  longlong time3;
  longlong time2;
  longlong time1;
  int32_t ret;
  
  ret = 0;
  if (sem_frame_init == 1) {
    pthread_mutex_lock((pthread_mutex_t *)&g_dmafd_mutex);
    ret = search_sync(*dmafd,&idx);
    if ((ret < 0) && (dmafd_ok != 0)) {
      pthread_mutex_unlock((pthread_mutex_t *)&g_dmafd_mutex);
      return -1;
    }
    if (g_eglimg_dmafd_array[idx].sync != (EGLSyncKHR)0x0) {
      gettimeofday((timeval *)&lRunTimeEnd,(__timezone_ptr_t)0x0);
      time1 = lRunTimeEnd.tv_sec * 1000000 + lRunTimeEnd.tv_usec;
      time2 = 0;
      time3 = 0;
      sync_info = eglClientWaitSyncKHR(egl_display,g_eglimg_dmafd_array[idx].sync,1,3000);
      if (sync_info == 0x30f5) {
        pthread_mutex_unlock((pthread_mutex_t *)&g_dmafd_mutex);
        return -1;
      }
      eglDestroySyncKHR(egl_display,g_eglimg_dmafd_array[idx].sync);
      g_eglimg_dmafd_array[idx].sync = (EGLSyncKHR)0x0;
      gettimeofday((timeval *)&lRunTimeEnd,(__timezone_ptr_t)0x0);
      time2 = lRunTimeEnd.tv_sec * 1000000 + lRunTimeEnd.tv_usec;
      time3 = time2 - time1;
      time1 = time2;
    }
    camera_dmafd = *dmafd;
    sem_post((sem_t *)&sem_frame);
    pthread_mutex_unlock((pthread_mutex_t *)&g_dmafd_mutex);
  }
  return 0;
}

