// 功能：功能未能确认；可见对 writeBe32Stream、writeTagStream 的调用。
// rea decompile_all
// name: stblWriteSttsTag
// address: 0x109a08
// body: available
// range: 0x109a08-0x109f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffd0 : 0x00109ad0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

cdx_int32 stblWriteSttsTag(CdxFsWriter *pb,MOVTrack *track)

{
  cdx_uint32 cVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  MuxMOVContextT *pMVar5;
  long lVar6;
  cdx_uint32 *pcVar7;
  __off_t _Var8;
  MOVTrack *track_local;
  CdxFsWriter *pb_local;
  SttsTable stts_entries [1];
  cdx_uint32 remainder_len;
  cdx_uint32 pos;
  int stts_fd;
  cdx_uint32 entries;
  MuxMOVContext *mov;
  cdx_int32 skip_first_frame;
  cdx_uint32 j;
  cdx_uint32 i;
  cdx_uint32 atom_size;
  
  pMVar5 = track->mov;
  if ((track->enc).codec_type == CODEC_TYPE_AUDIO) {
    cVar1 = track->stsz_total_num;
    if ((track->enc).codec_id == 0x6a) {
      stts_entries[0].duration = 1;
    }
    else {
      stts_entries[0].duration = (track->enc).frame_size;
    }
    atom_size = 0x18;
    writeBe32Stream(pb,0x18);
    writeTagStream(pb,"stts");
    writeBe32Stream(pb,0);
    writeBe32Stream(pb,1);
    bVar4 = false;
    while (!bVar4) {
      writeBe32Stream(pb,cVar1);
      writeBe32Stream(pb,stts_entries[0].duration);
      bVar4 = true;
    }
  }
  else {
    bVar4 = true;
    cVar1 = track->stts_total_num;
    atom_size = (cVar1 + 2) * 8;
    writeBe32Stream(pb,atom_size);
    writeTagStream(pb,"stts");
    writeBe32Stream(pb,0);
    writeBe32Stream(pb,cVar1);
    if (pMVar5->play_time_length == 0) {
      if (track->stts_tiny_pages == 0) {
        for (i = 0; i < track->stts_total_num; i = i + 1) {
          if (bVar4) {
            bVar4 = false;
            pMVar5->cache_read_ptr[3][track->stream_type] =
                 pMVar5->cache_read_ptr[3][track->stream_type] + 1;
          }
          else {
            writeBe32Stream(pb,1);
            pcVar7 = pMVar5->cache_read_ptr[3][track->stream_type];
            pMVar5->cache_read_ptr[3][track->stream_type] = pcVar7 + 1;
            writeBe32Stream(pb,*pcVar7);
          }
        }
      }
      else {
        iVar3 = pMVar5->fd_stts[track->stream_type];
        _Var8 = lseek(iVar3,0,0);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: the position is :%d\n\n",_pthread_mutex_destroy,"awplayer",
                 "stblWriteSttsTag",0x296,(int)_Var8);
        }
        for (i = 0; i < track->stts_tiny_pages; i = i + 1) {
          read(iVar3,pMVar5->cache_tiny_page_ptr,0x2000);
          for (j = 0; j < 0x800; j = j + 1) {
            if (bVar4) {
              bVar4 = false;
            }
            else {
              writeBe32Stream(pb,1);
              writeBe32Stream(pb,pMVar5->cache_tiny_page_ptr[j]);
            }
          }
        }
        for (i = track->stts_tiny_pages << 0xb; i < track->stts_total_num; i = i + 1) {
          writeBe32Stream(pb,1);
          pcVar7 = pMVar5->cache_read_ptr[3][track->stream_type];
          pMVar5->cache_read_ptr[3][track->stream_type] = pcVar7 + 1;
          writeBe32Stream(pb,*pcVar7);
          if (pMVar5->cache_end_ptr[3][track->stream_type] <
              pMVar5->cache_read_ptr[3][track->stream_type]) {
            pMVar5->cache_read_ptr[3][track->stream_type] =
                 pMVar5->cache_start_ptr[3][track->stream_type];
          }
        }
      }
    }
    else {
      lVar6 = track->track_duration;
      uVar2 = track->stts_total_num;
      iVar3 = 0;
      if ((ulong)uVar2 != 0) {
        iVar3 = (int)(lVar6 / (long)(ulong)uVar2);
      }
      for (i = 0; i < track->stts_total_num - 1; i = i + 1) {
        if (bVar4) {
          bVar4 = false;
        }
        else {
          writeBe32Stream(pb,1);
          writeBe32Stream(pb,track->average_duration);
        }
      }
      writeBe32Stream(pb,1);
      writeBe32Stream(pb,track->average_duration + ((int)lVar6 - iVar3 * uVar2));
    }
    writeBe32Stream(pb,1);
    writeBe32Stream(pb,0);
  }
  return atom_size;
}

