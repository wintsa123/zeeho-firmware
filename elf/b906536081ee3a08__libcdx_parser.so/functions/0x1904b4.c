// 功能：功能未能确认；可见对 matroska_find_keyframe、CdxStreamSeek 的调用。
// rea decompile_all
// name: CdxMatroskaRead
// address: 0x1904b4
// body: available
// range: 0x1904b4-0x19080b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 CdxMatroskaRead(CdxMkvParser *p)

{
  bool bVar1;
  cdx_int16 cVar2;
  cdx_int32 cVar3;
  int iVar4;
  MatroskaDemuxContext *matroska_00;
  cdx_uint64 cVar5;
  CdxMkvParser *p_local;
  cdx_uint64 cur_pos;
  int tmp;
  MatroskaDemuxContext *matroska;
  cdx_int32 pos_flag;
  cdx_uint64 previous_pos;
  cdx_int32 ret;
  
  ret = 0;
  previous_pos = 0;
  bVar1 = false;
  if (p == (CdxMkvParser *)0x0) {
    cVar2 = -1;
  }
  else {
    matroska_00 = p->priv_data;
    if (matroska_00 == (MatroskaDemuxContext *)0x0) {
      cVar2 = -1;
    }
    else {
      do {
        if ((ret != 0) && (p->hasIndex != '\0')) {
          matroska_00->time_stamp_offset =
               matroska_00->time_stamp_offset -
               matroska_00->streams[(int)matroska_00->VideoStreamIndex]->pts / 1000;
          cVar3 = matroska_find_keyframe(p,0,2,0);
          if (cVar3 == 0) {
            cVar3 = CdxStreamSeek(matroska_00->fp,p->pos,0);
            if (cVar3 < 0) {
              return -1;
            }
          }
          else if (cVar3 == 1) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: &&&& eos\n",_pthread_join,"awplayer","CdxMatroskaRead",0x17b6)
              ;
            }
            return 1;
          }
          matroska_00->time_stamp_error = 1;
        }
        p->nFRPicCnt = 0;
        ret = matroska_read_packet(p);
        if (ret < 0) {
          cVar3 = FEOF(matroska_00);
          if (cVar3 != 0) {
            return 1;
          }
          if (p->exitFlag == 1) {
            return -5;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: -- resync\n",_pthread_join,"awplayer","CdxMatroskaRead",0x17cd);
          }
          iVar4 = MkvResync(p);
          cVar5 = CdxStreamTell(matroska_00->fp);
          if (bVar1) {
            if (cVar5 == previous_pos) {
              return 1;
            }
            bVar1 = false;
          }
          else {
            previous_pos = CdxStreamTell(matroska_00->fp);
            bVar1 = true;
          }
          if (iVar4 < 0) {
            if (iVar4 == -2) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mresync io error\x1b[0m\n",_pthread_mutex_destroy,
                       "awplayer","CdxMatroskaRead",0x17e4);
              }
              return -5;
            }
            cVar3 = FEOF(matroska_00);
            if (cVar3 != 0) {
              return 1;
            }
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mresync io error\x1b[0m\n",_pthread_mutex_destroy,
                     "awplayer","CdxMatroskaRead",0x17ee);
            }
            return -5;
          }
          cVar3 = FEOF(matroska_00);
          if (cVar3 != 0) {
            return 1;
          }
        }
      } while (ret != 0);
      cVar2 = 0;
    }
  }
  return cVar2;
}

