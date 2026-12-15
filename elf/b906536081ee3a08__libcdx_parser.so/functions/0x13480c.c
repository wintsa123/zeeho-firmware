// 功能：功能未能确认；可见对 readStco、CdxStreamAttribute 的调用。
// rea decompile_all
// name: MovReadSample
// address: 0x13480c
// body: available
// range: 0x13480c-0x134bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 MovReadSample(CdxMovParser *p)

{
  ulong uVar1;
  cdx_int16 cVar2;
  cdx_uint32 cVar3;
  cdx_int32 cVar4;
  MOVContext *c_00;
  CdxStreamT *stream;
  cdx_uint64 cVar5;
  MOVStreamContext *pMVar6;
  CdxMovParser *p_local;
  cdx_uint64 vas_chunk_ost [10];
  cdx_uint64 vas_time [10];
  cdx_int32 ret;
  MOVStreamContext *st;
  CdxStreamT *pb;
  MOVContext *c;
  int i;
  cdx_int32 va_sel;
  
  c_00 = p->privData;
  stream = c_00->fp;
  if (c_00->isReadEnd == 1) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: return read finish\n\n",_usleep,"awplayer","MovReadSample",0x764);
    }
    cVar2 = 1;
  }
  else {
    for (i = 0; i < c_00->nb_streams; i = i + 1) {
      vas_chunk_ost[i] = 0xffffffffffffffff;
      vas_time[i] = 0xffffffffffffffff;
    }
    for (i = 0; i < c_00->nb_streams; i = i + 1) {
      pMVar6 = c_00->streams[i];
      if ((pMVar6->stsd_type != 0) && (pMVar6->read_va_end == 0)) {
        if ((pMVar6->stsd_type == 1) && (pMVar6->stream_index != 0)) {
          pMVar6->read_va_end = 1;
        }
        else {
          cVar5 = readStco(c_00,pMVar6,(pMVar6->mov_idx_curr).stco_idx);
          vas_chunk_ost[i] = cVar5;
        }
      }
    }
    cVar3 = CdxStreamAttribute(stream);
    if ((cVar3 & 4) == 0) {
      for (i = 0; i < c_00->nb_streams; i = i + 1) {
        pMVar6 = c_00->streams[i];
        if ((pMVar6->stsd_type != 0) && (pMVar6->read_va_end == 0)) {
          if ((pMVar6->stsd_type == 1) && (pMVar6->stream_index != 0)) {
            pMVar6->read_va_end = 1;
          }
          else {
            uVar1 = 0;
            if ((long)pMVar6->time_scale != 0) {
              uVar1 = ((pMVar6->mov_idx_curr).current_dts * 1000) / (ulong)(long)pMVar6->time_scale;
            }
            vas_time[i] = uVar1;
          }
        }
      }
      va_sel = getMin(vas_time,c_00->nb_streams);
    }
    else {
      va_sel = getMin(vas_chunk_ost,c_00->nb_streams);
    }
    c_00->prefetch_stream_index = va_sel;
    cVar4 = readStreamSample(p,c_00->streams[va_sel],vas_chunk_ost,va_sel);
    if (cVar4 < 0) {
      cVar2 = (cdx_int16)cVar4;
    }
    else {
      i = 0;
      while ((i < c_00->nb_streams &&
             ((c_00->streams[i]->read_va_end != 0 || (c_00->streams[i]->stsd_type == 0))))) {
        i = i + 1;
      }
      if (i == c_00->nb_streams) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: read finish\n\n",_usleep,"awplayer","MovReadSample",0x7ad);
        }
        c_00->isReadEnd = 1;
      }
      cVar2 = 0;
    }
  }
  return cVar2;
}

