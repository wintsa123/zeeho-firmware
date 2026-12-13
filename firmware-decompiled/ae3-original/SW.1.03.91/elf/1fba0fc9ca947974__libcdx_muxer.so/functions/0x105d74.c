// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: InitFsDirectWrite
// address: 0x105d74
// body: available
// range: 0x105d74-0x105f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CdxFsWriter * InitFsDirectWrite(CdxWriterT *p_writer)

{
  undefined8 uVar1;
  CdxFsWriter *__s;
  int *piVar2;
  char *pcVar3;
  undefined8 *__s_00;
  CdxWriterT *p_writer_local;
  FsDirectContext *p_context;
  CdxFsWriter *p_fs_writer;
  
  __s = malloc(0x38);
  uVar1 = _pthread_cond_wait;
  if (__s == (CdxFsWriter *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) Failed to alloc CdxFsWriter(%s)\x1b[0m\n",
             uVar1,"awplayer","InitFsDirectWrite",0x45,"InitFsDirectWrite",0x45,pcVar3);
    }
    __s = (CdxFsWriter *)0x0;
  }
  else {
    memset(__s,0,0x38);
    __s_00 = malloc(8);
    uVar1 = _pthread_cond_wait;
    if (__s_00 == (undefined8 *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) Failed to alloc FsDirectContext(%s)\x1b[0m\n"
               ,uVar1,"awplayer","InitFsDirectWrite",0x4e,"InitFsDirectWrite",0x4e,pcVar3);
      }
      free(__s);
      __s = (CdxFsWriter *)0x0;
    }
    else {
      memset(__s_00,0,8);
      *__s_00 = p_writer;
      __s->fsWrite = FsDirectWrite;
      __s->fsSeek = FsDirectSeek;
      __s->fsTell = FsDirectTell;
      __s->fsTruncate = (_func_cdx_int32_CdxFsWriter_ptr_cdx_int64 *)0x0;
      __s->fsFlush = FsDirectFlush;
      __s->m_mode = FSWRITEMODE_DIRECT;
      __s->m_priv = __s_00;
    }
  }
  return __s;
}

