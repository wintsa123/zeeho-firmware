// 功能：功能未能确认；可见对 CdxStreamRead、CdxStreamTell 的调用。
// rea decompile_all
// name: ebml_read_num
// address: 0x1832c8
// body: available
// range: 0x1832c8-0x18358f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 ebml_read_num(MatroskaDemuxContext *matroska,cdx_int32 max_size,cdx_uint64 *number)

{
  undefined8 uVar1;
  cdx_int32 cVar2;
  CdxStreamT *stream;
  cdx_int64 cVar3;
  ulong uVar4;
  cdx_uint64 *number_local;
  cdx_int32 max_size_local;
  MatroskaDemuxContext *matroska_local;
  cdx_uint8 t [16];
  cdx_uint64 pos;
  cdx_uint64 pos_1;
  CdxStreamT *pb;
  cdx_int64 total;
  cdx_int32 n;
  cdx_int32 read;
  cdx_int32 len_mask;
  
  stream = matroska->fp;
  len_mask = 0x80;
  read = 1;
  n = 1;
  cVar2 = CdxStreamRead(stream,t,1);
  uVar1 = _pthread_mutex_destroy;
  if (cVar2 < 1) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      cVar3 = CdxStreamTell(stream);
      printf("%s: %s <%s:%u>: \x1b[40;31m read error at pos(%llx)\x1b[0m\n",uVar1,"awplayer",
             "ebml_read_num",0x17a,cVar3);
    }
    read = -5;
  }
  else {
    uVar4 = (ulong)t[0];
    if (uVar4 == 0) {
      cVar2 = FEOF(matroska);
      if (cVar2 == 0) {
        cVar3 = CdxStreamTell(stream);
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Read error at pos %lld(0x%llx)\n",_usleep,"awplayer",
                 "ebml_read_num",0x184,cVar3,cVar3);
        }
        read = -0x16;
      }
      else {
        read = -5;
      }
    }
    else {
      for (; (read <= max_size && (((long)len_mask & uVar4) == 0)); len_mask = len_mask >> 1) {
        read = read + 1;
      }
      if (max_size < read) {
        cVar3 = CdxStreamTell(stream);
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mInvalid EBML number size tag 0x%llx at pos(0x%llx)\x1b[0m\n"
                 ,_pthread_mutex_destroy,"awplayer","ebml_read_num",0x193,uVar4,cVar3 + -1);
        }
        read = -0x16;
      }
      else {
        total = uVar4 & (long)~len_mask;
        if ((read + -1 < 1) || (cVar2 = CdxStreamRead(stream,t + 1,read + -1), read + -1 <= cVar2))
        {
          while (n < read) {
            total = total << 8 | (ulong)t[n];
            n = n + 1;
          }
          *number = total;
        }
        else {
          read = -5;
        }
      }
    }
  }
  return read;
}

