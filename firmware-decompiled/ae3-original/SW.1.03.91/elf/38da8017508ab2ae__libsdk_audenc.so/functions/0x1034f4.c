// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: AutAudioEnc::__audioenc_data_src
// address: 0x1034f4
// body: available
// range: 0x1034f4-0x103663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 627d3f865a8d59d1dcd13fc3e89dfe65f74ec733e0b2b765ab709fde159c428d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AutAudioEnc::__audioenc_data_src
               (int32_t msgType,nsecs_t timestamp,int32_t card,int32_t device,char *dataPtr,
               int32_t dsize,void *user)

{
  int iVar1;
  long *__ptr;
  void *pvVar2;
  void *user_local;
  char *dataPtr_local;
  int32_t dsize_local;
  int32_t device_local;
  nsecs_t timestamp_local;
  int32_t card_local;
  int32_t msgType_local;
  int32_t ret;
  media_msg_t *datmsg;
  
  if ((user != (void *)0x0) && (__ptr = malloc(0x130), __ptr != (long *)0x0)) {
    pvVar2 = malloc((long)dsize);
    __ptr[0x25] = (long)pvVar2;
    if (__ptr[0x25] == 0) {
      free(__ptr);
    }
    else {
      memcpy((void *)__ptr[0x25],dataPtr,(long)dsize);
      __ptr[2] = timestamp;
      __ptr[3] = (long)user;
      *__ptr = (long)dsize;
      __ptr[1] = (long)msgType;
      iVar1 = OSAL_Queue((long)user + 0x70,__ptr);
      if (iVar1 != 0) {
        free((void *)__ptr[0x25]);
        free(__ptr);
        sdk_log_tag_print(4,"AudioEnc","(V) : ",
                          "--__audioenc_data_src----OSAL_Queue=%p---msg=%p fail",(long)user + 0x70,
                          __ptr);
      }
      pthread_mutex_lock((pthread_mutex_t *)((long)user + 0x10));
      pthread_cond_signal((pthread_cond_t *)((long)user + 0x40));
      pthread_mutex_unlock((pthread_mutex_t *)((long)user + 0x10));
    }
  }
  return;
}

