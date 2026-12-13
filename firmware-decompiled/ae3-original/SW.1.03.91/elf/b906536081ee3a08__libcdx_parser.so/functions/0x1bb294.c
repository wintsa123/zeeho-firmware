// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamRead 的调用。
// rea decompile_all
// name: CreateXINGSeeker
// address: 0x1bb294
// body: available
// range: 0x1bb294-0x1bb81f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

XINGSeeker * CreateXINGSeeker(CdxParserT *parser,cdx_int64 firstFramePos)

{
  long lVar1;
  bool bVar2;
  int32_t iVar3;
  int iVar4;
  cdx_int32 cVar5;
  uint32_t uVar6;
  cdx_bool cVar7;
  uint32_t uVar8;
  cdx_int64 firstFramePos_local;
  CdxParserT *parser_local;
  int32_t mSamplePerFrame;
  int32_t mNumChannels;
  int32_t samplingRate;
  size_t xingFramesize;
  uint8_t ucBuffer [4];
  int32_t nFrames;
  uint32_t flags;
  int32_t xingbase;
  uint8_t nVersion;
  int32_t header;
  MP3ParserImpl *mp3;
  int32_t offset;
  XINGSeeker *seeker;
  cdx_int32 noSeeker;
  
  bVar2 = false;
  if (parser == (CdxParserT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mMp3 file parser lib has not been initiated!\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","CreateXINGSeeker",0x24a);
    }
    return (XINGSeeker *)0x0;
  }
  seeker = malloc(0x88);
  memset(seeker,0,0x88);
  seeker->mFirstFramePos = firstFramePos;
  iVar4 = (int)firstFramePos;
  cVar5 = CdxStreamSeek(*(CdxStreamT **)(parser + 1),(long)iVar4,0);
  if (cVar5 == 0) {
    cVar5 = CdxStreamRead(*(CdxStreamT **)(parser + 1),ucBuffer,4);
    if (cVar5 < 4) {
      bVar2 = true;
    }
    else {
      uVar6 = MP3_U32_AT(ucBuffer);
      xingFramesize = 0;
      samplingRate = 0;
      mSamplePerFrame = 0;
      cVar7 = GetMPEGAudioFrameSize
                        (uVar6,&xingFramesize,&samplingRate,&mNumChannels,(int32_t *)0x0,
                         &mSamplePerFrame);
      if (cVar7 == 0) {
        bVar2 = true;
      }
      else {
        seeker->mFirstFramePos = seeker->mFirstFramePos + xingFramesize;
        if ((ucBuffer[1] >> 3 & 1) == 0) {
          if (mNumChannels == 1) {
            offset = iVar4 + 0xd;
          }
          else {
            offset = iVar4 + 0x15;
          }
        }
        else if (mNumChannels == 1) {
          offset = iVar4 + 0x15;
        }
        else {
          offset = iVar4 + 0x24;
        }
        iVar3 = offset;
        cVar5 = CdxStreamSeek(*(CdxStreamT **)(parser + 1),(long)offset,0);
        if (cVar5 == 0) {
          cVar5 = CdxStreamRead(*(CdxStreamT **)(parser + 1),ucBuffer,4);
          if (cVar5 < 4) {
            bVar2 = true;
          }
          else if (((((ucBuffer[0] == 0x58) && (ucBuffer[1] == 0x69)) && (ucBuffer[2] == 0x6e)) &&
                   (ucBuffer[3] == 0x67)) ||
                  (((ucBuffer[0] == 0x49 && (ucBuffer[1] == 0x6e)) &&
                   ((ucBuffer[2] == 0x66 && (ucBuffer[3] == 0x6f)))))) {
            cVar5 = CdxStreamSeek(*(CdxStreamT **)(parser + 1),(long)(offset + 4),0);
            if (cVar5 == 0) {
              cVar5 = CdxStreamRead(*(CdxStreamT **)(parser + 1),ucBuffer,4);
              if (cVar5 < 4) {
                bVar2 = true;
              }
              else {
                uVar6 = MP3_U32_AT(ucBuffer);
                iVar4 = offset + 8;
                if ((uVar6 & 1) != 0) {
                  cVar5 = CdxStreamSeek(*(CdxStreamT **)(parser + 1),(long)(offset + 8),0);
                  if (cVar5 != 0) {
                    bVar2 = true;
                    goto LAB_001bb7fc;
                  }
                  cVar5 = CdxStreamRead(*(CdxStreamT **)(parser + 1),ucBuffer,4);
                  if (cVar5 < 4) {
                    bVar2 = true;
                    goto LAB_001bb7fc;
                  }
                  uVar8 = MP3_U32_AT(ucBuffer);
                  if (uVar8 != 0) {
                    lVar1 = 0;
                    if ((long)samplingRate != 0) {
                      lVar1 = ((long)(int)uVar8 * (long)mSamplePerFrame * 1000000) /
                              (long)samplingRate;
                    }
                    seeker->mDurationUs = lVar1;
                  }
                  iVar4 = offset + 0xc;
                }
                offset = iVar4;
                if ((uVar6 & 2) != 0) {
                  cVar5 = CdxStreamSeek(*(CdxStreamT **)(parser + 1),(long)offset,0);
                  if (cVar5 != 0) {
                    bVar2 = true;
                    goto LAB_001bb7fc;
                  }
                  cVar5 = CdxStreamRead(*(CdxStreamT **)(parser + 1),ucBuffer,4);
                  if (cVar5 < 4) {
                    bVar2 = true;
                    goto LAB_001bb7fc;
                  }
                  uVar8 = MP3_U32_AT(ucBuffer);
                  seeker->mSizeBytes = uVar8;
                  offset = offset + 4;
                }
                if ((uVar6 & 4) != 0) {
                  cVar5 = CdxStreamSeek(*(CdxStreamT **)(parser + 1),(long)offset,0);
                  if (cVar5 != 0) {
                    bVar2 = true;
                    goto LAB_001bb7fc;
                  }
                  cVar5 = CdxStreamRead(*(CdxStreamT **)(parser + 1),seeker->mTOC,99);
                  if (cVar5 < 99) {
                    bVar2 = true;
                    goto LAB_001bb7fc;
                  }
                  seeker->mTOCValid = 1;
                }
                cVar5 = CdxStreamSeek(*(CdxStreamT **)(parser + 1),(long)(iVar3 + 0x8d),0);
                if (cVar5 == 0) {
                  cVar5 = CdxStreamRead(*(CdxStreamT **)(parser + 1),ucBuffer,3);
                  if (cVar5 == 3) {
                    seeker->mEncoderDelay = (uint)ucBuffer[0] * 0x10 + (uint)(ucBuffer[1] >> 4);
                    seeker->mEncoderPadding = (ucBuffer[1] & 0xf) * 0x100 + (uint)ucBuffer[2];
                  }
                }
                else {
                  bVar2 = true;
                }
              }
            }
            else {
              bVar2 = true;
            }
          }
          else {
            bVar2 = true;
          }
        }
        else {
          bVar2 = true;
        }
      }
    }
  }
  else {
    bVar2 = true;
  }
LAB_001bb7fc:
  if (bVar2) {
    free(seeker);
    seeker = (XINGSeeker *)0x0;
  }
  return seeker;
}

