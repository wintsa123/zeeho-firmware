// 功能：功能未能确认；可见对 Mp4CreateTmpFile、lseek 的调用。
// rea decompile_all
// name: Mp4WritePacket
// address: 0x10c0fc
// body: available
// range: 0x10c0fc-0x10d81b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 Mp4WritePacket(Mp4MuxContext *s,CdxMuxerPacketT *pkt)

{
  cdx_uint32 cVar1;
  int iVar2;
  cdx_int32 cVar3;
  int iVar4;
  MuxMOVContext *mov_00;
  CdxFsWriter *s_00;
  int *buf;
  cdx_uint32 *pcVar5;
  cdx_int64 cVar6;
  cdx_int64 cVar7;
  MOVTrack *pMVar8;
  ssize_t sVar9;
  CdxMuxerPacketT *pkt_local;
  Mp4MuxContext *s_local;
  int pkt_size;
  cdx_uint8 tmp_mjpeg_trailer [2];
  cdx_uint8 tmp_strm_byte;
  cdx_int32 ret_3;
  int stts_fd;
  cdx_int32 ret_2;
  int stsz_fd;
  cdx_int32 ret_1;
  int stco_fd;
  cdx_int32 ret;
  int stsc_fd;
  cdx_int8 *pkt_buf;
  MOVTrack *trk;
  CdxFsWriter *pb;
  MuxMOVContext *mov;
  cdx_int32 size;
  
  mov_00 = s->priv_data;
  s_00 = (s->fs_writer_info).mp_fs_writer;
  size = pkt->buflen;
  buf = pkt->buf;
  if ((mov_00 == (MuxMOVContext *)0x0) || (s->stream_writer == (CdxWriterT *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31min param is null\n\x1b[0m\n",_pthread_cond_wait,"awplayer",
             "Mp4WritePacket",0x699);
    }
    cVar3 = -1;
  }
  else if (pkt->streamIndex == -1) {
    if (mov_00->last_stream_index < 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: There is no packet before writing trailer!!!!\n",_read,"awplayer",
               "Mp4WritePacket",0x6a1);
      }
      cVar3 = 0;
    }
    else {
      cVar1 = mov_00->stsc_cnt;
      pcVar5 = mov_00->cache_write_ptr[2][mov_00->last_stream_index];
      mov_00->cache_write_ptr[2][mov_00->last_stream_index] = pcVar5 + 1;
      *pcVar5 = cVar1;
      mov_00->tracks[mov_00->last_stream_index]->stsc_total_num =
           mov_00->tracks[mov_00->last_stream_index]->stsc_total_num + 1;
      if (mov_00->tracks[0] != (MOVTrack *)0x0) {
        cVar6 = pkt->pts;
        cVar7 = mov_00->tracks[0]->last_pts;
        pcVar5 = mov_00->cache_write_ptr[3][pkt->streamIndex];
        mov_00->cache_write_ptr[3][pkt->streamIndex] = pcVar5 + 1;
        *pcVar5 = (int)cVar6 - (int)cVar7;
        mov_00->tracks[0]->track_duration =
             mov_00->tracks[0]->track_duration + (pkt->pts - mov_00->tracks[0]->last_pts);
      }
      if (mov_00->tracks[1] != (MOVTrack *)0x0) {
        mov_00->tracks[1]->track_duration =
             mov_00->tracks[1]->track_duration + (pkt->pts - mov_00->tracks[1]->last_pts);
      }
      cVar3 = 0;
    }
  }
  else if (mov_00->tracks[pkt->streamIndex] == (MOVTrack *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mtracks[%d] is NULL\n\x1b[0m\n",_pthread_cond_wait,
             "awplayer","Mp4WritePacket",0x6b8,(ulong)(uint)pkt->streamIndex);
    }
    cVar3 = -1;
  }
  else {
    pMVar8 = mov_00->tracks[pkt->streamIndex];
    if ((pMVar8->enc).codec_id == 0x6c) {
      size = size + 2;
    }
    if (pkt->streamIndex != mov_00->last_stream_index) {
      cVar6 = mov_00->mdat_size;
      cVar7 = mov_00->mdat_start_pos;
      pcVar5 = mov_00->cache_write_ptr[0][pkt->streamIndex];
      mov_00->cache_write_ptr[0][pkt->streamIndex] = pcVar5 + 1;
      *pcVar5 = (int)cVar6 + (int)cVar7;
      pMVar8->stco_total_num = pMVar8->stco_total_num + 1;
      mov_00->stco_cache_size[pkt->streamIndex] = mov_00->stco_cache_size[pkt->streamIndex] + 1;
      if (-1 < mov_00->last_stream_index) {
        cVar1 = mov_00->stsc_cnt;
        pcVar5 = mov_00->cache_write_ptr[2][mov_00->last_stream_index];
        mov_00->cache_write_ptr[2][mov_00->last_stream_index] = pcVar5 + 1;
        *pcVar5 = cVar1;
        mov_00->tracks[mov_00->last_stream_index]->stsc_total_num =
             mov_00->tracks[mov_00->last_stream_index]->stsc_total_num + 1;
        mov_00->stsc_cache_size[mov_00->last_stream_index] =
             mov_00->stsc_cache_size[mov_00->last_stream_index] + 1;
        if (mov_00->cache_end_ptr[2][mov_00->last_stream_index] <
            mov_00->cache_write_ptr[2][mov_00->last_stream_index]) {
          mov_00->cache_write_ptr[2][mov_00->last_stream_index] =
               mov_00->cache_start_ptr[2][mov_00->last_stream_index];
        }
        if (0x1fff < mov_00->stsc_cache_size[mov_00->last_stream_index]) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: stsc tinypage: %d\n\n",_pthread_mutex_destroy,"awplayer",
                   "Mp4WritePacket",0x6db,pMVar8->stsc_tiny_pages);
          }
          if (mov_00->fd_stsz[0] == 0) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: (f:%s, l:%d) strm[%d] not create mp4 tmp file, create now!\n",
                     _remove,"awplayer","Mp4WritePacket",0x6df,"Mp4WritePacket",0x6df,
                     mov_00->last_stream_index);
            }
            cVar3 = Mp4CreateTmpFile(mov_00);
            if (cVar3 != 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) fatal error! Mp4CreateTmpFile() fail!\x1b[0m\n"
                       ,_pthread_cond_wait,"awplayer","Mp4WritePacket",0x6e4,"Mp4WritePacket",0x6e4)
                ;
              }
              return -1;
            }
          }
          iVar4 = mov_00->fd_stsc[mov_00->last_stream_index];
          lseek(iVar4,(ulong)(pMVar8->stsc_tiny_pages << 0xd),0);
          sVar9 = write(iVar4,mov_00->cache_read_ptr[2][mov_00->last_stream_index],0x2000);
          if ((int)sVar9 < 0) {
            return -1;
          }
          pMVar8->stsc_tiny_pages = pMVar8->stsc_tiny_pages + 1;
          mov_00->stsc_cache_size[mov_00->last_stream_index] =
               mov_00->stsc_cache_size[mov_00->last_stream_index] + -0x800;
          mov_00->cache_read_ptr[2][mov_00->last_stream_index] =
               mov_00->cache_read_ptr[2][mov_00->last_stream_index] + 0x800;
          if (mov_00->cache_end_ptr[2][mov_00->last_stream_index] <
              mov_00->cache_read_ptr[2][mov_00->last_stream_index]) {
            mov_00->cache_read_ptr[2][mov_00->last_stream_index] =
                 mov_00->cache_start_ptr[2][mov_00->last_stream_index];
          }
        }
      }
      mov_00->stsc_cnt = 0;
      if (mov_00->cache_end_ptr[0][pkt->streamIndex] < mov_00->cache_write_ptr[0][pkt->streamIndex])
      {
        mov_00->cache_write_ptr[0][pkt->streamIndex] = mov_00->cache_start_ptr[0][pkt->streamIndex];
      }
      if (0x1fff < mov_00->stco_cache_size[pkt->streamIndex]) {
        if (mov_00->fd_stsz[0] == 0) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: (f:%s, l:%d) strm[%d] not create mp4 tmp file, create now!\n",
                   _remove,"awplayer","Mp4WritePacket",0x70c,"Mp4WritePacket",0x70c,pkt->streamIndex
                  );
          }
          cVar3 = Mp4CreateTmpFile(mov_00);
          if (cVar3 != 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) fatal error! Mp4CreateTmpFile() fail!\x1b[0m\n"
                     ,_pthread_cond_wait,"awplayer","Mp4WritePacket",0x711,"Mp4WritePacket",0x711);
            }
            return -1;
          }
        }
        iVar4 = mov_00->fd_stco[pkt->streamIndex];
        lseek(iVar4,(ulong)(pMVar8->stco_tiny_pages << 0xd),0);
        sVar9 = write(iVar4,mov_00->cache_read_ptr[0][pkt->streamIndex],0x2000);
        if ((int)sVar9 < 0) {
          return -1;
        }
        pMVar8->stco_tiny_pages = pMVar8->stco_tiny_pages + 1;
        mov_00->stco_cache_size[pkt->streamIndex] =
             mov_00->stco_cache_size[pkt->streamIndex] + -0x800;
        mov_00->cache_read_ptr[0][pkt->streamIndex] =
             mov_00->cache_read_ptr[0][pkt->streamIndex] + 0x800;
        if (mov_00->cache_end_ptr[0][pkt->streamIndex] < mov_00->cache_read_ptr[0][pkt->streamIndex]
           ) {
          mov_00->cache_read_ptr[0][pkt->streamIndex] = mov_00->cache_start_ptr[0][pkt->streamIndex]
          ;
        }
      }
    }
    mov_00->last_stream_index = pkt->streamIndex;
    if ((pMVar8->enc).codec_id == 0x6a) {
      iVar4 = (pMVar8->enc).channels * ((pMVar8->enc).bits_per_sample >> 3);
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = size / iVar4;
      }
      pMVar8->stsz_total_num = pMVar8->stsz_total_num + iVar2;
      iVar4 = (pMVar8->enc).channels * ((pMVar8->enc).bits_per_sample >> 3);
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = size / iVar4;
      }
      mov_00->stsc_cnt = mov_00->stsc_cnt + iVar2;
    }
    else {
      pcVar5 = mov_00->cache_write_ptr[1][pkt->streamIndex];
      mov_00->cache_write_ptr[1][pkt->streamIndex] = pcVar5 + 1;
      *pcVar5 = size;
      pMVar8->stsz_total_num = pMVar8->stsz_total_num + 1;
      mov_00->stsz_cache_size[pkt->streamIndex] = mov_00->stsz_cache_size[pkt->streamIndex] + 1;
      mov_00->stsc_cnt = mov_00->stsc_cnt + 1;
    }
    if (mov_00->cache_end_ptr[1][pkt->streamIndex] < mov_00->cache_write_ptr[1][pkt->streamIndex]) {
      mov_00->cache_write_ptr[1][pkt->streamIndex] = mov_00->cache_start_ptr[1][pkt->streamIndex];
    }
    if (0x7fff < mov_00->stsz_cache_size[pkt->streamIndex]) {
      if (mov_00->fd_stsz[0] == 0) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: (f:%s, l:%d) strm[%d] not create mp4 tmp file, create now!\n",
                 _remove,"awplayer","Mp4WritePacket",0x747,"Mp4WritePacket",0x747,pkt->streamIndex);
        }
        cVar3 = Mp4CreateTmpFile(mov_00);
        if (cVar3 != 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) fatal error! Mp4CreateTmpFile() fail!\x1b[0m\n"
                   ,_pthread_cond_wait,"awplayer","Mp4WritePacket",0x74b,"Mp4WritePacket",0x74b);
          }
          return -1;
        }
      }
      iVar4 = mov_00->fd_stsz[pkt->streamIndex];
      lseek(iVar4,(ulong)(pMVar8->stsz_tiny_pages << 0xd),0);
      sVar9 = write(iVar4,mov_00->cache_read_ptr[1][pkt->streamIndex],0x2000);
      if ((int)sVar9 < 0) {
        return -1;
      }
      pMVar8->stsz_tiny_pages = pMVar8->stsz_tiny_pages + 1;
      mov_00->stsz_cache_size[pkt->streamIndex] = mov_00->stsz_cache_size[pkt->streamIndex] + -0x800
      ;
      mov_00->cache_read_ptr[1][pkt->streamIndex] =
           mov_00->cache_read_ptr[1][pkt->streamIndex] + 0x800;
      if (mov_00->cache_end_ptr[1][pkt->streamIndex] < mov_00->cache_read_ptr[1][pkt->streamIndex])
      {
        mov_00->cache_read_ptr[1][pkt->streamIndex] = mov_00->cache_start_ptr[1][pkt->streamIndex];
      }
    }
    if (pkt->streamIndex == 0) {
      if (0 < pMVar8->last_pts) {
        cVar6 = pkt->pts;
        cVar7 = pMVar8->last_pts;
        pcVar5 = mov_00->cache_write_ptr[3][pkt->streamIndex];
        mov_00->cache_write_ptr[3][pkt->streamIndex] = pcVar5 + 1;
        *pcVar5 = (int)cVar6 - (int)cVar7;
      }
      pMVar8->stts_total_num = pMVar8->stts_total_num + 1;
      mov_00->stts_cache_size[pkt->streamIndex] = mov_00->stts_cache_size[pkt->streamIndex] + 1;
      if (mov_00->cache_end_ptr[3][pkt->streamIndex] < mov_00->cache_write_ptr[3][pkt->streamIndex])
      {
        mov_00->cache_write_ptr[3][pkt->streamIndex] = mov_00->cache_start_ptr[3][pkt->streamIndex];
      }
      if (0x7fff < mov_00->stts_cache_size[pkt->streamIndex]) {
        if (mov_00->fd_stsz[0] == 0) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: (f:%s, l:%d) strm[%d] not create mp4 tmp file, create now!\n",
                   _remove,"awplayer","Mp4WritePacket",0x77c,"Mp4WritePacket",0x77c,pkt->streamIndex
                  );
          }
          cVar3 = Mp4CreateTmpFile(mov_00);
          if (cVar3 != 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) fatal error! Mp4CreateTmpFile() fail!\x1b[0m\n"
                     ,_pthread_cond_wait,"awplayer","Mp4WritePacket",0x782,"Mp4WritePacket",0x782);
            }
            return -1;
          }
        }
        iVar4 = mov_00->fd_stts[pkt->streamIndex];
        lseek(iVar4,(ulong)(pMVar8->stts_tiny_pages << 0xd),0);
        sVar9 = write(iVar4,mov_00->cache_read_ptr[3][pkt->streamIndex],0x2000);
        if ((int)sVar9 < 0) {
          return -1;
        }
        pMVar8->stts_tiny_pages = pMVar8->stts_tiny_pages + 1;
        mov_00->stts_cache_size[pkt->streamIndex] =
             mov_00->stts_cache_size[pkt->streamIndex] + -0x800;
        mov_00->cache_read_ptr[3][pkt->streamIndex] =
             mov_00->cache_read_ptr[3][pkt->streamIndex] + 0x800;
        if (mov_00->cache_end_ptr[3][pkt->streamIndex] < mov_00->cache_read_ptr[3][pkt->streamIndex]
           ) {
          mov_00->cache_read_ptr[3][pkt->streamIndex] = mov_00->cache_start_ptr[3][pkt->streamIndex]
          ;
        }
      }
      if ((pMVar8->enc).codec_id == 0x21) {
        if ((*(byte *)(buf + 1) & 0x1f) == 5) {
          mov_00->cache_keyframe_ptr[pMVar8->key_frame_num] = pMVar8->stts_total_num;
          pMVar8->key_frame_num = pMVar8->key_frame_num + 1;
        }
      }
      else if ((pMVar8->enc).codec_id == 0x20) {
        if (*(byte *)(buf + 1) >> 6 == 0) {
          mov_00->cache_keyframe_ptr[pMVar8->key_frame_num] = pMVar8->stts_total_num;
          pMVar8->key_frame_num = pMVar8->key_frame_num + 1;
        }
      }
      else {
        if ((pMVar8->enc).codec_id != 0x6c) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: err codec type!\n\n",_pthread_mutex_destroy,"awplayer",
                   "Mp4WritePacket",0x7ba);
          }
          return -1;
        }
        if (mov_00->keyframe_num == 0) {
          mov_00->cache_keyframe_ptr[pMVar8->key_frame_num] = pMVar8->stts_total_num;
          pMVar8->key_frame_num = pMVar8->key_frame_num + 1;
        }
        mov_00->keyframe_num = mov_00->keyframe_num + 1;
        if ((pMVar8->enc).frame_rate <= mov_00->keyframe_num) {
          mov_00->keyframe_num = 0;
        }
      }
      if ((mov_00->tracks[0]->enc).codec_id == 0x21) {
        iVar4 = movBswap32(size - 4);
        *buf = iVar4;
      }
    }
    mov_00->mdat_size = mov_00->mdat_size + (long)size;
    if ((pkt->buflen == 0) ||
       (cVar3 = writeBufferStream(s_00,(cdx_int8 *)buf,pkt->buflen), -1 < cVar3)) {
      if ((pMVar8->enc).codec_id == 0x6c) {
        tmp_mjpeg_trailer[0] = 0xff;
        tmp_mjpeg_trailer[1] = 0xd9;
        cVar3 = writeBufferStream(s_00,(cdx_int8 *)tmp_mjpeg_trailer,2);
        if (cVar3 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) sdcard may be disappear\x1b[0m\n",
                   _pthread_cond_wait,"awplayer","Mp4WritePacket",0x7d7,"Mp4WritePacket",0x7d7);
          }
          s->is_sdcard_disappear = '\x01';
          return -1;
        }
      }
      if (0 < pMVar8->last_pts) {
        pMVar8->track_duration = pMVar8->track_duration + (pkt->pts - pMVar8->last_pts);
      }
      pMVar8->last_pts = pkt->pts;
      cVar3 = 0;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) !\x1b[0m\n",_pthread_cond_wait,"awplayer",
               "Mp4WritePacket",0x7cb,"Mp4WritePacket",0x7cb);
      }
      s->is_sdcard_disappear = '\x01';
      cVar3 = -1;
    }
  }
  return cVar3;
}

