// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamRead 的调用。
// rea decompile_all
// name: CreateVBRISeeker
// address: 0x1bba1c
// body: available
// range: 0x1bba1c-0x1bbfc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

VBRISeeker * CreateVBRISeeker(CdxParserT *parser,cdx_int64 postId3Pos)

{
  uint param6;
  ulong uVar1;
  bool bVar2;
  uint16_t uVar3;
  uint16_t uVar4;
  uint16_t uVar5;
  cdx_int32 cVar6;
  uint32_t uVar7;
  cdx_bool cVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  size_t __size;
  void *buf;
  cdx_int64 postId3Pos_local;
  CdxParserT *parser_local;
  uint8_t vbriHeader [26];
  int32_t sampleRate;
  size_t frameSize;
  uint8_t header [4];
  uint8_t *buffer;
  size_t totalEntrySize;
  size_t scale;
  size_t entrySize;
  size_t numEntries;
  int64_t durationUs;
  size_t numFrames;
  uint32_t tmp;
  ssize_t n;
  cdx_int64 pos;
  MP3ParserImpl *mp3;
  uint32_t numBytes;
  size_t i;
  cdx_int64 offset;
  VBRISeeker *seeker;
  cdx_int32 noSeeker;
  
  bVar2 = false;
  seeker = (VBRISeeker *)0x0;
  if (parser == (CdxParserT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mMp3 file parser lib has not been initiated!\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","CreateVBRISeeker",0x2fc);
    }
    seeker = (VBRISeeker *)0x0;
  }
  else {
    cVar6 = CdxStreamSeek(*(CdxStreamT **)(parser + 1),postId3Pos,0);
    if (cVar6 == 0) {
      cVar6 = CdxStreamRead(*(CdxStreamT **)(parser + 1),header,4);
      if (cVar6 < 4) {
        seeker = (VBRISeeker *)0x0;
      }
      else {
        uVar7 = MP3_U32_AT(header);
        cVar8 = GetMPEGAudioFrameSize
                          (uVar7,&frameSize,&sampleRate,(int32_t *)0x0,(int32_t *)0x0,(int32_t *)0x0
                          );
        if (cVar8 == 0) {
          seeker = (VBRISeeker *)0x0;
        }
        else {
          cVar6 = CdxStreamSeek(*(CdxStreamT **)(parser + 1),postId3Pos + 0x24,0);
          if (cVar6 == 0) {
            cVar6 = CdxStreamRead(*(CdxStreamT **)(parser + 1),vbriHeader,0x1a);
            if (cVar6 < 0x1a) {
              seeker = (VBRISeeker *)0x0;
            }
            else {
              iVar9 = memcmp(vbriHeader,&DAT_001f4bb0,4);
              if (iVar9 == 0) {
                uVar7 = MP3_U32_AT(vbriHeader + 0xe);
                if (sampleRate < 32000) {
                  lVar10 = 0x240;
                }
                else {
                  lVar10 = 0x480;
                }
                uVar1 = 0;
                if ((long)sampleRate != 0) {
                  uVar1 = (lVar10 * (ulong)uVar7 * 1000000) / (ulong)(long)sampleRate;
                }
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: duration = %.2f secs\n",_pthread_join,"awplayer",
                         "CreateVBRISeeker",0x325,(double)uVar1 / 1000000.0);
                }
                uVar3 = MP3_U16_AT(vbriHeader + 0x12);
                uVar4 = MP3_U16_AT(vbriHeader + 0x16);
                uVar11 = (ulong)uVar4;
                uVar5 = MP3_U16_AT(vbriHeader + 0x14);
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: %d entries, scale=%d, size_per_entry=%d\n",_pthread_join,
                         "awplayer","CreateVBRISeeker",0x32d,(uint)uVar3,(uint)uVar5,(uint)uVar4);
                }
                __size = uVar3 * uVar11;
                buf = malloc(__size);
                cVar6 = CdxStreamSeek(*(CdxStreamT **)(parser + 1),postId3Pos + 0x24,0);
                if (cVar6 == 0) {
                  cVar6 = CdxStreamRead(*(CdxStreamT **)(parser + 1),buf,(cdx_int32)__size);
                  if ((long)cVar6 < (long)__size) {
                    bVar2 = true;
                  }
                  else {
                    seeker = malloc(0x1018);
                    memset(seeker,0,0x1018);
                    seeker->mBasePos = postId3Pos + frameSize;
                    if (uVar1 != 0) {
                      seeker->mDurationUs = uVar1;
                    }
                    memset(seeker->mSegments,0,0x1000);
                    offset = postId3Pos;
                    for (i = 0; i < uVar3; i = i + 1) {
                      if (uVar11 == 2) {
                        uVar4 = MP3_U16_AT((uint8_t *)((long)buf + i * 2));
                        numBytes = (uint32_t)uVar4;
                      }
                      else if (uVar11 == 3) {
                        numBytes = MP3_U24_AT((uint8_t *)((long)buf + i * 3));
                      }
                      else if (uVar11 == 1) {
                        numBytes = (uint32_t)*(byte *)((long)buf + i);
                      }
                      else {
                        numBytes = MP3_U32_AT((uint8_t *)((long)buf + i * 4));
                      }
                      param6 = numBytes * uVar5;
                      seeker->mSegments[i] = param6;
                      seeker->mSegmentsize = seeker->mSegmentsize + 1;
                      if (_GLOBAL_LOG_LEVEL < 3) {
                        printf("%s: %s <%s:%u>: entry #%d: %d offset %08lld\n",_pthread_join,
                               "awplayer","CreateVBRISeeker",0x363,(int)i,param6,offset);
                      }
                      offset = offset + (ulong)param6;
                    }
                    if (_GLOBAL_LOG_LEVEL < 5) {
                      printf("%s: %s <%s:%u>: Found VBRI header.\n",_MD5_Update,"awplayer",
                             "CreateVBRISeeker",0x367);
                    }
                  }
                }
                else {
                  bVar2 = true;
                }
                if (buf != (void *)0x0) {
                  free(buf);
                }
                if ((bVar2) && (seeker != (VBRISeeker *)0x0)) {
                  free(seeker);
                  seeker = (VBRISeeker *)0x0;
                }
              }
              else {
                seeker = (VBRISeeker *)0x0;
              }
            }
          }
          else {
            seeker = (VBRISeeker *)0x0;
          }
        }
      }
    }
    else {
      seeker = (VBRISeeker *)0x0;
    }
  }
  return seeker;
}

