// 功能：功能未能确认；可见对 tsPutBe32Bits、memcpy 的调用。
// rea decompile_all
// name: TsWritePacket
// address: 0x112058
// body: available
// range: 0x112058-0x112a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 TsWritePacket(TsMuxContext_conflict *s,CdxMuxerPacketT *pkt)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  byte bVar4;
  cdx_int32 cVar5;
  AVStream *st_00;
  uint8_t *puVar6;
  long lVar7;
  uint8_t *puVar8;
  CdxMuxerPacketT *pkt_local;
  TsMuxContext_conflict *s_local;
  cdx_uint8 adts_header [7];
  cdx_uint8 data_1 [7];
  cdx_uint8 data [6];
  int offset;
  int total_size;
  int state;
  uint32_t num_data_block;
  uint32_t frame_length;
  uint32_t channels;
  uint32_t obj_type;
  int total_size_1;
  int total_size_2;
  AVStream *st;
  int i;
  cdx_uint8 idr_flag;
  cdx_uint8 *buf_tmp;
  int size;
  
  buf_tmp = s->pes_buffer;
  st_00 = s->streams[pkt->streamIndex];
  if (((st_00->codec).codec_id == MUX_CODEC_ID_H264) ||
     ((st_00->codec).codec_id == MUX_CODEC_ID_H265)) {
    s->pat_pmt_counter = s->pat_pmt_counter + 1;
    if ((st_00->codec).codec_id == MUX_CODEC_ID_H264) {
      tsPutBe32Bits(data,1);
      data[4] = '\t';
      data[5] = 0xf0;
      *(uint *)buf_tmp = CONCAT22(data._2_2_,data._0_2_);
      *(uint *)(buf_tmp + 2) = CONCAT13(0xf0,CONCAT12(9,data._2_2_));
      buf_tmp = buf_tmp + 6;
    }
    else if ((st_00->codec).codec_id == MUX_CODEC_ID_H265) {
      tsPutBe32Bits(data_1,1);
      data_1[4] = 'F';
      data_1[5] = '\x01';
      data_1[6] = 'P';
      *(undefined4 *)buf_tmp = data_1._0_4_;
      *(uint *)(buf_tmp + 3) = CONCAT13(0x50,CONCAT12(1,CONCAT11(0x46,data_1[3])));
      buf_tmp = buf_tmp + 6;
    }
    idr_flag = '\0';
    if ((st_00->codec).codec_id == MUX_CODEC_ID_H264) {
      idr_flag = 'e';
    }
    else if ((st_00->codec).codec_id == MUX_CODEC_ID_H265) {
      idr_flag = '&';
    }
    if ((st_00->firstframeflag != 0) || (idr_flag == *(cdx_uint8 *)((long)pkt->buf + 4))) {
      memcpy(buf_tmp,st_00->vos_data,(ulong)st_00->vos_len);
      buf_tmp = buf_tmp + st_00->vos_len;
      st_00->firstframeflag = 0;
    }
    iVar1 = ((int)buf_tmp - (int)s->pes_buffer) + pkt->buflen;
    if (s->pes_bufsize < iVar1) {
      puVar8 = s->pes_buffer;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: <F:%s, L:%d> realloc pes_buffer [%d]->[%d]\n",_remove,"awplayer",
               "TsWritePacket",0x344,"TsWritePacket",0x344,s->pes_bufsize,iVar1 + 0x8000);
      }
      puVar6 = realloc(s->pes_buffer,(long)(iVar1 + 0x8000));
      s->pes_buffer = puVar6;
      if (s->pes_buffer == (uint8_t *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m<F:%s, L:%d> realloc pes_buffer error!!\x1b[0m\n",
                 _pthread_cond_wait,"awplayer","TsWritePacket",0x348,"TsWritePacket",0x348);
        }
        return -1;
      }
      s->pes_bufsize = iVar1 + 0x8000;
      buf_tmp = s->pes_buffer + ((int)buf_tmp - (int)puVar8);
    }
    if (pkt->buflen != 0) {
      memcpy(buf_tmp,pkt->buf,(long)pkt->buflen);
      buf_tmp = buf_tmp + pkt->buflen;
    }
    size = (int)buf_tmp - (int)s->pes_buffer;
    if (s->first_video_pts == 1) {
      s->first_video_pts = 0;
      s->base_video_pts = pkt->pts;
    }
    pkt->pts = (pkt->pts - s->base_video_pts) * 0x5a;
  }
  else if ((st_00->codec).codec_id == MUX_CODEC_ID_AAC) {
    iVar1 = pkt->buflen;
    if (s->pes_bufsize < iVar1 + 7) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: <F:%s, L:%d> realloc pes_buffer [%d]->[%d]\n",_remove,"awplayer",
               "TsWritePacket",0x36c,"TsWritePacket",0x36c,s->pes_bufsize,iVar1 + 0x8007);
      }
      puVar8 = realloc(s->pes_buffer,(long)(iVar1 + 0x8007));
      s->pes_buffer = puVar8;
      if (s->pes_buffer == (uint8_t *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m<F:%s, L:%d> realloc pes_buffer error!!\x1b[0m\n",
                 _pthread_cond_wait,"awplayer","TsWritePacket",0x370,"TsWritePacket",0x370);
        }
        return 0;
      }
      s->pes_bufsize = iVar1 + 0x8007;
      buf_tmp = s->pes_buffer;
    }
    uVar2 = (st_00->codec).channels;
    size = pkt->buflen + 7;
    for (i = 0; (i < 0xd && ((st_00->codec).sample_rate != g_audio_sample_rate[i])); i = i + 1) {
    }
    bVar4 = (byte)((uVar2 & 3) << 6) | (byte)((uint)size >> 0xb) & 3;
    *(uint *)buf_tmp =
         CONCAT13(bVar4,CONCAT12((byte)(i << 2) | 0x40 | (byte)(uVar2 >> 2) & 1,0xf1ff));
    *(uint *)(buf_tmp + 3) =
         CONCAT13((char)((uint)size >> 10),
                  CONCAT12((char)((size & 7U) << 5),CONCAT11((char)((uint)size >> 3),bVar4))) &
         0x3ffffff | 0xfc1f0000;
    memcpy(buf_tmp + 7,pkt->buf,(long)pkt->buflen);
    lVar7 = (long)(st_00->codec).sample_rate;
    lVar3 = 0;
    if (lVar7 != 0) {
      lVar3 = (s->audio_frame_num * 0x57e4000) / lVar7;
    }
    pkt->pts = lVar3;
    s->audio_frame_num = s->audio_frame_num + 1;
  }
  else {
    if ((st_00->codec).codec_id != MUX_CODEC_ID_ADPCM) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31munsupport codec\x1b[0m\n",_pthread_cond_wait,"awplayer",
               "TsWritePacket",0x3b9);
      }
      return 0;
    }
    iVar1 = pkt->buflen;
    if (s->pes_bufsize < iVar1) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: <F:%s, L:%d> realloc pes_buffer [%d]->[%d]\n",_remove,"awplayer",
               "TsWritePacket",0x3a7,"TsWritePacket",0x3a7,s->pes_bufsize,iVar1 + 0x8000);
      }
      puVar8 = realloc(s->pes_buffer,(long)(iVar1 + 0x8000));
      s->pes_buffer = puVar8;
      if (s->pes_buffer == (uint8_t *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m<F:%s, L:%d> realloc pes_buffer error!!\x1b[0m\n",
                 _pthread_cond_wait,"awplayer","TsWritePacket",0x3ab,"TsWritePacket",0x3ab);
        }
        return 0;
      }
      s->pes_bufsize = iVar1 + 0x8000;
      buf_tmp = s->pes_buffer;
    }
    memcpy(buf_tmp,pkt->buf,(long)pkt->buflen);
    size = pkt->buflen;
    pkt->pts = pkt->pts * 0x5a;
    s->audio_frame_num = s->audio_frame_num + 1;
  }
  cVar5 = tsWritePes(s,st_00,s->pes_buffer,size,pkt->pts,0,pkt->streamIndex);
  if (cVar5 < 0) {
    cVar5 = -1;
  }
  else {
    cVar5 = 0;
  }
  return cVar5;
}

