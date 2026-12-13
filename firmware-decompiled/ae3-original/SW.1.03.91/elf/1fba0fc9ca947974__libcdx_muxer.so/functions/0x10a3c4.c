// 功能：功能未能确认；可见对 stblGetStszTagSize、writeBe32Stream 的调用。
// rea decompile_all
// name: stblWriteStszTag
// address: 0x10a3c4
// body: available
// range: 0x10a3c4-0x10a6db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 stblWriteStszTag(CdxFsWriter *pb,MOVTrack *track)

{
  int __fd;
  cdx_uint32 val;
  MuxMOVContextT *pMVar1;
  cdx_uint32 *pcVar2;
  MOVTrack *track_local;
  CdxFsWriter *pb_local;
  int stsz_fd;
  cdx_uint32 stsz_tag_size;
  MuxMOVContext *mov;
  cdx_uint32 j;
  cdx_uint32 i;
  
  pMVar1 = track->mov;
  val = stblGetStszTagSize(track);
  writeBe32Stream(pb,val);
  writeTagStream(pb,"stsz");
  writeBe32Stream(pb,0);
  if ((track->enc).codec_id == 0x6a) {
    writeBe32Stream(pb,(track->enc).channels * ((track->enc).bits_per_sample >> 3));
  }
  else {
    writeBe32Stream(pb,0);
  }
  writeBe32Stream(pb,track->stsz_total_num);
  if ((track->enc).codec_id != 0x6a) {
    if (track->stsz_tiny_pages == 0) {
      for (i = 0; i < track->stsz_total_num; i = i + 1) {
        pcVar2 = pMVar1->cache_read_ptr[1][track->stream_type];
        pMVar1->cache_read_ptr[1][track->stream_type] = pcVar2 + 1;
        writeBe32Stream(pb,*pcVar2);
      }
    }
    else {
      __fd = pMVar1->fd_stsz[track->stream_type];
      lseek(__fd,0,0);
      for (i = 0; i < track->stsz_tiny_pages; i = i + 1) {
        read(__fd,pMVar1->cache_tiny_page_ptr,0x2000);
        for (j = 0; j < 0x800; j = j + 1) {
          writeBe32Stream(pb,pMVar1->cache_tiny_page_ptr[j]);
        }
      }
      for (i = track->stsz_tiny_pages << 0xb; i < track->stsz_total_num; i = i + 1) {
        pcVar2 = pMVar1->cache_read_ptr[1][track->stream_type];
        pMVar1->cache_read_ptr[1][track->stream_type] = pcVar2 + 1;
        writeBe32Stream(pb,*pcVar2);
        if (pMVar1->cache_end_ptr[1][track->stream_type] <
            pMVar1->cache_read_ptr[1][track->stream_type]) {
          pMVar1->cache_read_ptr[1][track->stream_type] =
               pMVar1->cache_start_ptr[1][track->stream_type];
        }
      }
    }
  }
  return val;
}

