// 功能：读取 frame_header_。
// rea decompile_all
// name: read_frame_header_
// address: 0x1b6454
// body: available
// range: 0x1b6454-0x1b7003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_bool read_frame_header_(cdx_uint8 *src,FlacParserImplS *impl)

{
  uint uVar1;
  byte bVar2;
  cdx_uint8 cVar3;
  cdx_bool cVar4;
  FlacParserImplS *impl_local;
  cdx_uint8 *src_local;
  uint raw_header_len;
  cdx_uint8 raw_header [16];
  cdx_uint64 xx;
  cdx_uint32 x;
  cdx_uint8 crc8;
  cdx_uint32 _x_1;
  cdx_uint32 _x;
  cdx_bool is_unparseable;
  uint sample_rate_hint;
  uint blocksize_hint;
  uint i;
  
  blocksize_hint = 0;
  sample_rate_hint = 0;
  is_unparseable = 0;
  raw_header[0] = *src;
  raw_header[1] = src[1];
  raw_header_len = 2;
  if ((CONCAT11(raw_header[0],raw_header[1]) & 0xfffe) != 0xfff8) {
    printf("%s: %s <%s:%u>: \x1b[40;31m+++++++++++++Sync header error+++++++++++\x1b[0m\n",
           _pthread_mutex_destroy,"CdxFlacParser","read_frame_header_",0xf3);
    return 0;
  }
  if ((raw_header[1] & 2) != 0) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Sync head error at bit 15!\n",_pthread_join,"CdxFlacParser",
             "read_frame_header_",0xfa);
    }
    is_unparseable = 1;
  }
  for (i = 0; i < 2; i = i + 1) {
    x = (cdx_uint32)src[raw_header_len];
    if (x == 0xff) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: Sync head error at byte 2,3!\n",_pthread_join,"CdxFlacParser",
               "read_frame_header_",0x119);
      }
      return 0;
    }
    raw_header[raw_header_len] = src[raw_header_len];
    raw_header_len = raw_header_len + 1;
  }
  uVar1 = (uint)(raw_header[2] >> 4);
  if (uVar1 < 6) {
    if (uVar1 < 2) {
      if (uVar1 == 0) {
        is_unparseable = 1;
      }
      else {
        if (uVar1 != 1) goto LAB_001b6694;
        impl->orgSampsPerFrm = 0xc0;
      }
    }
    else {
      impl->orgSampsPerFrm = 0x240 << (ulong)(uVar1 - 2 & 0x1f);
    }
  }
  else if (uVar1 < 8) {
    blocksize_hint = uVar1;
  }
  else if (uVar1 < 0x10) {
    impl->orgSampsPerFrm = 0x100 << (ulong)(uVar1 - 8 & 0x1f);
  }
  else {
LAB_001b6694:
    impl->orgSampsPerFrm = 0;
  }
  x = raw_header[2] & 0xf;
  if (x == 7) {
    impl->orgSr = 24000;
  }
  else if (x < 8) {
    if (x == 3) {
      impl->orgSr = 0x2ee00;
    }
    else if (x < 4) {
      if (x == 1) {
        impl->orgSr = 0x15888;
      }
      else if (x < 2) {
        if (impl->orgSr == 0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: Sync head error at impl->orgSr == 0!\n",_pthread_join,
                   "CdxFlacParser","read_frame_header_",0x146);
          }
          is_unparseable = 1;
        }
        else {
          impl->orgSr = impl->ulSampleRate;
        }
      }
      else {
        impl->orgSr = 0x2b110;
      }
    }
    else if (x == 5) {
      impl->orgSr = 16000;
    }
    else if (x < 6) {
      impl->orgSr = 8000;
    }
    else {
      impl->orgSr = 0x5622;
    }
  }
  else if (x == 0xb) {
    impl->orgSr = 96000;
  }
  else if (x < 0xc) {
    if (x == 9) {
      impl->orgSr = 0xac44;
    }
    else if (x < 10) {
      impl->orgSr = 32000;
    }
    else {
      impl->orgSr = 48000;
    }
  }
  else if (x < 0xf) {
    sample_rate_hint = x;
  }
  else {
    if (x == 0xf) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: Sync head error at unknown Sr !\n",_pthread_join,"CdxFlacParser",
               "read_frame_header_",0x171);
      }
      return 0;
    }
    impl->orgSr = 0;
  }
  bVar2 = raw_header[3] >> 4;
  x = (cdx_uint32)bVar2;
  if ((bVar2 & 8) == 0) {
    impl->orgChans = x + 1;
    impl->orgChanAsign = FLAC__CHANNEL_ASSIGNMENT_INDEPENDENT;
  }
  else {
    impl->orgChans = 2;
    if ((x & 7) == 1) {
      impl->orgChanAsign = FLAC__CHANNEL_ASSIGNMENT_RIGHT_SIDE;
    }
    else if ((bVar2 & 7) == 0) {
      impl->orgChanAsign = FLAC__CHANNEL_ASSIGNMENT_LEFT_SIDE;
    }
    else if ((x & 7) == 2) {
      impl->orgChanAsign = FLAC__CHANNEL_ASSIGNMENT_MID_SIDE;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: Sync head error at unknown chanasign !\n",_pthread_join,
               "CdxFlacParser","read_frame_header_",0x188);
      }
      is_unparseable = 1;
    }
  }
  x = raw_header[3] >> 1 & 7;
  if (x != 3) {
    if (x < 4) {
      if (x == 1) {
        impl->orgSampbit = 8;
      }
      else if (x < 2) {
        if (impl->ulBitsSample == 0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: Sync head error at impl->orgSampbit !\n",_pthread_join,
                   "CdxFlacParser","read_frame_header_",0x19a);
          }
          is_unparseable = 1;
        }
        else {
          impl->orgSampbit = impl->ulBitsSample;
        }
      }
      else {
        impl->orgSampbit = 0xc;
      }
      goto LAB_001b6b20;
    }
    if (x == 5) {
      impl->orgSampbit = 0x14;
      goto LAB_001b6b20;
    }
    if (x < 5) {
      impl->orgSampbit = 0x10;
      goto LAB_001b6b20;
    }
    if (x == 6) {
      impl->orgSampbit = 0x18;
      goto LAB_001b6b20;
    }
    if (x != 7) {
      impl->orgSampbit = 0;
      goto LAB_001b6b20;
    }
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: Sync head error at unknown Sampbit !\n",_pthread_join,"CdxFlacParser",
           "read_frame_header_",0x1af);
  }
  is_unparseable = 1;
