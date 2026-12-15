// 功能：功能未能确认；可见对 lseek64、WaitIdleAndSetState 的调用。
// rea decompile_all
// name: __FileStreamRead
// address: 0x104a98
// body: available
// range: 0x104a98-0x104d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __FileStreamRead(CdxStreamT *stream,void *buf,cdx_uint32 len)

{
  undefined8 uVar1;
  cdx_int32 cVar2;
  uint uVar3;
  int param5;
  __off64_t _Var4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  cdx_uint32 len_local;
  void *buf_local;
  CdxStreamT *stream_local;
  cdx_int32 ret;
  cdx_int64 nHadReadLen;
  CdxFileStreamImplS *impl;
  CdxStreamT *__mptr;
  
  _Var4 = lseek64(*(int *)((long)&stream[5].ops + 4),0,1);
  lVar5 = _Var4 - (long)stream[6].ops;
  if (lVar5 < (long)stream[7].ops) {
    cVar2 = WaitIdleAndSetState((cdx_atomic_t *)(stream + 1),1);
    uVar1 = _pthread_mutex_destroy;
    if (cVar2 == 0) {
      len_local = len;
      if ((long)stream[7].ops < (long)((ulong)len + lVar5)) {
        len_local = (int)stream[7].ops - (int)lVar5;
      }
      uVar6 = read(*(int *)((long)&stream[5].ops + 4),buf,(ulong)len_local);
      param5 = (int)uVar6;
      if (param5 < (int)len_local) {
        _Var4 = lseek64(*(int *)((long)&stream[5].ops + 4),0,1);
        if ((CdxStreamOpsS *)(_Var4 - (long)stream[6].ops) == stream[7].ops) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: eos, ret(%d), pos(%lld)...\n",_pthread_key_create,"awplayer",
                   "__FileStreamRead",0x93,param5,(longlong)stream[7].ops);
          }
          *(undefined4 *)&stream[5].ops = 3;
        }
        else {
          piVar7 = __errno_location();
          *(int *)&stream[5].ops = *piVar7;
          uVar1 = _pthread_mutex_destroy;
          if (_GLOBAL_LOG_LEVEL < 7) {
            uVar3 = *(uint *)&stream[5].ops;
            _Var4 = lseek64(*(int *)((long)&stream[5].ops + 4),0,1);
            printf("%s: %s <%s:%u>: \x1b[40;31mret(%d), errno(%d), cur pos:(%lld), impl->size(%lld)\x1b[0m\n"
                   ,uVar1,"awplayer","__FileStreamRead",0x9a,uVar6 & 0xffffffff,(ulong)uVar3,
                   _Var4 - (long)stream[6].ops,stream[7].ops);
          }
        }
      }
      CdxAtomicSet((cdx_atomic_t *)(stream + 1),0);
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        uVar3 = CdxAtomicRead((cdx_atomic_t *)(stream + 1));
        printf("%s: %s <%s:%u>: \x1b[40;31mset state(%d) fail.\x1b[0m\n",uVar1,"awplayer",
               "__FileStreamRead",0x84,(ulong)uVar3);
      }
      param5 = -1;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: eos, pos(%lld)\n",_pthread_key_create,"awplayer","__FileStreamRead",
             0x7e,(longlong)stream[7].ops);
    }
    param5 = 0;
  }
  return param5;
}

