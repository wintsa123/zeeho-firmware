// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: __CdxTcpStreamRead
// address: 0x116650
// body: available
// range: 0x116650-0x11692f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxTcpStreamRead(CdxStreamT *stream,void *buf,cdx_uint32 len)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  char *pcVar6;
  cdx_uint32 len_local;
  void *buf_local;
  CdxStreamT *stream_local;
  cdx_int32 ret;
  CdxTcpStreamImplT *impl;
  CdxStreamT *__mptr;
  cdx_int32 recvSize;
  
  recvSize = 0;
  if (((stream == (CdxStreamT *)0x0) || (buf == (void *)0x0)) || (len == 0)) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: check parameter.\n",_usleep,"awplayer","__CdxTcpStreamRead",0x7a);
    }
    recvSize = -1;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(stream + 7));
    if (*(int *)((long)&stream[2].ops + 4) == 0) {
      CdxAtomicInc((cdx_atomic_t *)(stream + 5));
      *(undefined4 *)&stream[6].ops = 2;
      pthread_mutex_unlock((pthread_mutex_t *)(stream + 7));
      for (; (uint)recvSize < len; recvSize = recvSize + iVar3) {
        if (*(int *)((long)&stream[2].ops + 4) != 0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: __CdxTcpStreamRead forceStop.\n",_pthread_join,"awplayer",
                   "__CdxTcpStreamRead",0x8c);
          }
          if (recvSize < 1) {
            recvSize = -2;
          }
          break;
        }
        iVar3 = CdxSockAsynRecv(*(undefined4 *)&stream[3].ops,(long)buf + (long)recvSize,
                                len - recvSize,0,(undefined1 *)((long)&stream[2].ops + 4));
        if (iVar3 < 0) {
          if (iVar3 == -2) {
            if (recvSize < 1) {
              recvSize = -2;
            }
          }
          else {
            *(undefined4 *)&stream[1].ops = 2;
            uVar2 = _pthread_mutex_destroy;
            if (_GLOBAL_LOG_LEVEL < 7) {
              puVar4 = (uint *)__errno_location();
              uVar1 = *puVar4;
              piVar5 = __errno_location();
              pcVar6 = strerror(*piVar5);
              printf("%s: %s <%s:%u>: \x1b[40;31m__CdxTcpStreamRead error(%d): %s. recvSize(%d)\x1b[0m\n"
                     ,uVar2,"awplayer","__CdxTcpStreamRead",0xa0,(ulong)uVar1,pcVar6,
                     (ulong)(uint)recvSize);
            }
            recvSize = -1;
          }
          break;
        }
        if (iVar3 == 0) break;
      }
      pthread_mutex_lock((pthread_mutex_t *)(stream + 7));
      *(undefined4 *)&stream[6].ops = 0;
      CdxTcpStreamDecRef(stream);
      pthread_mutex_unlock((pthread_mutex_t *)(stream + 7));
      pthread_cond_signal((pthread_cond_t *)(stream + 0xd));
    }
    else {
      pthread_mutex_unlock((pthread_mutex_t *)(stream + 7));
      recvSize = -2;
    }
  }
  return recvSize;
}

