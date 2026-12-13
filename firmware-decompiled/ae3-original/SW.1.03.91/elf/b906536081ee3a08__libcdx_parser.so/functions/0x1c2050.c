// 功能：功能未能确认；可见对 CdxStreamSize、CdxStreamAttribute 的调用。
// rea decompile_all
// name: AacInit
// address: 0x1c2050
// body: available
// range: 0x1c2050-0x1c343b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AacInit(CdxParserT *parameter)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  cdx_uint32 cVar5;
  cdx_int32 cVar6;
  int iVar7;
  int iVar8;
  cdx_int64 cVar9;
  CdxParserT *parameter_local;
  cdx_uint8 tempbuf [1024];
  uchar cBuf_1 [2];
  uchar cBuf [2];
  ADTSHeaderT fhADTS;
  int nLength;
  uchar *pBuf;
  AacParserImplS *impl;
  cdx_int32 readlen_1;
  uchar *pBuf_2;
  cdx_int32 readlen;
  uchar *pBuf_1;
  int frameOn_copy;
  int frameOn;
  int retVal;
  int nBytes;
  int i;
  int readlength_copy;
  int readlength;
  int needOffset;
  cdx_int32 ret;
  
  needOffset = 0;
  readlength_copy = 0;
  frameOn = 0;
  frameOn_copy = 0;
  cVar9 = CdxStreamSize(*(CdxStreamT **)(parameter + 1));
  *(cdx_int64 *)(parameter + 5) = cVar9;
  cVar5 = CdxStreamAttribute(*(CdxStreamT **)(parameter + 1));
  *(uint *)&parameter[6].ops = (uint)((cVar5 & 1) != 0);
  cVar6 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),&parameter[8].ops,0x1000);
  if (cVar6 == 0x1000) {
    while ((needOffset + 7 < 0x1000 &&
           (cVar6 = AacProbe((cdx_uint8 *)((long)&parameter[8].ops + (long)needOffset),
                             0x1000 - needOffset), cVar6 == 0))) {
      needOffset = needOffset + 1;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: First frame needOffset : %d\n",_pthread_join,"awplayer","AacInit",
             0x3c2,needOffset);
    }
    if (needOffset + 7 < 0x1000) {
      if (0 < needOffset) {
        FillReadBuffer((AacParserImplS *)parameter,(uchar *)&parameter[8].ops,
                       (uchar *)((long)&parameter[8].ops + (long)needOffset),0x1000,
                       0x1000 - needOffset);
      }
      readlength = needOffset;
      if ((((*(char *)&parameter[8].ops == 'A') && (*(char *)((long)&parameter[8].ops + 1) == 'D'))
          && (*(char *)((long)&parameter[8].ops + 2) == 'I')) &&
         (*(char *)((long)&parameter[8].ops + 3) == 'F')) {
        *(undefined4 *)((long)&parameter[7].ops + 4) = 2;
        iVar7 = UnpackADIFHeader((AacParserImplS *)parameter,(uchar *)&parameter[8].ops,0x1000);
        if (iVar7 != 0) {
LAB_001c32ec:
          parameter[0x1209].type = CDX_PARSER_MOV;
          *(undefined4 *)&parameter[8].field_0x4 = 0;
          parameter[6].type = CDX_PARSER_MOV;
          pthread_cond_signal((pthread_cond_t *)&parameter[1].ops);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: AAC ulDuration:%lld\n",_pthread_join,"awplayer","AacInit",0x580,
                   (longlong)parameter[4].ops);
          }
          return 0;
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mUnpackADIFHeader error\x1b[0m\n",_pthread_mutex_destroy
                 ,"awplayer","AacInit",0x3d8);
        }
      }
      else {
        for (i = 0; i < 0xfff; i = i + 1) {
          if ((*(char *)((long)&parameter[8].ops + (long)i) == -1) &&
             ((*(byte *)((long)&parameter[8].ops + (long)i + 1) & 0xf0) == 0xf0)) {
            *(undefined4 *)((long)&parameter[7].ops + 4) = 1;
            break;
          }
          if ((*(char *)((long)&parameter[8].ops + (long)i) == 'V') &&
             ((*(byte *)((long)&parameter[8].ops + (long)i + 1) & 0xe0) == 0xe0)) {
            *(undefined4 *)((long)&parameter[7].ops + 4) = 4;
            break;
          }
        }
        if (i == 0) {
          nBytes = 0;
          if (*(int *)((long)&parameter[7].ops + 4) == 1) {
            for (i = 0; i < 10; i = i + 1) {
              bVar4 = *(byte *)((long)&parameter[8].ops + (long)(nBytes + 1)) >> 1 & 3;
              fhADTS.ucSampRateIdx =
                   *(byte *)((long)&parameter[8].ops + (long)(nBytes + 2)) >> 2 & 0xf;
              fhADTS.ucChannelConfig =
                   (*(byte *)((long)&parameter[8].ops + (long)(nBytes + 2)) & 1) << 2 |
                   *(byte *)((long)&parameter[8].ops + (long)(nBytes + 3)) >> 6;
              uVar2 = (*(byte *)((long)&parameter[8].ops + (long)(nBytes + 3)) & 3) << 0xb |
                      (uint)*(byte *)((long)&parameter[8].ops + (long)(nBytes + 4)) << 3 |
                      (uint)(*(byte *)((long)&parameter[8].ops + (long)(nBytes + 5)) >> 5);
              if ((((bVar4 == 0) || (bVar4 == 3)) && (fhADTS.ucSampRateIdx < 0xc)) &&
                 ((fhADTS.ucChannelConfig < 8 && (uVar2 < 0x1001)))) {
                if (0x1000 - nBytes < (int)(uVar2 + 2)) {
                  if (*(int *)&parameter[6].ops == 0) {
                    memset(tempbuf,0,0x400);
                    for (readlen = uVar2 + nBytes + -0x1000; readlen != -1;
                        readlen = readlen + -0x400) {
                      if (readlen < 0x401) {
                        CdxStreamRead(*(CdxStreamT **)(parameter + 1),tempbuf,readlen);
                        cVar6 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),cBuf,2);
                        if (cVar6 == 2) goto LAB_001c2868;
                        if (_GLOBAL_LOG_LEVEL < 7) {
                          printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead error\x1b[0m\n",
                                 _pthread_mutex_destroy,"awplayer","AacInit",0x46e);
                        }
                        goto LAB_001c33d4;
                      }
                      CdxStreamRead(*(CdxStreamT **)(parameter + 1),tempbuf,0x400);
                    }
                    cBuf[0] = *(uchar *)((long)&parameter[8].ops + (long)(int)(uVar2 + nBytes));
                    cVar6 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),cBuf + 1,1);
                    if (cVar6 != 1) {
                      if (_GLOBAL_LOG_LEVEL < 7) {
                        printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead error\x1b[0m\n",
                               _pthread_mutex_destroy,"awplayer","AacInit",0x463);
                      }
                      goto LAB_001c33d4;
                    }
                  }
                  else {
                    cVar6 = CdxStreamSeek(*(CdxStreamT **)(parameter + 1),
                                          (long)(int)(uVar2 + readlength),0);
                    if (cVar6 != 0) {
                      if (_GLOBAL_LOG_LEVEL < 7) {
                        printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek error\x1b[0m\n",
                               _pthread_mutex_destroy,"awplayer","AacInit",0x452);
                      }
                      goto LAB_001c33d4;
                    }
                    CdxStreamRead(*(CdxStreamT **)(parameter + 1),cBuf,2);
                  }
LAB_001c2868:
                  pBuf_1 = cBuf;
                }
                else {
                  pBuf_1 = (uchar *)((long)&parameter[8].ops + (long)nBytes + (long)(int)uVar2);
                }
                if ((*pBuf_1 == 0xff) && ((pBuf_1[1] & 0xf0) == 0xf0)) break;
              }
              readlength = readlength + 1;
              nBytes = nBytes + 1;
              if (0x800 < readlength - needOffset) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mreadlength error\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","AacInit",0x48c);
                }
                goto LAB_001c33d4;
              }
            }
            if (i == 10) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mERRORFAMENUM error\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","AacInit",0x492);
              }
              goto LAB_001c33d4;
            }
            *(int *)&parameter[7].field_0x4 = sampRateTab[(int)(uint)fhADTS.ucSampRateIdx];
          }
          else {
            for (i = 0; i < 10; i = i + 1) {
              uVar3 = (*(byte *)((long)&parameter[8].ops + (long)(nBytes + 1)) & 0x1f) << 8 |
                      (uint)*(byte *)((long)&parameter[8].ops + (long)(nBytes + 2));
              uVar2 = uVar3 + 3;
              if (((*(byte *)((long)&parameter[8].ops + (long)nBytes) & 0xc0) == 0) &&
                 (uVar2 < 0x1001)) {
                if (0x1000 - nBytes < (int)(uVar3 + 5)) {
                  if (*(int *)&parameter[6].ops == 0) {
                    memset(tempbuf,0,0x400);
                    for (readlen_1 = uVar2 + nBytes + -0x1000; readlen_1 != -1;
                        readlen_1 = readlen_1 + -0x400) {
                      if (readlen_1 < 0x401) {
                        CdxStreamRead(*(CdxStreamT **)(parameter + 1),tempbuf,readlen_1);
                        cVar6 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),cBuf_1,2);
                        if (cVar6 == 2) goto LAB_001c2c8c;
                        if (_GLOBAL_LOG_LEVEL < 7) {
                          printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead error\x1b[0m\n",
                                 _pthread_mutex_destroy,"awplayer","AacInit",0x4f5);
                        }
                        goto LAB_001c33d4;
                      }
                      CdxStreamRead(*(CdxStreamT **)(parameter + 1),tempbuf,0x400);
                    }
                    cBuf_1[0] = *(uchar *)((long)&parameter[8].ops + (long)(int)(uVar2 + nBytes));
                    cVar6 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),cBuf_1 + 1,1);
                    if (cVar6 != 1) {
                      if (_GLOBAL_LOG_LEVEL < 7) {
                        printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead error\x1b[0m\n",
                               _pthread_mutex_destroy,"awplayer","AacInit",0x4ea);
                      }
                      goto LAB_001c33d4;
                    }
                  }
                  else {
                    cVar6 = CdxStreamSeek(*(CdxStreamT **)(parameter + 1),
                                          (long)(int)(uVar2 + readlength),0);
                    if (cVar6 != 0) goto LAB_001c33d4;
                    CdxStreamRead(*(CdxStreamT **)(parameter + 1),cBuf_1,2);
                  }
