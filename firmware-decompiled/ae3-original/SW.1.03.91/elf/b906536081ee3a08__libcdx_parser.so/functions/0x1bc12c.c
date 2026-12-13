// 功能：功能未能确认；可见对 CdxStreamSeek、memcpy 的调用。
// rea decompile_all
// name: Mp3HeadResync
// address: 0x1bc12c
// body: available
// range: 0x1bc12c-0x1bc9a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_bool Mp3HeadResync(CdxParserT *parser,cdx_uint32 matchHeader,cdx_int64 *inoutPos,
                      cdx_int64 *postId3Pos,cdx_int32 *outHead)

{
  int iVar1;
  cdx_int32 cVar2;
  cdx_bool cVar3;
  cdx_uint8 acStack_520 [1024];
  cdx_int32 *outHead_local;
  cdx_int64 *postId3Pos_local;
  cdx_int64 *inoutPos_local;
  cdx_uint32 matchHeader_local;
  CdxParserT *parser_local;
  int32_t testBitRate;
  int32_t testNumChannels;
  int32_t testSampleRate;
  size_t test_frame_size;
  uint8_t tmp_1 [4];
  int32_t mBitRate;
  int32_t mNumChannels;
  int32_t mSampleRate;
  size_t mFrameSize;
  uint32_t test_header;
  cdx_uint32 header;
  int32_t totalBytesRead;
  int32_t bytesToRead;
  cdx_uint8_0_ *buf;
  undefined8 local_48;
  MP3ParserImpl *mp3;
  cdx_bool ret;
  int32_t avgbitrate;
  int32_t j;
  cdx_int64 test_pos;
  cdx_uint8 *tmp;
  cdx_bool reachEOS;
  int32_t remainingBytes;
  cdx_int64 pos;
  cdx_bool valid;
  
  ret = 0;
  mp3 = (MP3ParserImpl *)parser;
  if (parser == (CdxParserT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mMp3 file parser lib has not been initiated!\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","Mp3HeadResync",0x3a0);
    }
  }
  else {
    pos = *inoutPos;
    cVar2 = CdxStreamSeek(*(CdxStreamT **)(parser + 1),pos,0);
    if (cVar2 == 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: pos %lld\n",_pthread_join,"awplayer","Mp3HeadResync",0x3c9,pos);
      }
      valid = 0;
      local_48 = 0x3ff;
      buf = acStack_520;
      bytesToRead = 0x400;
      totalBytesRead = 0;
      remainingBytes = 0;
      reachEOS = 0;
      tmp = buf;
      do {
        if (mp3->exitFlag != 0) {
          mp3->mStatus = 0;
          return 0;
        }
        if (*inoutPos + 0x20000 <= pos) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: giving up at offset %lld\n",_pthread_join,"awplayer",
                   "Mp3HeadResync",0x3da,pos);
          }
          break;
        }
        if (remainingBytes < 4) {
          if (reachEOS != 0) break;
          memcpy(buf,tmp,(long)remainingBytes);
          bytesToRead = 0x400 - remainingBytes;
          cVar2 = CdxStreamSeek(mp3->stream,remainingBytes + pos,0);
          if (cVar2 != 0) {
            return ret;
          }
          cVar2 = CdxStreamRead(mp3->stream,buf + remainingBytes,bytesToRead);
          if (cVar2 < 1) break;
          reachEOS = (cdx_bool)(cVar2 != bytesToRead);
          totalBytesRead = cVar2 + remainingBytes;
          tmp = buf;
          remainingBytes = totalBytesRead;
        }
        else {
          header = MP3_U32_AT(tmp);
          if ((matchHeader == 0) || (((header ^ matchHeader) & 0xfffe0c00) == 0)) {
            cVar3 = GetMPEGAudioFrameSize
                              (header,&mFrameSize,&mSampleRate,&mNumChannels,&mBitRate,
                               (int32_t *)0x0);
            if (cVar3 == 0) {
              pos = pos + 1;
              tmp = tmp + 1;
              remainingBytes = remainingBytes + -1;
            }
            else {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: found possible 1st frame at %lld (header = 0x%08x) mFrameSize %d, mBitRate : %d\n"
                       ,_pthread_join,"awplayer","Mp3HeadResync",0x407,pos,header,(int)mFrameSize,
                       mBitRate);
              }
              test_pos = pos + mFrameSize;
              valid = 1;
              avgbitrate = mBitRate;
              for (j = 0; j < 0x27; j = j + 1) {
                cVar2 = CdxStreamSeek(mp3->stream,test_pos,0);
                if (cVar2 != 0) {
                  if (j < 3) {
                    valid = 0;
                  }
                  break;
                }
                cVar2 = CdxStreamRead(mp3->stream,tmp_1,4);
                if (cVar2 < 4) {
                  if (j < 3) {
                    valid = 0;
                  }
                  break;
                }
                test_header = MP3_U32_AT(tmp_1);
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: subsequent header is %08x\n",_pthread_join,"awplayer",
                         "Mp3HeadResync",0x425,test_header);
                }
                if (((test_header ^ header) & 0xfffe0c00) != 0) {
                  if (j < 3) {
                    valid = 0;
                  }
                  break;
                }
                cVar3 = GetMPEGAudioFrameSize
                                  (test_header,&test_frame_size,&testSampleRate,&testNumChannels,
                                   &testBitRate,(int32_t *)0x0);
                if (cVar3 == 0) {
                  if (j < 3) {
                    valid = 0;
                  }
                  break;
                }
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: found subsequent frame #%d at %lld\n",_pthread_join,
                         "awplayer","Mp3HeadResync",0x43b,j + 2,test_pos);
                }
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: subsequent test_frame_size(%d), SR(%d), CH(%d), BITR(%d)\n"
                         ,_pthread_join,"awplayer","Mp3HeadResync",0x43d,(int)test_frame_size,
                         testSampleRate,testNumChannels,testBitRate);
                }
                test_pos = test_pos + test_frame_size;
                avgbitrate = avgbitrate + testBitRate;
              }
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: ==== Run for %d frame to calc avgbitrate ===\n",
                       _pthread_join,"awplayer","Mp3HeadResync",0x441,j + 1);
              }
              iVar1 = 0;
              if (j + 1 != 0) {
                iVar1 = avgbitrate / (j + 1);
              }
              avgbitrate = iVar1;
              if (valid == 0) {
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: no dice, no valid sequence of frames found.\n",
                         _pthread_join,"awplayer","Mp3HeadResync",0x44a);
                }
              }
              else {
                *inoutPos = pos;
                mp3->mavgBitRate = iVar1;
                if (outHead != (cdx_int32 *)0x0) {
                  *outHead = header;
                }
              }
              pos = pos + 1;
              tmp = tmp + 1;
              remainingBytes = remainingBytes + -1;
            }
          }
          else {
            pos = pos + 1;
            tmp = tmp + 1;
            remainingBytes = remainingBytes + -1;
          }
        }
      } while (valid == 0);
      if (valid != 0) {
        mp3->mFrameSize = (cdx_uint32)mFrameSize;
        mp3->mSampleRate = mSampleRate;
        mp3->mChannels = (cdx_uint16)mNumChannels;
        if (mp3->mavgBitRate == 0) {
          mp3->mBitRate = (int)((double)mBitRate * 1000.0);
        }
        else {
          mp3->mBitRate = (int)((double)mp3->mavgBitRate * 1000.0);
        }
      }
      ret = valid;
    }
  }
  return ret;
}

