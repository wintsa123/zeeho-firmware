// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: UdpStreamRead
// address: 0x114950
// body: available
// range: 0x114950-0x114c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 UdpStreamRead(CdxStreamT *stream,void *buf,cdx_uint32 len)

{
  uint uVar1;
  cdx_uint32 len_local;
  void *buf_local;
  CdxStreamT *stream_local;
  cdx_uint32 size;
  cdx_uint8 *data;
  CdxUdpStream *udpStream;
  
  pthread_mutex_lock((pthread_mutex_t *)(stream + 3));
  if (*(int *)&stream[0xf].ops == 0) {
    *(undefined4 *)((long)&stream[1].ops + 4) = 3;
    pthread_mutex_unlock((pthread_mutex_t *)(stream + 3));
    uVar1 = *(int *)&stream[0x1a].ops - 0x20000;
    len_local = len;
    if (uVar1 < len) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: UdpStreamRead len is too big!\n",_usleep,"awplayer","UdpStreamRead",
               0x6e);
      }
      len_local = uVar1;
    }
    while ((*(uint *)((long)&stream[0x1a].ops + 4) < len_local && (*(int *)&stream[0x10].ops == 0)))
    {
      if (*(int *)&stream[0xf].ops != 0) {
        len_local = 0xffffffff;
        goto LAB_00114c1c;
      }
      usleep(10000);
    }
    if (*(int *)((long)&stream[0x1a].ops + 4) == 0) {
      *(undefined4 *)&stream[2].ops = 3;
      len_local = 0xffffffff;
    }
    else {
      if (*(uint *)((long)&stream[0x1a].ops + 4) < len_local) {
        len_local = *(cdx_uint32 *)((long)&stream[0x1a].ops + 4);
      }
      pthread_mutex_lock((pthread_mutex_t *)(stream + 0x1e));
      if ((*(int *)&stream[0x1c].ops == 0) ||
         (uVar1 = *(int *)&stream[0x1c].ops - *(int *)((long)&stream[0x1b].ops + 4),
         len_local <= uVar1)) {
        memcpy(buf,(void *)((long)&(stream[0x19].ops)->connect +
                           (ulong)*(uint *)((long)&stream[0x1b].ops + 4)),(ulong)len_local);
        *(cdx_uint32 *)((long)&stream[0x1b].ops + 4) =
             *(int *)((long)&stream[0x1b].ops + 4) + len_local;
        if ((*(int *)&stream[0x1c].ops != 0) &&
           (*(uint *)&stream[0x1c].ops <= *(uint *)((long)&stream[0x1b].ops + 4))) {
          *(undefined4 *)&stream[0x1c].ops = 0;
          *(undefined4 *)((long)&stream[0x1b].ops + 4) = 0;
        }
      }
      else {
        memcpy(buf,(void *)((long)&(stream[0x19].ops)->connect +
                           (ulong)*(uint *)((long)&stream[0x1b].ops + 4)),(ulong)uVar1);
        memcpy((void *)((long)buf + (ulong)uVar1),stream[0x19].ops,(ulong)(len_local - uVar1));
        *(cdx_uint32 *)((long)&stream[0x1b].ops + 4) = len_local - uVar1;
        *(undefined4 *)&stream[0x1c].ops = 0;
      }
      *(cdx_uint32 *)((long)&stream[0x1a].ops + 4) =
           *(int *)((long)&stream[0x1a].ops + 4) - len_local;
      pthread_mutex_unlock((pthread_mutex_t *)(stream + 0x1e));
    }
LAB_00114c1c:
    pthread_mutex_lock((pthread_mutex_t *)(stream + 3));
    *(undefined4 *)((long)&stream[1].ops + 4) = 0;
    pthread_mutex_unlock((pthread_mutex_t *)(stream + 3));
    pthread_cond_signal((pthread_cond_t *)(stream + 9));
  }
  else {
    pthread_mutex_unlock((pthread_mutex_t *)(stream + 3));
    len_local = 0xffffffff;
  }
  return len_local;
}

