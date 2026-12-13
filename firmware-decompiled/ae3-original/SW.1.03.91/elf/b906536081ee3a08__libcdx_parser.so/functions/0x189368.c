// 功能：功能未能确认；可见对 ebml_read_element_id、ebml_read_element_length 的调用。
// rea decompile_all
// name: ebml_read_binary_part
// address: 0x189368
// body: available
// range: 0x189368-0x189937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 ebml_read_binary_part
                    (MatroskaDemuxContext *matroska,cdx_uint32 *id,cdx_uint8 **binary,
                    cdx_int32 *size,cdx_int32 offset)

{
  cdx_int32 cVar1;
  cdx_uint32 cVar2;
  cdx_uint8 *pcVar3;
  cdx_int64 cVar4;
  cdx_int32 offset_local;
  cdx_int32 *size_local;
  cdx_uint8 **binary_local;
  cdx_uint32 *id_local;
  MatroskaDemuxContext *matroska_local;
  cdx_uint64 rlength;
  cdx_uint8 flags;
  CdxStreamT *pb;
  int i;
  int sortedTrackNum;
  cdx_uint8 track_num;
  cdx_int32 res;
  
  pb = matroska->fp;
  if (*binary == (cdx_uint8 *)0x0) {
    pcVar3 = malloc(0x40000);
    *binary = pcVar3;
    if (*binary == (cdx_uint8 *)0x0) {
      return -0xc;
    }
    matroska->data_size = 0x40000;
  }
  res = ebml_read_element_id(matroska,id,(cdx_int32 *)0x0);
  if ((res < 0) || (res = ebml_read_element_length(matroska,&rlength), res < 0)) {
    return res;
  }
  *size = (cdx_int32)rlength;
  cVar4 = CdxStreamTell(pb);
  matroska->sector_align = (uint)cVar4 & 0x1ff;
  matroska->sector_align = matroska->sector_align + offset + -0x200;
  cVar1 = CdxStreamRead(pb,*binary + matroska->sector_align,4);
  if (cVar1 != 4) {
    return -5;
  }
  track_num = (*binary)[matroska->sector_align];
  flags = (*binary)[(long)matroska->sector_align + 3] & 6;
  if ((char)track_num < '\0') {
    track_num = track_num & 0x3f;
    if ((matroska->tracks[(int)matroska->VideoTrackIndex]->num == (uint)track_num) && (flags != 0))
    {
      matroska->video_direct_copy = '\0';
    }
  }
  else {
    matroska->video_direct_copy = '\0';
  }
  sortedTrackNum = 0;
  i = 0;
  do {
    if (matroska->num_tracks <= i) {
LAB_0018961c:
      if ((matroska->video_direct_copy == '\0') ||
         (matroska->tracks[(int)matroska->VideoTrackIndex]->num != (uint)track_num)) {
        if ((matroska->tracks[(int)matroska->VideoTrackIndex]->num == (uint)track_num) ||
           ((matroska->tracks[sortedTrackNum]->type == MATROSKA_TRACK_TYPE_AUDIO ||
            (matroska->tracks[sortedTrackNum]->type == MATROSKA_TRACK_TYPE_SUBTITLE)))) {
          if ((ulong)(long)matroska->data_size < (long)offset + rlength) {
            free(*binary);
            pcVar3 = malloc((ulong)(uint)((int)rlength + offset));
            *binary = pcVar3;
            if (*binary == (cdx_uint8 *)0x0) {
              return -0xc;
            }
            matroska->data_size = (int)rlength + offset;
            cVar1 = CdxStreamSeek(matroska->fp,-4,1);
            if (cVar1 < 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mseek failed\x1b[0m\n",_pthread_mutex_destroy,
                       "awplayer","ebml_read_binary_part",0xcc7);
              }
              return -1;
            }
            cVar1 = CdxStreamRead(pb,*binary + matroska->sector_align,4);
            if (cVar1 != 4) {
              return -5;
            }
          }
          cVar1 = CdxStreamRead(pb,*binary + (long)matroska->sector_align + 4,*size + -4);
          if (cVar1 != *size + -4) {
            return -5;
          }
        }
        else {
          cVar4 = CdxStreamTell(matroska->fp);
          matroska->vDataPos = cVar4;
          cVar2 = CdxStreamAttribute(pb);
          if ((cVar2 & 1) == 0) {
            CdxStreamSkip(pb,*size - 4);
          }
          else {
            CdxStreamSeek(matroska->fp,(ulong)(*size - 4),1);
          }
        }
      }
      else {
        cVar4 = CdxStreamTell(matroska->fp);
        matroska->vDataPos = cVar4;
        cVar2 = CdxStreamAttribute(pb);
        if ((cVar2 & 1) == 0) {
          CdxStreamSkip(pb,*size - 4);
        }
        else {
          CdxStreamSeek(matroska->fp,(ulong)(*size - 4),1);
        }
      }
      return 0;
    }
    if (matroska->tracks[i]->num == (uint)track_num) {
      sortedTrackNum = i;
      goto LAB_0018961c;
    }
    if (i == matroska->num_tracks) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcan\'t find track num of %d in stored %d matroska tracks!! \x1b[0m\n"
               ,_pthread_mutex_destroy,"awplayer","ebml_read_binary_part",0xca5,(ulong)track_num,
               (ulong)(uint)matroska->num_tracks);
      }
      return -1;
    }
    i = i + 1;
  } while( true );
}

