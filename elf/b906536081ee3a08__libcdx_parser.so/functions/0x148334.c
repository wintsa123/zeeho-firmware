// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: SetFileParserVideoInfo
// address: 0x148334
// body: available
// range: 0x148334-0x149e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 SetFileParserVideoInfo(CdxAviParserImplT *p)

{
  cdx_uint32 cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  ulong uVar10;
  void *pvVar11;
  CdxAviParserImplT *p_local;
  MainAVIHeaderT *avih;
  BITMAPINFOHEADER *bmpInfoHdr;
  AVIStreamHeaderT *strmHdr;
  AviFileInT *aviIn;
  
  pvVar6 = p->privData;
  if (p->hasVideo == '\0') {
    return 0;
  }
  lVar7 = *(long *)(*(long *)(*(long *)((long)pvVar6 +
                                       ((long)(int)(uint)p->videoStreamIndex + 4) * 8 + 8) + 0x18) +
                   0x10);
  lVar8 = *(long *)(*(long *)(*(long *)((long)pvVar6 +
                                       ((long)(int)(uint)p->videoStreamIndex + 4) * 8 + 8) + 0x20) +
                   0x10);
  puVar9 = *(uint **)(*(long *)((long)pvVar6 + 0x18) + 0x10);
  (p->aviFormat).vFormat.nWidth = *(int *)(lVar8 + 4);
  (p->aviFormat).vFormat.nHeight = *(int *)(lVar8 + 8);
  p->totalFrames = *(cdx_uint32 *)(lVar7 + 0x20);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: avih->dwTotalFrames[%x],strm_hdr->dwLength[%x]\n\n",_pthread_join,
           "awplayer","SetFileParserVideoInfo",0x3ff,puVar9[4],*(uint *)(lVar7 + 0x20));
  }
  if ((puVar9[4] != *(uint *)(lVar7 + 0x20)) && (_GLOBAL_LOG_LEVEL < 3)) {
    printf("%s: %s <%s:%u>: avih->dwTotalFrames[%x] != strm_hdr->dwLength[%x]\n\n",_pthread_join,
           "awplayer","SetFileParserVideoInfo",0x403,puVar9[4],*(uint *)(lVar7 + 0x20));
  }
  if (((*puVar9 == 0) || (*puVar9 < 16000)) || (200000 < *puVar9)) {
    if ((*(int *)(lVar7 + 0x14) != 0) && (*(int *)(lVar7 + 0x18) != 0)) {
      uVar3 = 0;
      if (*(uint *)(lVar7 + 0x14) != 0) {
        uVar3 = *(uint *)(lVar7 + 0x18) / *(uint *)(lVar7 + 0x14);
      }
      if (uVar3 != 0) {
        uVar3 = 0;
        if (*(uint *)(lVar7 + 0x14) != 0) {
          uVar3 = *(uint *)(lVar7 + 0x18) / *(uint *)(lVar7 + 0x14);
        }
        if (uVar3 < 0x3d) {
          cVar1 = 0;
          if ((ulong)*(uint *)(lVar7 + 0x18) != 0) {
            cVar1 = (cdx_uint32)
                    (((ulong)*(uint *)(lVar7 + 0x14) * 1000000) / (ulong)*(uint *)(lVar7 + 0x18));
          }
          (p->aviFormat).nMicSecPerFrame = cVar1;
          iVar2 = 0;
          if ((ulong)*(uint *)(lVar7 + 0x14) != 0) {
            iVar2 = (int)(((ulong)*(uint *)(lVar7 + 0x18) * 1000) / (ulong)*(uint *)(lVar7 + 0x14));
          }
          (p->aviFormat).vFormat.nFrameRate = iVar2;
          goto LAB_00148720;
        }
      }
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: xxxxxxxxxxxx avih->dwMicroSecPerFrame=%u\n",_MD5_Final,"awplayer",
             "SetFileParserVideoInfo",0x41e,*puVar9);
    }
    (p->aviFormat).nMicSecPerFrame = *puVar9;
    uVar3 = 0;
    if (*puVar9 != 0) {
      uVar3 = 1000000 / *puVar9;
    }
    (p->aviFormat).vFormat.nFrameRate = (uVar3 & 0xffff) * 1000 & 0xffff;
    uVar3 = *puVar9;
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = 1000000 / uVar3;
    }
    uVar5 = 0;
    if (*puVar9 != 0) {
      uVar5 = ((1000000 - uVar4 * uVar3) * 1000) / *puVar9;
    }
    (p->aviFormat).vFormat.nFrameRate = (p->aviFormat).vFormat.nFrameRate + (uVar5 & 0xffff);
  }
  else {
    uVar3 = 0;
    if (*puVar9 != 0) {
      uVar3 = 1000000 / *puVar9;
    }
    (p->aviFormat).vFormat.nFrameRate = (uVar3 & 0xffff) * 1000 & 0xffff;
    uVar3 = *puVar9;
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = 1000000 / uVar3;
    }
    uVar5 = 0;
    if (*puVar9 != 0) {
      uVar5 = ((1000000 - uVar4 * uVar3) * 1000) / *puVar9;
    }
    (p->aviFormat).vFormat.nFrameRate = (p->aviFormat).vFormat.nFrameRate + (uVar5 & 0xffff);
    (p->aviFormat).nMicSecPerFrame = *puVar9;
  }