LAB_001c2c8c:
                  pBuf_2 = cBuf_1;
                }
                else {
                  pBuf_2 = (uchar *)((long)&parameter[8].ops + (long)nBytes + (long)(int)uVar2);
                }
                if ((*pBuf_2 == 'V') && ((pBuf_2[1] & 0xe0) == 0xe0)) {
                  bVar4 = (*(byte *)((long)&parameter[8].ops + (long)(nBytes + 5)) & 7) * '\x02' -
                          (*(char *)((long)&parameter[8].ops + (long)(nBytes + 6)) >> 7);
                  if (bVar4 == 0xf) {
                    *(uint *)&parameter[7].field_0x4 =
                         (*(byte *)((long)&parameter[8].ops + (long)(nBytes + 6)) & 0x7f) << 0x11 |
                         (uint)*(byte *)((long)&parameter[8].ops + (long)(nBytes + 7)) << 9 |
                         (uint)*(byte *)((long)&parameter[8].ops + (long)(nBytes + 8)) * 2 |
                         (uint)(*(byte *)((long)&parameter[8].ops + (long)(nBytes + 9)) >> 7);
                    fhADTS.ucChannelConfig =
                         *(byte *)((long)&parameter[8].ops + (long)(nBytes + 9)) >> 3 & 0xf;
                  }
                  else {
                    *(int *)&parameter[7].field_0x4 = sampRateTab[(int)(uint)bVar4];
                    fhADTS.ucChannelConfig =
                         *(byte *)((long)&parameter[8].ops + (long)(nBytes + 6)) >> 3 & 0xf;
                  }
                  break;
                }
              }
              readlength = readlength + 1;
              nBytes = nBytes + 1;
            }
            if (i == 10) goto LAB_001c33d4;
          }
          parameter[7].type = channelMapTab[(int)(uint)fhADTS.ucChannelConfig];
          parameter[8].type = readlength;
          parameter[5].ops = (CdxParserOpsS *)(long)readlength;
          parameter[0x1208].ops = (CdxParserOpsS *)&parameter[8].ops;
          *(undefined4 *)&parameter[8].field_0x4 = 0;
          if ((*(long *)(parameter + 5) < 1) || (*(int *)&parameter[6].ops == 0)) goto LAB_001c32ec;
          cVar6 = CdxStreamSeek(*(CdxStreamT **)(parameter + 1),(long)parameter[8].type,0);
          if (cVar6 == 0) {
            iVar8 = *(int *)&parameter[7].field_0x4 * 10;
            iVar7 = iVar8 + 0x3ff;
            if (-1 < iVar8) {
              iVar7 = iVar8;
            }
            ret = iVar7 >> 10;
            for (i = 0; i < ret; i = i + 1) {
              iVar7 = GetNextFrame((AacParserImplS *)parameter);
              frameOn = frameOn + 1;
              if (iVar7 == -1) break;
            }
            iVar7 = (int)parameter[5].ops + ((int)parameter[0x1208].ops - ((int)parameter + 0x88));
            if (i == ret) {
              frameOn_copy = frameOn;
              iVar1 = *(int *)&parameter[7].field_0x4 * 0x3c;
              iVar8 = iVar1 + 0x3ff;
              if (-1 < iVar1) {
                iVar8 = iVar1;
              }
              ret = iVar8 >> 10;
              for (i = 0; readlength_copy = iVar7, i < ret; i = i + 1) {
                iVar8 = GetNextFrame((AacParserImplS *)parameter);
                frameOn = frameOn + 1;
                if (iVar8 == -1) break;
              }
            }
            readlength = (int)parameter[5].ops +
                         ((int)parameter[0x1208].ops - ((int)parameter + 0x88));
            if (i == ret) {
              readlength = (readlength - readlength_copy) + parameter[8].type;
              frameOn = frameOn - frameOn_copy;
            }
            *(int *)&parameter[7].ops =
                 (int)(((double)(readlength - parameter[8].type) * 8.0 *
                       (double)*(int *)&parameter[7].field_0x4) / ((double)frameOn * 1024.0));
            parameter[4].ops =
                 (CdxParserOpsS *)
                 (long)(int)(((double)(*(long *)(parameter + 5) - (long)parameter[8].type) * 8000.0)
                            / (double)*(int *)&parameter[7].ops);
            if (*(int *)&parameter[7].field_0x4 * parameter[7].type * 0x10 <
                *(int *)&parameter[7].ops) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31maac ulBitRate error.rate:%d,fs:%d,ch:%d\x1b[0m\n"
                       ,_pthread_mutex_destroy,"awplayer","AacInit",0x56f,
                       (ulong)*(uint *)&parameter[7].ops,(ulong)*(uint *)&parameter[7].field_0x4,
                       (ulong)(uint)parameter[7].type);
              }
            }
            else {
              cVar6 = CdxStreamSeek(*(CdxStreamT **)(parameter + 1),(long)needOffset,0);
              if (cVar6 == 0) {
                ResetReadBuffer((AacParserImplS *)parameter);
                goto LAB_001c32ec;
              }
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek error\x1b[0m\n",
                       _pthread_mutex_destroy,"awplayer","AacInit",0x575);
              }
            }
          }
          else if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamSeek error\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","AacInit",0x53b);
          }
        }
        else if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Before we begin to judge ADTS or LATM, we shift %d bytes. It is strange,                        \'cause we has done it before!!!!\n"
                 ,_usleep,"awplayer","AacInit",0x3f3,i);
        }
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mToo Many Rubbish data!\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","AacInit",0x3c6);
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamRead error\x1b[0m\n",_pthread_mutex_destroy,
           "awplayer","AacInit",0x3b8);
  }
LAB_001c33d4:
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mAacOpenThread fail!!!\x1b[0m\n",_pthread_mutex_destroy,
           "awplayer","AacInit",0x583);
  }
  parameter[6].type = CDX_PARSER_ASF;
  pthread_cond_signal((pthread_cond_t *)&parameter[1].ops);
  return -1;
}

