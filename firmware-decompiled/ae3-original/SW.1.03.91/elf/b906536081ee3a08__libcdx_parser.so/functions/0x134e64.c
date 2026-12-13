// 功能：功能未能确认；可见对 movTimeToSample、movFindKeyframe 的调用。
// rea decompile_all
// name: MovSeekSample
// address: 0x134e64
// body: available
// range: 0x134e64-0x135327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 MovSeekSample(CdxMovParser *p,MOVContext *c,cdx_int64 seekTime,SeekModeType seekModeType)

{
  cdx_int16 cVar1;
  cdx_uint32 cVar2;
  int iVar3;
  cdx_int32 cVar4;
  char *param6;
  MOVStreamContext *pMVar5;
  cdx_uint64 cVar6;
  SeekModeType seekModeType_local;
  cdx_int64 seekTime_local;
  MOVContext *c_local;
  CdxMovParser *p_local;
  cdx_uint64 vas_chunk_ost [10];
  MOVStreamContext *st;
  cdx_int32 va_sel;
  cdx_int32 result;
  int next;
  MOVStreamContext *sc;
  int i_1;
  int i;
  int time_sample;
  cdx_int32 frmidx;
  
  frmidx = 0;
  if ((int)p->totalTime <= seekTime) {
    p->mErrno = 7;
    return 1;
  }
  c->isReadEnd = 0;
  if (c->has_video != 0) {
    frmidx = movTimeToSample(p,seekTime);
    if (frmidx < 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: TimeToSample failed!\n\n",_usleep,"awplayer","MovSeekSample",0x812);
      }
      return -1;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ############## sfrmidx = [%d]\n",_pthread_join,"awplayer",
             "MovSeekSample",0x816,frmidx);
    }
    if (c->bSeekWithoutKeyframe == 0) {
      frmidx = movFindKeyframe(p,frmidx,seekModeType,(cdx_int32)seekTime);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      if (c->bSeekWithoutKeyframe == 0) {
        param6 = "No";
      }
      else {
        param6 = "Yes";
      }
      printf("%s: %s <%s:%u>: --- key frame = [%d], seekWithoutKeyFrame [%s]\n",_MD5_Final,
             "awplayer","MovSeekSample",0x81a,frmidx,param6);
    }
    if (frmidx < 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: look for key frame failed!\n\n",_usleep,"awplayer","MovSeekSample",
               0x81d);
      }
      return -1;
    }
    pMVar5 = c->streams[(int)(uint)c->video_stream_idx];
    if (pMVar5->ctts_data != (MOVCtts *)0x0) {
      time_sample = 0;
      for (i = 0; i < pMVar5->ctts_size; i = i + 1) {
        iVar3 = time_sample + pMVar5->ctts_data[i].count;
        if (frmidx < iVar3) {
          pMVar5->ctts_index = i;
          pMVar5->ctts_sample = frmidx - time_sample;
          break;
        }
        time_sample = iVar3;
      }
    }
  }
  cVar1 = movSeekKeySample(p,frmidx,(cdx_int32)seekTime);
  if (cVar1 < 0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: Seek sample failed!\n\n",_usleep,"awplayer","MovSeekSample",0x839);
    }
    cVar4 = -1;
  }
  else {
    cVar2 = CdxStreamAttribute(c->fp);
    if ((cVar2 & 4) != 0) {
      for (i_1 = 0; i_1 < c->nb_streams; i_1 = i_1 + 1) {
        vas_chunk_ost[i_1] = 0xffffffffffffffff;
      }
      for (i_1 = 0; i_1 < c->nb_streams; i_1 = i_1 + 1) {
        pMVar5 = c->streams[i_1];
        if ((pMVar5->stsd_type != 0) && (pMVar5->read_va_end == 0)) {
          if ((pMVar5->stsd_type == 1) && (pMVar5->stream_index != 0)) {
            pMVar5->read_va_end = 1;
          }
          else {
            cVar6 = readStco(c,pMVar5,(pMVar5->mov_idx_curr).stco_idx);
            vas_chunk_ost[i_1] = cVar6;
          }
        }
      }
      iVar3 = getMin(vas_chunk_ost,c->nb_streams);
      if ((vas_chunk_ost[iVar3] != 0xffffffffffffffff) &&
         (cVar4 = CdxStreamSeek(c->fp,vas_chunk_ost[iVar3],0), cVar4 < 0)) {
        return -1;
      }
    }
    cVar4 = 0;
  }
  return cVar4;
}

