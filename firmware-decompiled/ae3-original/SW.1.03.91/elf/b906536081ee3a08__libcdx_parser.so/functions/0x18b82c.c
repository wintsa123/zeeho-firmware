// 功能：功能未能确认；可见对 memcpy、RASL_DeInterleave 的调用。
// rea decompile_all
// name: matroska_parse_block_info
// address: 0x18b82c
// body: available
// range: 0x18b82c-0x18bfeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "CodecID": Some values do not have unique names */

cdx_int32 matroska_parse_block_info(MatroskaDemuxContext *matroska)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  AVStream *pAVar6;
  MatroskaTrack *pMVar7;
  uchar *puVar8;
  MatroskaDemuxContext *matroska_local;
  cdx_int32 y;
  cdx_int32 w;
  cdx_int32 h;
  cdx_int32 cfs;
  cdx_int32 sps;
  MatroskaAudioTrack *audiotrack;
  cdx_int32 w_1;
  cdx_int32 h_1;
  MatroskaAudioTrack *audiotrack_1;
  AVStream *st;
  cdx_int32 stream_index;
  cdx_int32 res;
  cdx_int32 x;
  
  res = 0;
  pAVar6 = matroska->streams[matroska->tracks[matroska->track]->stream_index];
  if (matroska->lace_cnt != 0) {
    pAVar6->pts = pAVar6->pts + matroska->blk_duration;
    matroska->time_stamp = pAVar6->pts / 1000;
  }
  if (((pAVar6->codec_id == CDX_CODEC_ID_RA_288) || (pAVar6->codec_id == CDX_CODEC_ID_COOK)) ||
     (pAVar6->codec_id == CDX_CODEC_ID_ATRAC3)) {
    pMVar7 = matroska->tracks[matroska->track];
    iVar1 = *(int *)(pMVar7[1].language + 0x14);
    iVar2 = *(int *)(pMVar7[1].language + 8);
    iVar3 = *(int *)(pMVar7[1].language + 0xc);
    iVar4 = *(int *)(pMVar7[1].language + 0x10);
    uVar5 = matroska->sub_packet_cnt;
    if (matroska->buf == (uchar *)0x0) {
      puVar8 = malloc((long)(iVar4 * iVar3));
      matroska->buf = puVar8;
      if (matroska->buf == (uchar *)0x0) {
        return -0xc;
      }
      matroska->buf_size = iVar4 * iVar3;
    }
    else if (matroska->buf_size < iVar4 * iVar3) {
      free(matroska->buf);
      puVar8 = malloc((long)(iVar4 * iVar3));
      matroska->buf = puVar8;
      if (matroska->buf == (uchar *)0x0) {
        return -0xc;
      }
      matroska->buf_size = iVar4 * iVar3;
    }
    if (matroska->is_keyframe != 0) {
      matroska->sub_packet_cnt = 0;
    }
    if (matroska->sub_packet_cnt == 0) {
      matroska->time_stamp0 = matroska->time_stamp;
    }
    if (pAVar6->codec_id == CDX_CODEC_ID_RA_288) {
      for (x = 0; x < iVar3 / 2; x = x + 1) {
        memcpy(matroska->buf + (long)(x * 2 * iVar4) + (long)(int)(uVar5 * iVar2),
               matroska->data_parse + x * iVar2,(long)iVar2);
      }
    }
    else {
      x = 0;
      while( true ) {
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = iVar4 / iVar1;
        }
        if (iVar2 <= x) break;
        memcpy(matroska->buf +
               (int)((iVar3 * x + ((iVar3 + 1) / 2) * (uVar5 & 1) + ((int)uVar5 >> 1)) * iVar1),
               matroska->data_parse + x * iVar1,(long)iVar1);
        x = x + 1;
      }
    }
    matroska->sub_packet_cnt = matroska->sub_packet_cnt + 1;
    if (matroska->sub_packet_cnt < iVar3) {
      matroska->t_size = 0;
    }
    else {
      matroska->sub_packet_cnt = 0;
      matroska->t_size = iVar3 * iVar4;
      matroska->time_stamp = matroska->time_stamp0;
      matroska->pkt_data = matroska->buf;
    }
    matroska->r_size = 0;
    matroska->lace_cnt = matroska->laces;
  }
  else if (pAVar6->codec_id == CDX_CODEC_ID_SIPRO) {
    iVar1 = *(int *)(matroska->tracks[matroska->track][1].language + 0xc);
    iVar2 = *(int *)(matroska->tracks[matroska->track][1].language + 0x10);
    if (matroska->buf == (uchar *)0x0) {
      puVar8 = malloc((long)(iVar2 * iVar1));
      matroska->buf = puVar8;
      if (matroska->buf == (uchar *)0x0) {
        return -0xc;
      }
      matroska->buf_size = iVar2 * iVar1;
    }
    else if (matroska->buf_size < iVar2 * iVar1) {
      free(matroska->buf);
      puVar8 = malloc((long)(iVar2 * iVar1));
      matroska->buf = puVar8;
      if (matroska->buf == (uchar *)0x0) {
        return -0xc;
      }
      matroska->buf_size = iVar2 * iVar1;
    }
    if (matroska->is_keyframe != 0) {
      matroska->sub_packet_cnt = 0;
    }
    if (matroska->sub_packet_cnt == 0) {
      matroska->time_stamp0 = matroska->time_stamp;
    }
    memcpy(matroska->buf + matroska->sub_packet_cnt * iVar2,matroska->data_parse,(long)iVar2);
    matroska->sub_packet_cnt = matroska->sub_packet_cnt + 1;
    if (matroska->sub_packet_cnt < iVar1) {
      matroska->t_size = 0;
    }
    else {
      RASL_DeInterleave(matroska->buf,iVar1 * iVar2,(uint)(byte)pAVar6->extradata[0x12]);
      matroska->sub_packet_cnt = 0;
      matroska->t_size = iVar1 * iVar2;
      matroska->time_stamp = matroska->time_stamp0;
      matroska->pkt_data = matroska->buf;
    }
    matroska->r_size = 0;
    matroska->lace_cnt = matroska->laces;
  }
  else {
    matroska->slice_num = *matroska->data_parse + '\x01';
    matroska->slice_cnt = '\0';
    matroska->slice_len = 0;
    matroska->slice_offset = (uint)matroska->slice_num * 8 + 1;
    matroska->r_size = 0;
    matroska->t_size = matroska->lace_size[matroska->lace_cnt];
    matroska->pkt_data = matroska->data_parse;
    matroska->data_parse = matroska->data_parse + matroska->t_size;
    matroska->lace_cnt = matroska->lace_cnt + 1;
  }
  if ((matroska->t_size < 0) || (0x400000 < matroska->t_size)) {
    res = -5;
  }
  return res;
}

