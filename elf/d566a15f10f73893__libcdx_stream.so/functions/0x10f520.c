// 功能：功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。
// rea decompile_all
// name: CdxHttpResponseAppend
// address: 0x10f520
// body: available
// range: 0x10f520-0x10f6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CdxHttpResponseAppend(CdxHttpHeaderT *httpHdr,char *response,int length)

{
  int iVar1;
  char *pcVar2;
  int length_local;
  char *response_local;
  CdxHttpHeaderT *httpHdr_local;
  
  if (((httpHdr == (CdxHttpHeaderT *)0x0) || (response == (char *)0x0)) || (length < 0)) {
    iVar1 = -1;
  }
  else if (-httpHdr->bufferSize - 2 < (ulong)(uint)length) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m********************Bad size in memory (re)allocation\n\x1b[0m\n"
             ,_pthread_mutex_destroy,"awplayer","CdxHttpResponseAppend",0xaa);
    }
    iVar1 = -1;
  }
  else {
    pcVar2 = realloc(httpHdr->buffer,httpHdr->bufferSize + (long)length + 1);
    httpHdr->buffer = pcVar2;
    if (httpHdr->buffer == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m********************Memory (re)allocation failed\n\x1b[0m\n"
               ,_pthread_mutex_destroy,"awplayer","CdxHttpResponseAppend",0xb1);
      }
      iVar1 = -1;
    }
    else {
      memcpy(httpHdr->buffer + httpHdr->bufferSize,response,(long)length);
      httpHdr->bufferSize = httpHdr->bufferSize + (long)length;
      httpHdr->buffer[httpHdr->bufferSize] = '\0';
      iVar1 = (int)httpHdr->bufferSize;
    }
  }
  return iVar1;
}

