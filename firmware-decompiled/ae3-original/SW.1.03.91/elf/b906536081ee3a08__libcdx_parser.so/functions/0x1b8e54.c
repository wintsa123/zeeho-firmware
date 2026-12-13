// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamRead 的调用。
// rea decompile_all
// name: AmrGetFrameSizeByOffset
// address: 0x1b8e54
// body: available
// range: 0x1b8e54-0x1b901b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 AmrGetFrameSizeByOffset
                    (AmrParserImplS *impl,cdx_int64 offset,cdx_int32 isWide,cdx_int32 *frameSize)

{
  cdx_int32 cVar1;
  uint uVar2;
  cdx_int32 *frameSize_local;
  cdx_int32 isWide_local;
  cdx_int64 offset_local;
  AmrParserImplS *impl_local;
  uchar header [9];
  cdx_uint32 FT;
  uchar *d;
  cdx_int32 ret;
  
  cVar1 = CdxStreamSeek(impl->stream,offset,0);
  if (cVar1 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mSeek fail...\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "AmrGetFrameSizeByOffset",0x1d);
    }
    cVar1 = -1;
  }
  else {
    cVar1 = CdxStreamRead(impl->stream,header,1);
    if (cVar1 < 1) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: Sync head data no enough! offset : %lld\n",_usleep,"awplayer",
               "AmrGetFrameSizeByOffset",0x23,offset);
      }
      cVar1 = 0;
    }
    else {
      cVar1 = CdxStreamSeek(impl->stream,impl->file_offset,0);
      if (cVar1 < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mSeek fail...\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","AmrGetFrameSizeByOffset",0x29);
        }
        cVar1 = -1;
      }
      else {
        uVar2 = header[0] >> 3 & 0xf;
        if (isWide == 0) {
          uVar2 = "\f\r\x0f\x11\x13\x14\x1a\x1f\x05"[uVar2] + 1;
        }
        else {
          uVar2 = (uint)"\x12\x18!%)/3;=\x06\x06"[uVar2];
        }
        *frameSize = uVar2;
        cVar1 = 1;
      }
    }
  }
  return cVar1;
}

