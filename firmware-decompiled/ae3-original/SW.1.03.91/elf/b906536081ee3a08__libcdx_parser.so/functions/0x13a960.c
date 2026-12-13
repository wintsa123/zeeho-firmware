// 功能：功能未能确认；可见对 CdxStreamRead、EndianConvertInt64 的调用。
// rea decompile_all
// name: FlvGetData
// address: 0x13a960
// body: available
// range: 0x13a960-0x13aae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

cdx_int16 FlvGetData(CdxStreamT *stream,cdx_int32 *data)

{
  cdx_int16 cVar1;
  cdx_int32 cVar2;
  cdx_int32 *data_local;
  CdxStreamT *stream_local;
  cdx_uint8 type;
  cdx_uint64 curdata;
  double ddata;
  double *datapoint;
  cdx_int32 len;
  
  len = CdxStreamRead(stream,&type,1);
  if ((len == 1) && (type == '\0')) {
    cVar2 = CdxStreamRead(stream,&curdata,8);
    if (cVar2 == 8) {
      curdata = EndianConvertInt64(curdata,8);
      datapoint = (double *)&curdata;
      ddata = (double)curdata * 1000.0;
      *data = (int)ddata;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: *data: %d\n",_pthread_join,"awplayer","FlvGetData",0x10f,*data);
      }
      cVar1 = 0;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mget data failed.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","FlvGetData",0x107);
      }
      cVar1 = -1;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mnot CDX_AMF_DATA_TYPE_NUMBER\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","FlvGetData",0x101);
    }
    cVar1 = -1;
  }
  return cVar1;
}

