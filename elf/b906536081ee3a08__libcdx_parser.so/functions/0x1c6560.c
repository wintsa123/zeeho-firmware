// 功能：功能未能确认；可见对 memcmp、memcpy 的调用。
// rea decompile_all
// name: Mp3Probe
// address: 0x1c6560
// body: available
// range: 0x1c6560-0x1c6c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001c68c4) */
/* WARNING: Removing unreachable block (ram,0x001c68e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 Mp3Probe(CdxStreamProbeDataT *p)

{
  uint header_00;
  uint param5;
  bool bVar1;
  int iVar2;
  cdx_bool cVar3;
  cdx_char *pcVar4;
  CdxStreamProbeDataT *p_local;
  size_t test_frame_size;
  cdx_uint8 tmp_1 [4];
  cdx_int32 NumSamples;
  cdx_int32 bitrate;
  cdx_int32 num_channels;
  cdx_int32 sample_rate;
  size_t frame_size;
  cdx_uint8 id3header [10];
  cdx_uint8 buf [1024];
  cdx_uint32 out_header;
  cdx_uint32 test_header;
  cdx_uint32 header;
  cdx_int32 totalBytesRead;
  cdx_int32 len;
  cdx_uint32 match_header;
  cdx_int64 post_id3_pos;
  cdx_uint8 *source;
  cdx_int32 j;
  cdx_int64 test_pos;
  cdx_uint8 *tmp;
  cdx_int32 reachEOS;
  cdx_int32 remainingBytes;
  cdx_int32 bytesToRead;
  cdx_int32 valid;
  cdx_int64 pos;
  cdx_int64 pos1;
  cdx_int64 inout_pos;
  
  pcVar4 = p->buf;
  inout_pos = 0;
  pos1 = 0;
  while( true ) {
    pos1 = pos1 + 10;
    if ((long)(ulong)p->len < pos1) {
      return 0;
    }
    id3header._0_8_ = *(undefined8 *)(pcVar4 + inout_pos);
    id3header._8_2_ = *(undefined2 *)(pcVar4 + inout_pos + 8);
    iVar2 = memcmp(&DAT_001f6550,id3header,3);
    if (iVar2 != 0) break;
    inout_pos = inout_pos +
                (int)(((id3header[6] & 0x7f) << 0x15 | (id3header[7] & 0x7f) << 0xe |
                       (id3header[8] & 0x7f) << 7 | id3header[9] & 0x7f) + 10);
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: Wav parser : skipped ID3 tag, new starting offset is %lld (0x%016llx)\n"
             ,_MD5_Final,"awplayer","Mp3Probe",0x2dd,inout_pos,inout_pos);
    }
    if (inout_pos != 0) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: Wav parser : this is ID3 first : %lld\n",_MD5_Final,"awplayer",
               "Mp3Probe",0x2e0,inout_pos);
      }
      return 0;
    }
  }
  pos = inout_pos;
  valid = 0;
  remainingBytes = 0;
  bVar1 = false;
  tmp = buf;
  do {
    if (inout_pos + 0xc000 <= pos) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: giving up at offset %lld\n",_pthread_join,"awplayer","Mp3Probe",
               0x2f5,pos);
        return valid;
      }
      return valid;
    }
    if (remainingBytes < 4) {
      if (bVar1) {
        return valid;
      }
      memcpy(buf,tmp,(long)remainingBytes);
      bytesToRead = 0x400 - remainingBytes;
      if ((long)(ulong)p->len < remainingBytes + pos + (long)bytesToRead) {
        bVar1 = true;
        bytesToRead = (p->len - (int)pos) - remainingBytes;
      }
      memcpy(buf + remainingBytes,pcVar4 + remainingBytes + pos,(long)bytesToRead);
      remainingBytes = bytesToRead + remainingBytes;
      tmp = buf;
    }
    else {
      header_00 = (uint)*tmp << 0x18 | (uint)tmp[1] << 0x10 | (uint)tmp[2] << 8 | (uint)tmp[3];
      cVar3 = GetMPEGAudioFrameSize
                        (header_00,&frame_size,&sample_rate,&num_channels,&bitrate,&NumSamples);
      if (cVar3 == 0) {
        pos = pos + 1;
        tmp = tmp + 1;
        remainingBytes = remainingBytes + -1;
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: found possible 1st frame at %lld (header = 0x%08x)\n",
                 _pthread_join,"awplayer","Mp3Probe",0x329,pos,header_00);
        }
        test_pos = pos + frame_size;
        valid = 1;
        for (j = 0; j < 6; j = j + 1) {
          if ((long)(ulong)p->len < test_pos + 4) {
            valid = 0;
            break;
          }
          tmp_1 = *(cdx_uint8 (*) [4])(pcVar4 + test_pos);
          param5 = (int)tmp_1 << 0x18 | ((uint)tmp_1 >> 8 & 0xff) << 0x10 |
                   ((uint)tmp_1 >> 0x10 & 0xff) << 8 | (uint)tmp_1 >> 0x18;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: subsequent header is %08x\n",_pthread_join,"awplayer","Mp3Probe"
                   ,0x33e,param5);
          }
          if (((param5 ^ header_00) & 0xfffe0c00) != 0) {
            valid = 0;
            break;
          }
          cVar3 = GetMPEGAudioFrameSize
                            (param5,&test_frame_size,&sample_rate,&num_channels,&bitrate,&NumSamples
                            );
          if (cVar3 == 0) {
            valid = 0;
            break;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: found subsequent frame #%d at %lld\n",_pthread_join,"awplayer",
                   "Mp3Probe",0x34c,j + 2,test_pos);
          }
          test_pos = test_pos + test_frame_size;
        }
        if (valid == 0) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: Wav parser : no dice, no valid sequence of frames found.\n",
                   _usleep,"awplayer","Mp3Probe",0x355);
          }
        }
        else {
          inout_pos = pos;
        }
        pos = pos + 1;
        tmp = tmp + 1;
        remainingBytes = remainingBytes + -1;
      }
    }
    if (valid != 0) {
      return valid;
    }
  } while( true );
}

