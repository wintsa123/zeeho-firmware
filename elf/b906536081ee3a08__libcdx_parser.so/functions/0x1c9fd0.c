// 功能：功能未能确认；可见对 CdxStreamTell、CdxStreamRead 的调用。
// rea decompile_all
// name: WvReadBlockHeader
// address: 0x1c9fd0
// body: available
// range: 0x1c9fd0-0x1ca927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 WvReadBlockHeader(CdxParserT *parser)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  CdxParserTypeE CVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  cdx_bool cVar8;
  CdxParserOpsS *pCVar9;
  cdx_int64 cVar10;
  CdxParserT *parser_local;
  int id;
  int64_t block_end;
  cdx_int32 nBpp;
  cdx_uint32 nFlags;
  cdx_int32 nRet;
  WvParserImplS *impl;
  int size;
  cdx_uint32 nChanMask;
  cdx_int32 nChanNum;
  cdx_int32 nRate;
  
  pCVar9 = (CdxParserOpsS *)CdxStreamTell(*(CdxStreamT **)(parser + 1));
  parser[0xc].ops = pCVar9;
  if ((*(long *)(parser + 0xd) == 0) || ((long)parser[0xc].ops < *(long *)(parser + 0xd))) {
    uVar3 = CdxStreamRead(*(CdxStreamT **)(parser + 1),&parser[6].ops,0x20);
    if (uVar3 == 0x20) {
      uVar3 = WvParseHeader((WvFormatT *)&parser[8].ops,(uint8_t *)&parser[6].ops);
      if (uVar3 == 0) {
        if (*(int *)((long)&parser[9].ops + 4) < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m We don\'t support DSD.\n\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","WvReadBlockHeader",0x7b);
          }
          uVar3 = 1;
        }
        else if ((*(ushort *)((long)&parser[8].ops + 4) < 0x402) ||
                (0x410 < *(ushort *)((long)&parser[8].ops + 4))) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mWv version is :0x%03X, not in [0x402, 0x410].\n\x1b[0m\n"
                   ,_pthread_mutex_destroy,"awplayer","WvReadBlockHeader",0x81,
                   (ulong)*(ushort *)((long)&parser[8].ops + 4));
          }
          uVar3 = 1;
        }
        else if (*(int *)&parser[9].ops == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mBlock without a sample.\n\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","WvReadBlockHeader",0x88);
          }
          uVar3 = 0;
        }
        else {
          uVar3 = *(uint *)((long)&parser[9].ops + 4);
          uVar2 = ((uVar3 & 3) + 1) * 8;
          if ((uVar3 & 4) == 0) {
            nChanNum = 2;
          }
          else {
            nChanNum = 1;
          }
          if ((uVar3 & 4) == 0) {
            nChanMask = 3;
          }
          else {
            nChanMask = 1;
          }
          nRate = WvRates[uVar3 >> 0x17 & 0xf];
          if ((*(int *)&parser[10].field_0x4 == 0) || (*(int *)&parser[10].ops == 0)) {
            CVar4 = CDX_PARSER_MKV;
          }
          else {
            CVar4 = CDX_PARSER_MOV;
          }
          parser[0xc].type = CVar4;
          if (parser[0xc].type != CDX_PARSER_MOV) {
            nChanNum = parser[0xb].type;
            nChanMask = *(cdx_uint32 *)((long)&parser[0xb].ops + 4);
          }
          if (((nRate == -1) || (nChanNum == 0)) && (*(int *)&parser[0xc].field_0x4 == 0)) {
            cVar10 = CdxStreamTell(*(CdxStreamT **)(parser + 1));
            lVar1 = cVar10 + (ulong)*(uint *)&parser[8].ops;
            while ((cVar10 = CdxStreamTell(*(CdxStreamT **)(parser + 1)), cVar10 < lVar1 &&
                   (cVar8 = CdxStreamEos(*(CdxStreamT **)(parser + 1)), cVar8 == 0))) {
              uVar5 = CdxIoRL8(*(CdxStreamT **)(parser + 1));
              if ((uVar5 & 0x80) == 0) {
                iVar6 = CdxIoRL8(*(CdxStreamT **)(parser + 1));
              }
              else {
                iVar6 = CdxIoRL24(*(CdxStreamT **)(parser + 1));
              }
              size = iVar6 * 2;
              if ((uVar5 & 0x40) != 0) {
                size = size + -1;
              }
              if ((uVar5 & 0x3f) == 0xd) {
                if (size < 2) {
                  if (_GLOBAL_LOG_LEVEL < 7) {
                    printf("%s: %s <%s:%u>: \x1b[40;31mInsufficient channel information\n\x1b[0m\n",
                           _pthread_mutex_destroy,"awplayer","WvReadBlockHeader",0xaa);
                  }
                  return 1;
                }
                nChanNum = CdxIoRL8(*(CdxStreamT **)(parser + 1));
                iVar6 = size + -2;
                if (iVar6 == 2) {
                  nChanMask = CdxIoRL24(*(CdxStreamT **)(parser + 1));
                }
                else if (iVar6 < 3) {
                  if (size == 2) {
                    nChanMask = CdxIoRL8(*(CdxStreamT **)(parser + 1));
                  }
                  else {
                    if (iVar6 != 1) {
LAB_001ca5e4:
                      if (_GLOBAL_LOG_LEVEL < 4) {
                        printf("%s: %s <%s:%u>: Invalid channel info size %d\n\n",_MD5_Final,
                               "awplayer","WvReadBlockHeader",0xc9,size);
                      }
                      return 1;
                    }
                    nChanMask = CdxIoRL8(*(CdxStreamT **)(parser + 1));
                  }
                }
                else if (iVar6 == 4) {
                  CdxStreamSkip(*(CdxStreamT **)(parser + 1),1);
                  uVar7 = CdxIoRL8(*(CdxStreamT **)(parser + 1));
                  nChanNum = (nChanNum | (uVar7 & 0xf) << 8) + 1;
                  nChanMask = CdxIoRL24(*(CdxStreamT **)(parser + 1));
                }
                else if (iVar6 < 4) {
                  nChanMask = CdxIoRL32(*(CdxStreamT **)(parser + 1));
                }
                else {
                  if (iVar6 != 5) goto LAB_001ca5e4;
                  CdxStreamSkip(*(CdxStreamT **)(parser + 1),1);
                  uVar7 = CdxIoRL8(*(CdxStreamT **)(parser + 1));
                  nChanNum = (nChanNum | (uVar7 & 0xf) << 8) + 1;
                  nChanMask = CdxIoRL32(*(CdxStreamT **)(parser + 1));
                }
              }
              else if ((uVar5 & 0x3f) == 0x27) {
                nRate = CdxIoRL24(*(CdxStreamT **)(parser + 1));
              }
              else {
                CdxStreamSkip(*(CdxStreamT **)(parser + 1),size);
              }
              if ((uVar5 & 0x40) != 0) {
                CdxStreamSkip(*(CdxStreamT **)(parser + 1),1);
              }
            }
            if (nRate == -1) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mCannot determine custom sampling rate\n\x1b[0m\n"
                       ,_pthread_mutex_destroy,"awplayer","WvReadBlockHeader",0xd8);
              }
              return 1;
            }
            CdxStreamSeek(*(CdxStreamT **)(parser + 1),lVar1 - (ulong)*(uint *)&parser[8].ops,0);
          }
          if (*(int *)&parser[0xb].ops == 0) {
            *(uint *)&parser[0xb].ops = uVar2;
          }
          if (parser[0xb].type == CDX_PARSER_MOV) {
            parser[0xb].type = nChanNum;
          }
          if (*(int *)((long)&parser[0xb].ops + 4) == 0) {
            *(cdx_uint32 *)((long)&parser[0xb].ops + 4) = nChanMask;
          }
          if (*(int *)((long)&parser[10].ops + 4) == 0) {
            *(cdx_int32 *)((long)&parser[10].ops + 4) = nRate;
          }
          if ((uVar3 == 0) || (uVar2 == *(uint *)&parser[0xb].ops)) {
            if ((uVar3 == 0) ||
               ((parser[0xc].type != CDX_PARSER_MOV || (nChanNum == parser[0xb].type)))) {
              if ((uVar3 == 0) || ((nRate == -1 || (nRate == *(int *)((long)&parser[10].ops + 4)))))
              {
                uVar3 = 0;
              }
              else {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mSampling rate differ, this block: %i, header block: %i\n\x1b[0m\n"
                         ,_pthread_mutex_destroy,"awplayer","WvReadBlockHeader",0xf4,
                         (ulong)(uint)nRate,(ulong)*(uint *)((long)&parser[10].ops + 4));
                }
                uVar3 = 1;
              }
            }
            else {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mChannels differ, this block: %i, header block: %i\n\x1b[0m\n"
                       ,_pthread_mutex_destroy,"awplayer","WvReadBlockHeader",0xef,
                       (ulong)(uint)nChanNum,(ulong)(uint)parser[0xb].type);
              }
              uVar3 = 1;
            }
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mBits per sample differ, this block: %i, header block: %i\n\x1b[0m\n"
                     ,_pthread_mutex_destroy,"awplayer","WvReadBlockHeader",0xea,(ulong)uVar2,
                     (ulong)*(uint *)&parser[0xb].ops);
            }
            uVar3 = 1;
          }
        }
      }
      else if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mInvalid block header.\n\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","WvReadBlockHeader",0x74);
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mReaded bytes = ret:%d, less than 32 bytes\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","WvReadBlockHeader",0x6d,(ulong)uVar3);
      }
      if (-1 < (int)uVar3) {
        uVar3 = 7;
      }
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mBogus packets with the ape tag data\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","WvReadBlockHeader",100);
    }
    uVar3 = 7;
  }
  return uVar3;
}

