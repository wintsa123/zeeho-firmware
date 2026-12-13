// 功能：功能未能确认；可见对 tsRetransmitSiInfo、tsWritePts 的调用。
// rea decompile_all
// name: tsWritePes
// address: 0x1117d0
// body: available
// range: 0x1117d0-0x112057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00111b84) */
/* WARNING: Removing unreachable block (ram,0x00111970) */
/* WARNING: Removing unreachable block (ram,0x001119a4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 tsWritePes(TsMuxContext_conflict *s,AVStream *st,cdx_uint8 *payload,int payload_size,
                    cdx_int64 pts,cdx_int64 dts,cdx_int32 idx)

{
  cdx_uint8 *pcVar1;
  cdx_int32 cVar2;
  cdx_int64 dts_local;
  cdx_int64 pts_local;
  cdx_int32 idx_local;
  int payload_size_local;
  cdx_uint8 *payload_local;
  AVStream *st_local;
  TsMuxContext_conflict *s_local;
  cdx_uint8 buf [188];
  undefined1 auStack_54 [4];
  cdx_int32 ret;
  int afc_len;
  int stuffing_len;
  int stuffingbytes;
  int private_code;
  int write_pcr;
  cdx_int64 pcr;
  TsWriter *ts;
  MpegTSWriteStream *ts_st;
  int val;
  int flags;
  int header_len;
  int len;
  int is_start;
  cdx_uint8 *q;
  
  ts_st = st->priv_data;
  ts = s->priv_data;
  pcr = -1;
  if (s->is_sdcard_disappear == '\0') {
    is_start = 1;
    cVar2 = tsRetransmitSiInfo(s,pts,idx);
    if (cVar2 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) tsRetransmitSiInfo() failed\x1b[0m\n",
               _pthread_cond_wait,"awplayer","tsWritePes",0x253,"tsWritePes",0x253);
      }
      cVar2 = -1;
    }
    else {
      ts->pat_packet_count = ts->pat_packet_count + 1;
      payload_size_local = payload_size;
      payload_local = payload;
      while (0 < payload_size_local) {
        val = ts_st->pid >> 8;
        if (is_start != 0) {
          val = val | 0x40;
        }
        buf[1] = (cdx_uint8)val;
        buf[2] = (cdx_uint8)ts_st->pid;
        ts_st->cc = ts_st->cc + 1U & 0xf;
        buf[3] = (byte)ts_st->cc | 0x10;
        q = buf + 4;
        buf[0] = 'G';
        write_pcr = 0;
        if (is_start != 0) {
          buf[4] = '\0';
          buf[5] = '\0';
          buf[6] = '\x01';
          private_code = 0;
          if (((st->codec).codec_id == MUX_CODEC_ID_H264) ||
             ((st->codec).codec_id == MUX_CODEC_ID_H265)) {
            buf[7] = 0xe0;
          }
          else if ((st->codec).codec_id == MUX_CODEC_ID_ADPCM) {
            buf[7] = 0xbd;
          }
          else {
            buf[7] = 0xc0;
          }
          header_len = 0;
          flags = 0;
          stuffingbytes = 2;
          if (pts != -1) {
            header_len = 7;
            flags = 0x80;
          }
          len = payload_size_local + header_len + 3;
          if (0xffff < len) {
            len = 0;
          }
          buf[8] = (cdx_uint8)((uint)len >> 8);
          buf[9] = (cdx_uint8)len;
          val = 0x80;
          if ((st->codec).codec_type == CODEC_TYPE_DATA) {
            val = 0x84;
          }
          buf[10] = (cdx_uint8)val;
          buf[0xb] = (cdx_uint8)flags;
          q = buf + 0xd;
          buf[0xc] = (cdx_uint8)header_len;
          if (pts != -1) {
            tsWritePts(q,flags >> 6,pts);
            q = q + 5;
          }
          pcVar1 = q + 1;
          *q = 0xff;
          q = pcVar1;
          pcVar1 = q + 1;
          *q = 0xff;
          q = pcVar1;
          if (private_code != 0) {
            pcVar1 = q + 1;
            *q = (cdx_uint8)private_code;
            q = pcVar1;
          }
          is_start = 0;
        }
        header_len = (int)q - (int)buf;
        len = 0xbc - header_len;
        if (payload_size_local < len) {
          len = payload_size_local;
        }
        stuffing_len = (0xbc - header_len) - len;
        if (0 < stuffing_len) {
          if ((buf[3] & 0x20) == 0) {
            memmove(buf + (long)stuffing_len + 4,buf + 4,(long)(header_len + -4));
            buf[3] = buf[3] | 0x20;
            buf[4] = (char)stuffing_len + 0xff;
            if (1 < stuffing_len) {
              buf[5] = '\0';
              memset(buf + 6,0xff,(long)(stuffing_len + -2));
            }
          }
          else {
            afc_len = buf[4] + 1;
            memmove(buf + (long)afc_len + (long)stuffing_len + 4,buf + (long)afc_len + 4,
                    (long)(int)(header_len - (buf[4] + 5)));
            buf[4] = buf[4] + (char)stuffing_len;
            memset(buf + (long)afc_len + 4,0xff,(long)stuffing_len);
          }
        }
        memcpy(auStack_54 + -(long)len,payload_local,(long)len);
        payload_local = payload_local + len;
        payload_size_local = payload_size_local - len;
        ts->cache_size = ts->cache_size + 0xbc;
        ts->cache_size_total = ts->cache_size_total + 0xbc;
        memcpy(ts->ts_write_ptr,buf,0xbc);
        ts->ts_write_ptr = ts->ts_write_ptr + 0xbc;
        if (ts->ts_cache_end < ts->ts_write_ptr) {
          ts->ts_write_ptr = ts->ts_cache_start;
        }
        if ((s->output_buffer_mode != 2) && (0x2efff < ts->cache_size)) {
          ret = tsWriteBufferStream((s->fs_writer_info).mp_fs_writer,(char *)ts->ts_read_ptr,0x5e00)
          ;
          if (ret < 0) {
            s->is_sdcard_disappear = '\x01';
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) sdcard may be disappear!\x1b[0m\n",
                     _pthread_cond_wait,"awplayer","tsWritePes",0x2fe,"tsWritePes",0x2fe);
            }
            return ret;
          }
          ts->ts_read_ptr = ts->ts_read_ptr + 0x5e00;
          ts->cache_size = ts->cache_size - 0x5e00;
          ts->cache_page_num = ts->cache_page_num + 1;
          if (ts->ts_cache_end < ts->ts_read_ptr) {
            ts->ts_read_ptr = ts->ts_cache_start;
          }
        }
      }
      cVar2 = 0;
    }
  }
  else {
    cVar2 = -1;
  }
  return cVar2;
}