LAB_001b6b20:
  if ((raw_header[3] & 1) != 0) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Sync head error at bit 31\n",_pthread_join,"CdxFlacParser",
             "read_frame_header_",0x1ba);
    }
    is_unparseable = 1;
  }
  if (((raw_header[1] & 1) == 0) || (impl->minBlocksize == impl->maxBlocksize)) {
    cVar4 = Flac__bitreader_read_utf8_uint32(src + raw_header_len,&x,raw_header,&raw_header_len);
    if (cVar4 == 0) {
      return 0;
    }
    if (x == 0xffffffff) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: Sync head error at fixed blocksize uft32!\n",_pthread_join,
               "CdxFlacParser","read_frame_header_",0x1d6);
      }
      return 0;
    }
  }
  else {
    cVar4 = Flac__bitreader_read_utf8_uint64(src + raw_header_len,&xx,raw_header,&raw_header_len);
    if (cVar4 == 0) {
      return 0;
    }
    if (xx == 0xffffffffffffffff) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: Sync head error at variable blocksize uft64!\n",_pthread_join,
               "CdxFlacParser","read_frame_header_",0x1ca);
      }
      return 0;
    }
  }
  if (blocksize_hint != 0) {
    x = (cdx_uint32)src[raw_header_len];
    uVar1 = raw_header_len + 1;
    raw_header[raw_header_len] = src[raw_header_len];
    if (blocksize_hint == 7) {
      _x = (cdx_uint32)src[uVar1];
      raw_header[uVar1] = src[uVar1];
      x = x << 8 | _x;
      uVar1 = raw_header_len + 2;
    }
    raw_header_len = uVar1;
    impl->orgSampsPerFrm = x + 1;
  }
  if (sample_rate_hint != 0) {
    x = (cdx_uint32)src[raw_header_len];
    uVar1 = raw_header_len + 1;
    raw_header[raw_header_len] = src[raw_header_len];
    if (sample_rate_hint != 0xc) {
      _x_1 = (cdx_uint32)src[uVar1];
      raw_header[uVar1] = src[uVar1];
      x = x << 8 | _x_1;
      uVar1 = raw_header_len + 2;
    }
    raw_header_len = uVar1;
    if (sample_rate_hint == 0xc) {
      impl->orgSr = x * 1000;
    }
    else if (sample_rate_hint == 0xd) {
      impl->orgSr = x;
    }
    else {
      impl->orgSr = x * 10;
    }
  }
  if ((impl->ulSampleRate == 0) || (impl->orgSr == impl->ulSampleRate)) {
    if ((impl->orgSampsPerFrm < impl->minBlocksize) || (impl->maxBlocksize < impl->orgSampsPerFrm))
    {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: orgSampsPerFrm : %d, min : %d, max : %d\n",_pthread_join,
               "CdxFlacParser","read_frame_header_",0x204,impl->orgSampsPerFrm,impl->minBlocksize,
               impl->maxBlocksize);
      }
      cVar4 = 0;
    }
    else {
      crc8 = src[raw_header_len];
      x = (cdx_uint32)crc8;
      cVar3 = Crc8(raw_header,raw_header_len);
      if (crc8 == cVar3) {
        if (is_unparseable == 0) {
          cVar4 = 1;
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: Sync head error at unparseable\n",_pthread_join,"CdxFlacParser",
                   "read_frame_header_",0x215);
          }
          cVar4 = 0;
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: Sync head error at crc\n",_pthread_join,"CdxFlacParser",
                 "read_frame_header_",0x20d);
        }
        cVar4 = 0;
      }
    }
  }
  else {
    cVar4 = 0;
  }
  return cVar4;
}

