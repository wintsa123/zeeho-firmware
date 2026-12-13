// 功能：功能未能确认；可见对 strcmp、CdxHttpGetField 的调用。
// rea decompile_all
// name: __CdxHttpStreamGetMetaData
// address: 0x10d624
// body: available
// range: 0x10d624-0x10d833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxHttpStreamGetMetaData(CdxStreamT *stream,cdx_char *key,void **pVal)

{
  int iVar1;
  cdx_int32 cVar2;
  CdxHttpHeaderT *httpHdr_00;
  char *pcVar3;
  void **pVal_local;
  cdx_char *key_local;
  CdxStreamT *stream_local;
  CdxHttpStreamImplT *impl;
  CdxStreamT *__mptr;
  CdxHttpHeaderT *httpHdr;
  
  httpHdr_00 = (CdxHttpHeaderT *)stream[0xb].ops;
  iVar1 = strcmp((char *)key,"uri");
  if (iVar1 == 0) {
    *pVal = stream[0xc].ops;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: impl->sourceUri=%s\n",_pthread_join,"awplayer",
             "__CdxHttpStreamGetMetaData",0xb4e,(char *)stream[0xc].ops);
    }
    cVar2 = 0;
  }
  else {
    iVar1 = strcmp((char *)key,"extra-data");
    if (iVar1 == 0) {
      if (stream[0x10].ops == (CdxStreamOpsS *)0x0) {
        cVar2 = -1;
      }
      else {
        *pVal = stream + 0x10;
        cVar2 = 0;
      }
    }
    else {
      iVar1 = strcmp((char *)key,"statusCode");
      if (iVar1 == 0) {
        if (httpHdr_00 != (CdxHttpHeaderT *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: ++++++ statusCode in http: %d\n",_pthread_join,"awplayer",
                   "__CdxHttpStreamGetMetaData",0xb5f,httpHdr_00->statusCode);
          }
          *pVal = &httpHdr_00->statusCode;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: ++++++ *pVal = %p\n",_pthread_join,"awplayer",
                   "__CdxHttpStreamGetMetaData",0xb61,*pVal);
          }
        }
      }
      else {
        pcVar3 = CdxHttpGetField(httpHdr_00,(char *)key);
        *pVal = pcVar3;
        if (*pVal == (void *)0x0) {
          return -1;
        }
      }
      cVar2 = 0;
    }
  }
  return cVar2;
}

