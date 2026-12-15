// 功能：功能未能确认；可见对 memcpy、CdxStreamTell 的调用。
// rea decompile_all
// name: __CdxMkvParserRead
// address: 0x17f0e0
// body: available
// range: 0x17f0e0-0x17fff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxMkvParserRead(CdxParserT *parser,CdxPacketT *pkt)

{
  uint uVar1;
  int iVar2;
  cdx_int32 cVar3;
  int iVar4;
  cdx_uint8 *__dest;
  CdxParserOpsS *pCVar5;
  _func_cdx_int32_CdxParserT_ptr *p_Var6;
  _func_cdx_int32_CdxParserT_ptr_CdxMediaInfoT_ptr *p_Var7;
  cdx_int64 cVar8;
  CdxPacketT *pkt_local;
  CdxParserT *parser_local;
  cdx_int32 zlib_ret;
  cdx_int32 c_size_1;
  cdx_int32 c_size;
  int ret;
  MatroskaTrack *track;
  MatroskaDemuxContext *matroska;
  CdxMkvParser *impl;
  cdx_int32 pkt_size1;
  cdx_uint8 *pkt_buf1;
  cdx_uint32 i;
  cdx_int32 pkt_size0;
  cdx_uint8 *pkt_buf0;
  uint tmpBufSize;
  uchar *tmpBuf;
  
  pkt_buf0 = pkt->buf;
  pkt_size0 = pkt->buflen;
  __dest = pkt->ringBuf;
  iVar4 = pkt->ringBufLen;
  if ((parser == (CdxParserT *)0x0) || (parser[8].ops == (CdxParserOpsS *)0x0)) {
    cVar3 = -1;
  }
  else {
    pCVar5 = parser[8].ops;
    p_Var6 = (&pCVar5[0xb].init)[*(int *)&pCVar5[0x14].close];
    if (*(int *)&parser[7].ops == 3) {
      if (*(int *)((long)&pCVar5[0x15].getStatus + 4) < 1) {
        cVar3 = 0;
      }
      else if (((*(int *)&pCVar5[0x15].getStatus == 1) || (*(int *)&pCVar5[0x15].getStatus == 2)) ||
              (*(int *)&pCVar5[0x15].getStatus == 0x11)) {
        if (p_Var6[0x6c] == (_func_cdx_int32_CdxParserT_ptr)0x3) {
          if (pkt_size0 == 0) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: pkt_size0=0 return 0\n",_pthread_join,"awplayer",
                     "__CdxMkvParserRead",0x211);
            }
            return 0;
          }
          if (pkt_size0 < (int)(uint)(byte)p_Var6[0x78]) {
            memcpy(pkt_buf0,*(void **)(p_Var6 + 0x70),(long)pkt_size0);
            memcpy(__dest,(void *)(*(long *)(p_Var6 + 0x70) + (long)pkt_size0),
                   (long)(int)((uint)(byte)p_Var6[0x78] - pkt_size0));
            iVar2 = (uint)(byte)p_Var6[0x78] - pkt_size0;
            pkt_size0 = iVar4 - ((uint)(byte)p_Var6[0x78] - pkt_size0);
            pkt_buf0 = __dest + iVar2;
          }
          else {
            memcpy(pkt_buf0,*(void **)(p_Var6 + 0x70),(ulong)(byte)p_Var6[0x78]);
            if (pkt_size0 == (uint)(byte)p_Var6[0x78]) {
              pkt_size0 = iVar4;
              pkt_buf0 = __dest;
            }
            else {
              pkt_buf0 = pkt_buf0 + (byte)p_Var6[0x78];
              pkt_size0 = pkt_size0 - (uint)(byte)p_Var6[0x78];
            }
          }
          pkt->length = (uint)(byte)p_Var6[0x78];
        }
        else {
          pkt->length = 0;
        }
        if (*(int *)&pCVar5[0x15].getStatus == 1) {
          if ((*(int *)&pCVar5[0x15].close == 0) && (*(int *)(p_Var6 + 0x54) == 2)) {
            *(undefined1 *)((long)&pCVar5[0x59].read + 4) = 0;
          }
          if (((*(int *)(p_Var6 + 0x54) == 6) || (*(int *)(p_Var6 + 0x54) == 7)) ||
             ((*(int *)(p_Var6 + 0x54) == 0x48 || (*(int *)(p_Var6 + 0x54) == 0x49)))) {
            tmpBuf = pkt_buf0;
            tmpBufSize = pkt_size0;
            pCVar5[0x15].attribute = pCVar5[0x15].attribute + -8;
            for (i = 0; i < *(uint *)((long)&pCVar5[0x58].seekTo + 4); i = i + 1) {
              pCVar5[0x15].attribute[i] = pCVar5[0x15].attribute[i + 8];
            }
            while( true ) {
              while (0 < *(int *)((long)&pCVar5[0x15].getMediaInfo + 4)) {
                uVar1 = *(uint *)((long)&pCVar5[0x15].getMediaInfo + 4);
                if ((int)tmpBufSize < (int)uVar1) {
                  uVar1 = tmpBufSize;
                }
                memcpy(tmpBuf,pCVar5[0x15].attribute + *(uint *)((long)&pCVar5[0x58].seekTo + 4),
                       (long)(int)uVar1);
                pkt->length = pkt->length + uVar1;
                tmpBuf = tmpBuf + (int)uVar1;
                *(uint *)&pCVar5[0x15].close = *(int *)&pCVar5[0x15].close + uVar1;
                *(uint *)((long)&pCVar5[0x58].seekTo + 4) =
                     *(int *)((long)&pCVar5[0x58].seekTo + 4) + uVar1;
                *(uint *)((long)&pCVar5[0x15].getMediaInfo + 4) =
                     *(int *)((long)&pCVar5[0x15].getMediaInfo + 4) - uVar1;
                tmpBufSize = tmpBufSize - uVar1;
                if (0 < *(int *)((long)&pCVar5[0x15].getMediaInfo + 4)) {
                  iVar2 = *(int *)((long)&pCVar5[0x15].getMediaInfo + 4);
                  memcpy(__dest,pCVar5[0x15].attribute + *(uint *)((long)&pCVar5[0x58].seekTo + 4),
                         (long)iVar2);
                  pkt->length = pkt->length + iVar2;
                  tmpBuf = __dest + iVar2;
                  *(int *)&pCVar5[0x15].close = *(int *)&pCVar5[0x15].close + iVar2;
                  *(int *)((long)&pCVar5[0x58].seekTo + 4) =
                       *(int *)((long)&pCVar5[0x58].seekTo + 4) + iVar2;
                  *(int *)((long)&pCVar5[0x15].getMediaInfo + 4) =
                       *(int *)((long)&pCVar5[0x15].getMediaInfo + 4) - iVar2;
                  tmpBufSize = iVar4 - iVar2;
                }
              }
              *(undefined4 *)((long)&pCVar5[0x15].getMediaInfo + 4) = 0;
              if (*(byte *)&pCVar5[0x58].seekTo <= *(byte *)((long)&pCVar5[0x58].seekTo + 1)) break;
              *(uint *)((long)&pCVar5[0x58].seekTo + 4) =
                   CONCAT13(pCVar5[0x15].attribute
                            [(int)((uint)*(byte *)((long)&pCVar5[0x58].seekTo + 1) * 8 + 8)],
                            CONCAT12(pCVar5[0x15].attribute
                                     [(int)((uint)*(byte *)((long)&pCVar5[0x58].seekTo + 1) * 8 + 7)
                                     ],CONCAT11(pCVar5[0x15].attribute
                                                [(int)((uint)*(byte *)((long)&pCVar5[0x58].seekTo +
                                                                      1) * 8 + 6)],
                                                pCVar5[0x15].attribute
                                                [(int)((uint)*(byte *)((long)&pCVar5[0x58].seekTo +
                                                                      1) * 8 + 5)])));
              *(uint *)((long)&pCVar5[0x58].seekTo + 4) =
                   *(int *)((long)&pCVar5[0x58].seekTo + 4) +
                   (uint)*(byte *)&pCVar5[0x58].seekTo * 8 + 9;
              if ((int)(uint)*(byte *)((long)&pCVar5[0x58].seekTo + 1) <
                  (int)(*(byte *)&pCVar5[0x58].seekTo - 1)) {
                *(uint *)((long)&pCVar5[0x15].getMediaInfo + 4) =
                     CONCAT13(pCVar5[0x15].attribute
                              [(int)((uint)*(byte *)((long)&pCVar5[0x58].seekTo + 1) * 8 + 0x10)],
                              CONCAT12(pCVar5[0x15].attribute
                                       [(int)((uint)*(byte *)((long)&pCVar5[0x58].seekTo + 1) * 8 +
                                             0xf)],
                                       CONCAT11(pCVar5[0x15].attribute
                                                [(int)((uint)*(byte *)((long)&pCVar5[0x58].seekTo +
                                                                      1) * 8 + 0xe)],
                                                pCVar5[0x15].attribute
                                                [(int)((uint)*(byte *)((long)&pCVar5[0x58].seekTo +
                                                                      1) * 8 + 0xd)])));
                *(uint *)((long)&pCVar5[0x15].getMediaInfo + 4) =
                     *(int *)((long)&pCVar5[0x15].getMediaInfo + 4) +
                     (uint)*(byte *)&pCVar5[0x58].seekTo * 8 + 9;
                if (*(int *)((long)&pCVar5[0x15].getStatus + 4) + 8 <=
                    *(int *)((long)&pCVar5[0x15].getMediaInfo + 4)) {
                  *(int *)((long)&pCVar5[0x15].getMediaInfo + 4) =
                       *(int *)((long)&pCVar5[0x15].getStatus + 4) + 8;
                }
              }
              else {
                *(int *)((long)&pCVar5[0x15].getMediaInfo + 4) =
                     *(int *)((long)&pCVar5[0x15].getStatus + 4) + 8;
              }
              *(int *)((long)&pCVar5[0x15].getMediaInfo + 4) =
                   *(int *)((long)&pCVar5[0x15].getMediaInfo + 4) -
                   *(int *)((long)&pCVar5[0x58].seekTo + 4);
              *(char *)((long)&pCVar5[0x58].seekTo + 1) =
                   *(char *)((long)&pCVar5[0x58].seekTo + 1) + '\x01';
              if ((pCVar5[0x15].attribute
                   [(int)((uint)*(byte *)((long)&pCVar5[0x58].seekTo + 1) * 8 + 1)] ==
                   (_func_cdx_uint32_CdxParserT_ptr)0x1) ||
                 (0 < *(int *)((long)&pCVar5[0x15].getMediaInfo + 4))) {
                *(int *)((long)&pCVar5[0x58].seekTo + 4) =
                     *(int *)((long)&pCVar5[0x58].seekTo + 4) + -6;
                pCVar5[0x15].attribute[*(uint *)((long)&pCVar5[0x58].seekTo + 4)] =
                     (_func_cdx_uint32_CdxParserT_ptr)*(undefined1 *)&pCVar5[0x58].seekTo;
                pCVar5[0x15].attribute[*(int *)((long)&pCVar5[0x58].seekTo + 4) + 1] =
                     (_func_cdx_uint32_CdxParserT_ptr)
                     *(undefined1 *)((long)&pCVar5[0x58].seekTo + 1);
                pCVar5[0x15].attribute[*(int *)((long)&pCVar5[0x58].seekTo + 4) + 2] =
                     (_func_cdx_uint32_CdxParserT_ptr)
                     (char)*(undefined4 *)((long)&pCVar5[0x15].getMediaInfo + 4);
                pCVar5[0x15].attribute[*(int *)((long)&pCVar5[0x58].seekTo + 4) + 3] =
                     (_func_cdx_uint32_CdxParserT_ptr)
                     (char)((uint)*(undefined4 *)((long)&pCVar5[0x15].getMediaInfo + 4) >> 8);
                pCVar5[0x15].attribute[*(int *)((long)&pCVar5[0x58].seekTo + 4) + 4] =
                     (_func_cdx_uint32_CdxParserT_ptr)
                     (char)((uint)*(undefined4 *)((long)&pCVar5[0x15].getMediaInfo + 4) >> 0x10);
                pCVar5[0x15].attribute[*(int *)((long)&pCVar5[0x58].seekTo + 4) + 5] =
                     (_func_cdx_uint32_CdxParserT_ptr)
                     (char)((uint)*(undefined4 *)((long)&pCVar5[0x15].getMediaInfo + 4) >> 0x18);
                *(int *)((long)&pCVar5[0x15].getMediaInfo + 4) =
                     *(int *)((long)&pCVar5[0x15].getMediaInfo + 4) + 6;
              }
              else {
                *(undefined4 *)((long)&pCVar5[0x15].getMediaInfo + 4) = 0;
              }
            }
          }
          else if (*(char *)&pCVar5[0x14].getMediaInfo == '\0') {
            pkt->length = pkt->length + *(int *)((long)&pCVar5[0x15].getStatus + 4);
            if (pkt_size0 < *(int *)((long)&pCVar5[0x15].getStatus + 4)) {
              memcpy(pkt_buf0,pCVar5[0x15].attribute,(long)pkt_size0);
              memcpy(__dest,pCVar5[0x15].attribute + pkt_size0,
                     (long)(*(int *)((long)&pCVar5[0x15].getStatus + 4) - pkt_size0));
            }
            else {
              memcpy(pkt_buf0,pCVar5[0x15].attribute,
                     (long)*(int *)((long)&pCVar5[0x15].getStatus + 4));
            }
          }
          else {
            p_Var7 = (_func_cdx_int32_CdxParserT_ptr_CdxMediaInfoT_ptr *)
                     CdxStreamTell((CdxStreamT *)pCVar5->control);
            pCVar5->getMediaInfo = p_Var7;
            cVar3 = CdxStreamSeek((CdxStreamT *)pCVar5->control,
                                  (long)pCVar5->read - (long)pCVar5->getMediaInfo,1);
            if (cVar3 < 0) {
              *(undefined4 *)&parser[7].ops = 1;
              return -1;
            }
            pkt->length = pkt->length + *(int *)((long)&pCVar5[0x15].getStatus + 4);
            if (pkt_size0 < *(int *)((long)&pCVar5[0x15].getStatus + 4)) {
              CdxStreamRead((CdxStreamT *)pCVar5->control,pkt_buf0,pkt_size0);
              cVar3 = CdxStreamRead((CdxStreamT *)pCVar5->control,__dest,
                                    *(int *)((long)&pCVar5[0x15].getStatus + 4) - pkt_size0);
              if (cVar3 < 0) {
                *(undefined4 *)&parser[7].ops = 1;
                return -1;
              }
            }
            else {
              cVar3 = CdxStreamRead((CdxStreamT *)pCVar5->control,pkt_buf0,
                                    *(cdx_int32 *)((long)&pCVar5[0x15].getStatus + 4));
              if (cVar3 < 0) {
                *(undefined4 *)&parser[7].ops = 1;
                return -1;
              }
            }
            cVar8 = CdxStreamTell((CdxStreamT *)pCVar5->control);
            pCVar5->getMediaInfo = pCVar5->getMediaInfo + -cVar8;
            cVar3 = CdxStreamSeek((CdxStreamT *)pCVar5->control,(cdx_int64)pCVar5->getMediaInfo,1);
            if (cVar3 < 0) {
              *(undefined4 *)&parser[7].ops = 1;
              return -1;
            }
          }
        }
        if (*(int *)&pCVar5[0x15].getStatus == 2) {
          pkt->length = pkt->length + *(int *)((long)&pCVar5[0x15].getStatus + 4);
          if (pkt_size0 < *(int *)((long)&pCVar5[0x15].getStatus + 4)) {
            memcpy(pkt_buf0,pCVar5[0x15].attribute,(long)pkt_size0);
            memcpy(__dest,pCVar5[0x15].attribute + pkt_size0,
                   (long)(*(int *)((long)&pCVar5[0x15].getStatus + 4) - pkt_size0));
          }
          else {
            memcpy(pkt_buf0,pCVar5[0x15].attribute,(long)*(int *)((long)&pCVar5[0x15].getStatus + 4)
                  );
          }
        }
        if (*(int *)&pCVar5[0x15].getStatus == 0x11) {
          if (pkt_size0 == 0) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: matroska->chk_type=0x%x  pkt_size0=0 return 0\n",_pthread_join
                     ,"awplayer","__CdxMkvParserRead",0x2f3,*(uint *)&pCVar5[0x15].getStatus);
            }
            return 0;
          }
          if (*(int *)(p_Var6 + 8) == 1) {
            if (p_Var6[0x6c] == (_func_cdx_int32_CdxParserT_ptr)0x3) {
              pkt->length = pkt->length + *(int *)((long)&pCVar5[0x15].getStatus + 4);
              memcpy(pkt_buf0,pCVar5[0x15].attribute,
                     (long)*(int *)((long)&pCVar5[0x15].getStatus + 4));
            }
            else {
              iVar4 = decode_zlib_data((uchar *)pCVar5[0x15].attribute,pkt_buf0,
                                       *(uint *)((long)&pCVar5[0x15].getStatus + 4),pkt_size0);
              if ((0 < iVar4) && (iVar4 < pkt_size0)) {
                pkt->length = pkt->length + iVar4;
              }
            }
          }
          else {
            pkt->length = pkt->length + *(int *)((long)&pCVar5[0x15].getStatus + 4);
            if (pkt_size0 < *(int *)((long)&pCVar5[0x15].getStatus + 4)) {
              memcpy(pkt_buf0,pCVar5[0x15].attribute,(long)pkt_size0);
              memcpy(__dest,pCVar5[0x15].attribute + pkt_size0,
                     (long)(*(int *)((long)&pCVar5[0x15].getStatus + 4) - pkt_size0));
            }
            else {
              memcpy(pkt_buf0,pCVar5[0x15].attribute,
                     (long)*(int *)((long)&pCVar5[0x15].getStatus + 4));
            }
          }
          if (parser[0xb].field_0x4 != '\0') {
            parser[0xb].field_0x4 = 0;
            *(undefined4 *)&pCVar5[0x13].seekTo = 0;
          }
        }
        if (*(int *)&pCVar5[0x15].read <= *(int *)&pCVar5[0x15].getMediaInfo) {
          *(undefined4 *)&pCVar5[0x13].seekTo = 0;
        }
        *(undefined4 *)&parser[7].ops = 1;
        cVar3 = 0;
      }
      else {
        *(undefined4 *)&parser[7].ops = 1;
        cVar3 = -1;
      }
    }
    else {
      *(undefined4 *)((long)&parser[7].ops + 4) = 5;
      cVar3 = -1;
    }
  }
  return cVar3;
}

