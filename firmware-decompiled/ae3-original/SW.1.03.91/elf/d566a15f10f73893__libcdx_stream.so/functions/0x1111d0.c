// 功能：功能未能确认；可见对 CdxStreamRead、strcpy 的调用。
// rea decompile_all
// name: ReadChunkedSize
// address: 0x1111d0
// body: available
// range: 0x1111d0-0x111487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 ReadChunkedSize(CdxStreamT *stream,cdx_char *tmpLen,cdx_int32 *size)

{
  int iVar1;
  cdx_int32 cVar2;
  long lVar3;
  cdx_int32 *size_local;
  cdx_char *tmpLen_local;
  CdxStreamT *stream_local;
  cdx_char byte;
  cdx_char len [11];
  cdx_int32 ret;
  cdx_int32 pos;
  
  len[0] = '\0';
  len[1] = '\0';
  len[2] = '\0';
  len[3] = '\0';
  len[4] = '\0';
  len[5] = '\0';
  len[6] = '\0';
  len[7] = '\0';
  len[8] = '\0';
  len[9] = '\0';
  len[10] = '\0';
  pos = 0;
  while( true ) {
    cVar2 = CdxStreamRead(stream,&byte,1);
    if (cVar2 < 1) {
      if (cVar2 == -2) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: force stop ReadChunkedSize while get len.\n",_usleep,"httpUtils",
                 "ReadChunkedSize",0x69);
        }
        strcpy((char *)tmpLen,(char *)len);
        *size = pos;
        return -2;
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mRead failed.\x1b[0m\n",_pthread_mutex_destroy,"httpUtils"
               ,"ReadChunkedSize",0x6e);
      }
      return -1;
    }
    if ((((byte < 0x30) || (0x39 < byte)) && ((byte < 0x61 || (0x66 < byte)))) &&
       ((byte < 0x41 || (0x46 < byte)))) break;
    iVar1 = pos + 1;
    len[pos] = byte;
    pos = iVar1;
    if (10 < iVar1) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mchunked len is too big...\x1b[0m\n",
               _pthread_mutex_destroy,"httpUtils","ReadChunkedSize",0x79);
      }
      return -1;
    }
  }
  if (byte != '\r') {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mSomething error happen, %d lencrlf.\x1b[0m\n",
             _pthread_mutex_destroy,"httpUtils","ReadChunkedSize",0x8e,(ulong)byte);
    }
    return -1;
  }
  cVar2 = CdxStreamRead(stream,&byte,1);
  if (cVar2 != -2) {
    lVar3 = strtol((char *)len,(char **)0x0,0x10);
    return (cdx_int32)lVar3;
  }
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: force stop ReadChunkedSize while get LF.\n",_usleep,"httpUtils",
           "ReadChunkedSize",0x83);
  }
  strcpy((char *)tmpLen,(char *)len);
  *size = pos;
  return -3;
}