LAB_00148720:
  uVar10 = (ulong)(p->aviFormat).vFormat.nFrameRate;
  cVar1 = 0;
  if (uVar10 != 0) {
    cVar1 = (cdx_uint32)(((ulong)*(uint *)(lVar7 + 0x1c) * 1000000) / uVar10);
  }
  p->nVidPtsOffset = cVar1;
  if ((p->nVidPtsOffset != 0) && (_GLOBAL_LOG_LEVEL < 3)) {
    printf("%s: %s <%s:%u>: this file nVidPtsBaseTime[%d]ms\n\n",_pthread_join,"awplayer",
           "SetFileParserVideoInfo",0x42e,p->nVidPtsOffset);
  }
  uVar3 = *(uint *)(lVar7 + 4);
  if (uVar3 == 0x33766964) goto LAB_00148c58;
  if (uVar3 < 0x33766965) {
    if (uVar3 == 0x3234504d) goto LAB_00148c08;
    if (uVar3 < 0x3234504e) {
      if (uVar3 == 0x31564c46) {
LAB_0014916c:
        (p->aviFormat).vFormat.eCodecFormat = 0x10c;
        return 0;
      }
      if (uVar3 < 0x31564c47) {
        if (uVar3 == 0x30357864) {
LAB_00148dd8:
          uVar3 = *(uint *)(lVar8 + 0x10);
          if (uVar3 == 0x34504d46) goto LAB_00148f4c;
          if (uVar3 < 0x34504d47) {
            if (uVar3 == 0x30357864) {
LAB_00148efc:
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: video bitstream type: DIVX5!\n",_pthread_join,"awplayer",
                       "SetFileParserVideoInfo",0x47b);
              }
              (p->aviFormat).vFormat.eCodecFormat = 0x109;
              return 0;
            }
            if (uVar3 < 0x30357865) {
              if (uVar3 == 0x30355844) goto LAB_00148efc;
            }
            else if ((uVar3 == 0x33564944) || (uVar3 == 0x33766964)) {
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: video bitstream type: DIVX3!\n",_pthread_join,"awplayer",
                       "SetFileParserVideoInfo",0x48a);
              }
              (p->aviFormat).vFormat.eCodecFormat = 0x107;
              return 0;
            }
          }
          else {
            if (uVar3 == 0x58564944) {
LAB_00148eac:
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: video bitstream type: DIVX4!\n",_pthread_join,"awplayer",
                       "SetFileParserVideoInfo",0x474);
              }
              (p->aviFormat).vFormat.eCodecFormat = 0x108;
              return 0;
            }
            if (uVar3 < 0x58564945) {
              if (uVar3 == 0x44495658) {
LAB_00148f4c:
                if (_GLOBAL_LOG_LEVEL < 3) {
                  printf("%s: %s <%s:%u>: video bitstream type: XVID!\n",_pthread_join,"awplayer",
                         "SetFileParserVideoInfo",0x483);
                }
                (p->aviFormat).vFormat.eCodecFormat = 0x10a;
                return 0;
              }
            }
            else {
              if (uVar3 == 0x64697678) goto LAB_00148f4c;
              if (uVar3 == 0x78766964) goto LAB_00148eac;
            }
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: video bitstream type(%x, %x): UNKNOWNVBS, try it with xvid!\n\n"
                   ,_pthread_join,"awplayer","SetFileParserVideoInfo",0x492,*(uint *)(lVar7 + 4),
                   *(uint *)(lVar8 + 0x10));
          }
          if (*(int *)(lVar7 + 4) == 0x4356534d) {
            (p->aviFormat).vFormat.eCodecFormat = 0;
            return 0;
          }
          (p->aviFormat).vFormat.eCodecFormat = 0x104;
          return 0;
        }
        if (uVar3 < 0x30357865) {
          if (uVar3 == 0x30355844) goto LAB_00148dd8;
        }
        else {
          if (uVar3 == 0x31435641) goto LAB_0014917c;
          if (uVar3 == 0x31435657) goto LAB_00149698;
        }
      }
      else {
        if (uVar3 == 0x31637677) {
LAB_00149698:
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: video bitstream type: VC1!\n",_pthread_join,"awplayer",
                   "SetFileParserVideoInfo",0x511);
          }
          (p->aviFormat).vFormat.eCodecFormat = 0x110;
          if (*(uint *)(*(long *)(*(long *)((long)pvVar6 +
                                           ((long)(int)(uint)p->videoStreamIndex + 4) * 8 + 8) +
                                 0x20) + 4) < 0x29) {
            return 0;
          }
          pvVar11 = malloc((ulong)(*(int *)(*(long *)(*(long *)((long)pvVar6 +
                                                               ((long)(int)(uint)p->videoStreamIndex
                                                               + 4) * 8 + 8) + 0x20) + 4) - 0x28));
          *(void **)((long)pvVar6 + 0x758) = pvVar11;
          if (*(long *)((long)pvVar6 + 0x758) != 0) {
            memcpy(*(void **)((long)pvVar6 + 0x758),
                   (void *)(*(long *)(*(long *)(*(long *)((long)pvVar6 +
                                                         ((long)(int)(uint)p->videoStreamIndex + 4)
                                                         * 8 + 8) + 0x20) + 0x10) + 0x28),
                   (ulong)(*(int *)(*(long *)(*(long *)((long)pvVar6 +
                                                       ((long)(int)(uint)p->videoStreamIndex + 4) *
                                                       8 + 8) + 0x20) + 4) - 0x28));
            (p->aviFormat).vFormat.pCodecSpecificData = *(char **)((long)pvVar6 + 0x758);
            (p->aviFormat).vFormat.nCodecSpecificDataLen =
                 *(int *)(*(long *)(*(long *)((long)pvVar6 +
                                             ((long)(int)(uint)p->videoStreamIndex + 4) * 8 + 8) +
                                   0x20) + 4) + -0x28;
            return 0;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: Request memory failed!\n",_pthread_join,"awplayer",
                   "SetFileParserVideoInfo",0x519);
          }
          return -4;
        }
        if (uVar3 < 0x31637678) {
          if (uVar3 == 0x31564d57) {
LAB_00149420:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: WMV1!\n",_pthread_join,"awplayer",
                     "SetFileParserVideoInfo",0x4e4);
            }
            (p->aviFormat).vFormat.eCodecFormat = 0x10e;
            return 0;
          }
          if (uVar3 == 0x31637661) goto LAB_0014917c;
        }
        else {
          if (uVar3 == 0x31766c66) goto LAB_0014916c;
          if (uVar3 == 0x31766d77) goto LAB_00149420;
        }
      }
    }
    else {
      if (uVar3 == 0x32766d77) {
LAB_00149470:
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: video bitstream type: WMV2!\n",_pthread_join,"awplayer",
                 "SetFileParserVideoInfo",0x4ec);
        }
        (p->aviFormat).vFormat.eCodecFormat = 0x10f;
        pvVar11 = malloc(8);
        *(void **)((long)pvVar6 + 0x758) = pvVar11;
        if (*(long *)((long)pvVar6 + 0x758) != 0) {
          **(undefined4 **)((long)pvVar6 + 0x758) =
               *(undefined4 *)
                (*(long *)(*(long *)(*(long *)((long)pvVar6 +
                                              ((long)(int)(uint)p->videoStreamIndex + 4) * 8 + 8) +
                                    0x20) + 0x10) + 0x28);
          (p->aviFormat).vFormat.pCodecSpecificData = *(char **)((long)pvVar6 + 0x758);
          (p->aviFormat).vFormat.nCodecSpecificDataLen = 4;
          return 0;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: Request memory failed!\n",_pthread_join,"awplayer",
                 "SetFileParserVideoInfo",0x4f1);
        }
        return -4;
      }
      if (uVar3 < 0x32766d78) {
        if (uVar3 == 0x32564d57) goto LAB_00149470;
        if (uVar3 < 0x32564d58) {
          if (uVar3 == 0x3247504d) {
LAB_0014986c:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: MPEG2!\n",_pthread_join,"awplayer",
                     "SetFileParserVideoInfo",0x52b);
            }
            (p->aviFormat).vFormat.eCodecFormat = 0x103;
            return 0;
          }
          if (uVar3 == 0x32564944) {
LAB_00148c08:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: DIVX2!\n",_pthread_join,"awplayer",
                     "SetFileParserVideoInfo",0x43c);
            }
            (p->aviFormat).vFormat.eCodecFormat = 0x106;
            return 0;
          }
        }
        else {
          if (uVar3 == 0x3267706d) goto LAB_0014986c;
          if (uVar3 == 0x32766964) goto LAB_00148c08;
        }
      }
      else {
        if (uVar3 == 0x33363268) {
LAB_0014911c:
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: video bitstream type: H263.\n",_pthread_join,"awplayer",
                   "SetFileParserVideoInfo",0x4b5);
          }
          (p->aviFormat).vFormat.eCodecFormat = 0x10b;
          return 0;
        }
        if (uVar3 < 0x33363269) {
          if (uVar3 == 0x3334504d) {
LAB_00148c58:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: DIVX3!\n",_pthread_join,"awplayer",
                     "SetFileParserVideoInfo",0x446);
            }
            (p->aviFormat).vFormat.eCodecFormat = 0x107;
            return 0;
          }
          if (uVar3 == 0x33363248) goto LAB_0014911c;
        }
        else {
          if (uVar3 == 0x33564944) goto LAB_00148c58;
          if (uVar3 == 0x33564d57) goto LAB_00149584;
        }
      }
    }
  }
  else {
    if (uVar3 == 0x35564944) {
LAB_00148ca8:
      if ((*(int *)(lVar8 + 0x10) == 0x35564944) || (*(int *)(lVar8 + 0x10) == 0x35766964)) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: video bitstream type: DIVX5!\n",_pthread_join,"awplayer",
                 "SetFileParserVideoInfo",0x453);
        }
        (p->aviFormat).vFormat.eCodecFormat = 0x109;
        return 0;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: video bitstream type(%x, %x): UNKNOWNVBS!\n\n",_pthread_join,
               "awplayer","SetFileParserVideoInfo",0x45a,*(uint *)(lVar7 + 4),
               *(uint *)(lVar8 + 0x10));
      }
      (p->aviFormat).vFormat.eCodecFormat = 0;
      return 0;
    }
    if (uVar3 < 0x35564945) {
      if (uVar3 == 0x34363278) {
LAB_0014917c:
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: video bitstream type: H264.\n",_pthread_join,"awplayer",
                 "SetFileParserVideoInfo",0x4c8);
        }
        (p->aviFormat).vFormat.eCodecFormat = 0x115;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: aviIn->sInfo[p->videoStreamIndex]->strf->length(%u)\n",
                 _pthread_join,"awplayer","SetFileParserVideoInfo",0x4cb,
                 *(uint *)(*(long *)(*(long *)((long)pvVar6 +
                                              ((long)(int)(uint)p->videoStreamIndex + 4) * 8 + 8) +
                                    0x20) + 4));
        }
        if (*(uint *)(*(long *)(*(long *)((long)pvVar6 +
                                         ((long)(int)(uint)p->videoStreamIndex + 4) * 8 + 8) + 0x20)
                     + 4) < 0x29) {
          return 0;
        }
        pvVar11 = malloc((ulong)(*(int *)(*(long *)(*(long *)((long)pvVar6 +
                                                             ((long)(int)(uint)p->videoStreamIndex +
                                                             4) * 8 + 8) + 0x20) + 4) - 0x28));
        *(void **)((long)pvVar6 + 0x758) = pvVar11;
        if (*(long *)((long)pvVar6 + 0x758) == 0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: Request memory failed!\n",_pthread_join,"awplayer",
                   "SetFileParserVideoInfo",0x4d1);
          }
          return -4;
        }
        memcpy(*(void **)((long)pvVar6 + 0x758),
               (void *)(*(long *)(*(long *)(*(long *)((long)pvVar6 +
                                                     ((long)(int)(uint)p->videoStreamIndex + 4) * 8
                                                     + 8) + 0x20) + 0x10) + 0x28),
               (ulong)(*(int *)(*(long *)(*(long *)((long)pvVar6 +
                                                   ((long)(int)(uint)p->videoStreamIndex + 4) * 8 +
                                                   8) + 0x20) + 4) - 0x28));
        (p->aviFormat).vFormat.pCodecSpecificData = *(char **)((long)pvVar6 + 0x758);
        (p->aviFormat).vFormat.nCodecSpecificDataLen =
             *(int *)(*(long *)(*(long *)((long)pvVar6 +
                                         ((long)(int)(uint)p->videoStreamIndex + 4) * 8 + 8) + 0x20)
                     + 4) + -0x28;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: pCodecSpecificData(%p),nCodecSpecificDataLen(%u)\n",_pthread_join,
                 "awplayer","SetFileParserVideoInfo",0x4dd,(p->aviFormat).vFormat.pCodecSpecificData
                 ,(p->aviFormat).vFormat.nCodecSpecificDataLen);
          return 0;
        }
        return 0;
      }
      if (uVar3 < 0x34363279) {
        if (uVar3 == 0x34363248) goto LAB_0014917c;
        if (uVar3 < 0x34363249) {
          if (uVar3 == 0x33766d77) {
LAB_00149584:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: WMV3/VC1!\n",_pthread_join,"awplayer",
                     "SetFileParserVideoInfo",0x4fd);
            }
            (p->aviFormat).vFormat.eCodecFormat = 0x110;
            pvVar11 = malloc(8);
            *(void **)((long)pvVar6 + 0x758) = pvVar11;
            if (*(long *)((long)pvVar6 + 0x758) != 0) {
              **(undefined4 **)((long)pvVar6 + 0x758) =
                   *(undefined4 *)
                    (*(long *)(*(long *)(*(long *)((long)pvVar6 +
                                                  ((long)(int)(uint)p->videoStreamIndex + 4) * 8 + 8
                                                  ) + 0x20) + 0x10) + 0x28);
              (p->aviFormat).vFormat.pCodecSpecificData = *(char **)((long)pvVar6 + 0x758);
              (p->aviFormat).vFormat.nCodecSpecificDataLen = 4;
              return 0;
            }
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: Request memory failed!\n",_pthread_join,"awplayer",
                     "SetFileParserVideoInfo",0x502);
            }
            return -4;
          }
        }
        else if ((uVar3 == 0x34363258) || (uVar3 == 0x34363268)) goto LAB_0014917c;
      }
      else {
        if (uVar3 == 0x3467706d) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: video bitstream type: DIVX1!\n",_pthread_join,"awplayer",
                   "SetFileParserVideoInfo",0x434);
          }
          (p->aviFormat).vFormat.eCodecFormat = 0x105;
          return 0;
        }
        if (uVar3 < 0x3467706e) {
          if (uVar3 == 0x34504d46) {
LAB_001490cc:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: XVID.\n",_pthread_join,"awplayer",
                     "SetFileParserVideoInfo",0x4ad);
            }
            (p->aviFormat).vFormat.eCodecFormat = 0x10a;
            return 0;
          }
          if (uVar3 == 0x34564944) goto LAB_00148c58;
        }
        else {
          if (uVar3 == 0x34706d66) goto LAB_001490cc;
          if (uVar3 == 0x34766964) goto LAB_00148c58;
        }
      }
    }
    else {
      if (uVar3 == 0x53564143) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: video bitstream type: CAVS!\n",_pthread_join,"awplayer",
                 "SetFileParserVideoInfo",0x463);
        }
        (p->aviFormat).vFormat.eCodecFormat = 0x117;
        return 0;
      }
      if (uVar3 < 0x53564144) {
        if (uVar3 == 0x44495658) goto LAB_00148dd8;
        if (uVar3 < 0x44495659) {
          if (uVar3 == 0x35766964) goto LAB_00148ca8;
          if (uVar3 == 0x4356534d) goto LAB_00148dd8;
        }
        else {
          if (uVar3 == 0x4745504d) goto LAB_0014986c;
          if (uVar3 == 0x47504a4d) goto LAB_0014907c;
        }
      }
      else {
        if (uVar3 == 0x6765706d) goto LAB_0014986c;
        if (uVar3 < 0x6765706e) {
          if ((uVar3 == 0x58564944) || (uVar3 == 0x64697678)) goto LAB_00148dd8;
        }
        else {
          if (uVar3 == 0x67706a6d) {
LAB_0014907c:
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: video bitstream type: MJPEG!\n",_pthread_join,"awplayer",
                     "SetFileParserVideoInfo",0x4a3);
            }
            (p->aviFormat).vFormat.eCodecFormat = 0x101;
            return 0;
          }
          if (uVar3 == 0x78766964) goto LAB_00148dd8;
        }
      }
    }
  }
  uVar3 = *(uint *)(lVar8 + 0x10);
  if (uVar3 == 0x34363248) goto LAB_00149b64;
  if (uVar3 < 0x34363249) {
    if (uVar3 == 0x3234504d) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: video bitstream type: DIVX2!\n",_pthread_join,"awplayer",
               "SetFileParserVideoInfo",0x541);
      }
      (p->aviFormat).vFormat.eCodecFormat = 0x106;
      return 0;
    }
    if (uVar3 < 0x3234504e) {
      if (uVar3 == 0x30357864) goto LAB_00149b34;
      if (uVar3 < 0x30357865) {
        if (uVar3 == 0x10000002) {
LAB_00149d48:
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: video bitstream type: MPEG2!\n",_pthread_join,"awplayer",
                   "SetFileParserVideoInfo",0x589);
          }
          (p->aviFormat).vFormat.eCodecFormat = 0x103;
          return 0;
        }
        if (uVar3 == 0x30355844) goto LAB_00149b34;
      }
      else if ((uVar3 == 0x31435641) || (uVar3 == 0x31637661)) goto LAB_00149b64;
    }
    else {
      if (uVar3 == 0x3334504d) {
LAB_00149b54:
        (p->aviFormat).vFormat.eCodecFormat = 0x107;
        return 0;
      }
      if (uVar3 < 0x3334504e) {
        if ((uVar3 == 0x32365056) || (uVar3 == 0x32367076)) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: video bitstream type: VP62.\n",_pthread_join,"awplayer",
                   "SetFileParserVideoInfo",0x580);
          }
          (p->aviFormat).vFormat.eCodecFormat = 0x111;
          return 0;
        }
      }
      else if ((uVar3 == 0x33564944) || (uVar3 == 0x33766964)) goto LAB_00149b54;
    }
  }
  else {
    if (uVar3 == 0x53444646) {
LAB_00149b34:
      (p->aviFormat).vFormat.eCodecFormat = 0x109;
      return 0;
    }
    if (0x53444646 < uVar3) {
      if (uVar3 == 0x58564944) {
LAB_00149b44:
        (p->aviFormat).vFormat.eCodecFormat = 0x108;
        return 0;
      }
      if (uVar3 < 0x58564945) {
        if (uVar3 == 0x53564143) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: video bitstream type: CAVS!\n",_pthread_join,"awplayer",
                   "SetFileParserVideoInfo",0x58f);
          }
          (p->aviFormat).vFormat.eCodecFormat = 0x117;
          return 0;
        }
        if (uVar3 != 0x5634504d) goto LAB_00149de8;
      }
      else if (uVar3 != 0x7634706d) {
        if (uVar3 == 0x78766964) goto LAB_00149b44;
        if (uVar3 != 0x64697678) goto LAB_00149de8;
      }
