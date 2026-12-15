// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamRead 的调用。
// rea decompile_all
// name: CdxMatroskaSeek
// address: 0x19080c
// body: available
// range: 0x19080c-0x190c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CdxMatroskaSeek(CdxMkvParser *p,cdx_int64 timeUs)

{
  longlong param6;
  long param5;
  cdx_int32 cVar1;
  int iVar2;
  cdx_uint32 id_00;
  MatroskaDemuxContext *matroska_00;
  AVStream *pAVar3;
  cdx_int64 param7;
  cdx_int64 timeUs_local;
  CdxMkvParser *p_local;
  cdx_uint8 data [4];
  cdx_int32 result;
  cdx_uint64 tell;
  int ret;
  uint id;
  AVStream *st;
  cdx_uint64 jump_file_pos;
  MatroskaDemuxContext *matroska;
  
  if (p == (CdxMkvParser *)0x0) {
    iVar2 = -1;
  }
  else {
    matroska_00 = p->priv_data;
    if (matroska_00 == (MatroskaDemuxContext *)0x0) {
      iVar2 = -1;
    }
    else {
      param5 = timeUs / 1000;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ============= seek to: %lldms  total: %lld\n\n",_pthread_join,
               "awplayer","CdxMatroskaSeek",0x180f,param5,matroska_00->segment_duration);
      }
      if ((param5 < 0) || (matroska_00->segment_duration <= param5)) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: The parameter for jump play is invalid, timeUs<%lld ms>!\n\n",
                 _usleep,"awplayer","CdxMatroskaSeek",0x1812,param5);
        }
        iVar2 = -1;
      }
      else {
        if (matroska_00->num_indexes < 1) {
          pAVar3 = matroska_00->streams[(int)matroska_00->VideoStreamIndex];
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: %lld ms , %lld ms , FileEndPst %lld\n",_pthread_join,"awplayer",
                   "CdxMatroskaSeek",0x182c,param5,matroska_00->segment_duration,
                   matroska_00->fileEndPst);
          }
          param6 = 0;
          if (matroska_00->segment_duration != 0) {
            param6 = (matroska_00->fileEndPst * param5) / matroska_00->segment_duration;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: jump_file_pos %lld(0x%llx)\n",_pthread_join,"awplayer",
                   "CdxMatroskaSeek",0x182e,param6,param6);
          }
          CdxStreamSeek(matroska_00->fp,param6,0);
          CdxStreamRead(matroska_00->fp,data,4);
          id_00 = GetBE32(data);
          iVar2 = findCluster(p,id_00);
          if (iVar2 < 0) {
            return iVar2;
          }
          CdxStreamSeek(matroska_00->fp,-4,1);
          param7 = CdxStreamTell(matroska_00->fp);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: id = %x, pos = %lld(%llx)\n",_pthread_join,"awplayer",
                   "CdxMatroskaSeek",0x183e,id_00,param7,param7);
          }
          if (matroska_00->fileEndPst < 0xc0000001) {
            matroska_parse_cluster_time(matroska_00,param5);
          }
          matroska_00->num_levels = matroska_00->num_levels_bak;
          matroska_00->peek_id = 0;
          matroska_00->frame_num_between_kframe = 1;
          if (param5 != 0) {
            matroska_00->skip_to_keyframe = 1;
          }
          matroska_00->skip_to_stream = pAVar3;
          matroska_00->peek_id = 0;
          matroska_00->laces = 0;
          matroska_00->lace_cnt = 0;
          matroska_00->data_rdy = 0;
          matroska_00->parsing_cluster = 0;
        }
        else {
          cVar1 = matroska_find_keyframe(p,0,0,(cdx_int32)param5);
          if (cVar1 < 0) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: look for key frame failed! try another way to get key frame\n"
                     ,_usleep,"awplayer","CdxMatroskaSeek",0x181c);
            }
            iVar2 = mkv_seek_keyframe(p,(cdx_int32)param5);
            if (iVar2 < 0) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: look for key frame failed!\n\n",_usleep,"awplayer",
                       "CdxMatroskaSeek",0x1820);
              }
              return -1;
            }
          }
          CdxStreamSeek(matroska_00->fp,p->pos,0);
        }
        matroska_00->sub_packet_cnt = 0;
        matroska_00->time_stamp_error = 0;
        matroska_00->time_stamp_offset = 0;
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}