LAB_00149b24:
      (p->aviFormat).vFormat.eCodecFormat = 0x10a;
      return 0;
    }
    if (uVar3 == 0x34363278) {
LAB_00149b64:
      (p->aviFormat).vFormat.eCodecFormat = 0x115;
      if (*(uint *)(*(long *)(*(long *)((long)pvVar6 +
                                       ((long)(int)(uint)p->videoStreamIndex + 4) * 8 + 8) + 0x20) +
                   4) < 0x29) {
        return 0;
      }
      pvVar11 = malloc((ulong)(*(int *)(*(long *)(*(long *)((long)pvVar6 +
                                                           ((long)(int)(uint)p->videoStreamIndex + 4
                                                           ) * 8 + 8) + 0x20) + 4) - 0x28));
      *(void **)((long)pvVar6 + 0x758) = pvVar11;
      if (*(long *)((long)pvVar6 + 0x758) != 0) {
        memcpy(*(void **)((long)pvVar6 + 0x758),
               (void *)(*(long *)(*(long *)(*(long *)((long)pvVar6 +
                                                     ((long)(int)(uint)p->videoStreamIndex + 4) * 8
                                                     + 8) + 0x20) + 0x10) + 0x28),
               (ulong)(*(int *)(*(long *)(*(long *)((long)pvVar6 +
                                                   ((long)(int)(uint)p->videoStreamIndex + 4) * 8 +
                                                   8) + 0x20) + 4) - 0x28));
        (p->aviFormat).vFormat.pCodecSpecificData = *(char **)((long)pvVar6 + 0x758);
        (p->aviFormat).vFormat.nCodecSpecificDataLen =
             *(int *)(*(long *)(*(long *)((long)pvVar6 +
                                         ((long)(int)(uint)p->videoStreamIndex + 4) * 8 + 8) + 0x20)
                     + 4) + -0x28;
        return 0;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: Request memory failed!\n",_pthread_join,"awplayer",
               "SetFileParserVideoInfo",0x571);
      }
      return -4;
    }
    if (uVar3 < 0x34363279) {
      if ((uVar3 == 0x34363258) || (uVar3 == 0x34363268)) goto LAB_00149b64;
    }
    else {
      if (uVar3 == 0x44495658) goto LAB_00149b24;
      if (uVar3 == 0x4745504d) goto LAB_00149d48;
    }
  }
LAB_00149de8:
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: video bitstream type(%x, %x): UNKNOWNVBS!\n\n",_usleep,"awplayer",
           "SetFileParserVideoInfo",0x596,*(uint *)(lVar7 + 4),*(uint *)(lVar8 + 0x10));
  }
  (p->aviFormat).vFormat.eCodecFormat = 0;
  return 0;
}

