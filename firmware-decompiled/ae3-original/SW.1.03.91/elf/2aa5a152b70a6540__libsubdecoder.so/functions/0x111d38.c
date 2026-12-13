// 功能：功能未能确认；可见对 RGBA、pthread_mutex_init 的调用。
// rea decompile_all
// name: SubInternalInit
// address: 0x111d38
// body: available
// range: 0x111d38-0x1123ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * SubInternalInit(SubtitleStreamInfo *pSubStreamInfo)

{
  OMX_U32 OVar1;
  OMX_U32 OVar2;
  ESubtitleTextFormat dataEncodingType;
  OMX_S8 OVar3;
  int iVar4;
  OMX_U32 OVar5;
  OMX_S32 OVar6;
  sub_internal_inf *subInternalInf;
  sub_dispbuf_manager_t *__s;
  char *pcVar7;
  OMX_U8 OVar8;
  OMX_U8 OVar9;
  OMX_U8 OVar10;
  OMX_U8 b;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  OMX_U32 *pOVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  OMX_U8 OVar21;
  ESubtitleCodec SubType;
  OMX_S32 defualtPaletteArry [16];
  
                    /* Unresolved local var: int ret@[???]
                       Unresolved local var: OMX_S32 sub_type@[???]
                       Unresolved local var: sub_internal_inf * subInternalInf@[???] */
  printf("%s: %s <%s:%u>: ***internal sub_type = 0x%x, nCodecSpecificDataLen = %d\n","debug  ",
         "subInternal","SubInternalInit",0x81,pSubStreamInfo->eCodecFormat,
         pSubStreamInfo->nCodecSpecificDataLen);
  SubType = pSubStreamInfo->eCodecFormat;
  if (SubType == SUBTITLE_CODEC_UNKNOWN) {
    return (void *)0x0;
  }
  subInternalInf = malloc(0x150);
  if (subInternalInf != (sub_internal_inf *)0x0) {
    memset(subInternalInf,0,0x150);
    if (SubType - SUBTITLE_CODEC_TXT < 5) {
      subInternalInf->bTextSubtitleFlag = '\x01';
      pcVar7 = malloc(0x2000);
      (subInternalInf->mTextSubtitleStreamData).pData = pcVar7;
      if (pcVar7 == (char *)0x0) goto LAB_00111f5c;
    }
    (subInternalInf->mAnciStreamDataT).pData = (char *)0x0;
    if (SubType == SUBTITLE_CODEC_DVDSUB) {
      pcVar7 = malloc(0x4000);
      (subInternalInf->mAnciStreamDataT).pData = pcVar7;
      if (pcVar7 == (char *)0x0) goto LAB_00111f5c;
      (subInternalInf->mAnciStreamDataT).nLength = 0;
      (subInternalInf->mAnciStreamDataT).nPcr = -1;
      (subInternalInf->mAnciStreamDataT).nPts = -1;
      (subInternalInf->mAnciStreamDataT).nDuration = -1;
    }
    else if (SubType == SUBTITLE_CODEC_DVBSUB) {
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int r@[???]
                       Unresolved local var: int g@[???]
                       Unresolved local var: int b@[???]
                       Unresolved local var: int a@[???] */
      default_clut.next = (DVB_SUB_CLUT *)0x0;
      pOVar17 = default_clut.clut16;
      default_clut.id = 0xffffffff;
      default_clut.clut4[0] = RGBA(subInternalInf,'\0','\0','\0','\0');
      uVar18 = 1;
      default_clut.clut4[1] = RGBA(subInternalInf,0xff,0xff,0xff,0xff);
      default_clut.clut4[2] = RGBA(subInternalInf,'\0','\0','\0',0xff);
      default_clut.clut4[3] = RGBA(subInternalInf,'\x7f','\x7f','\x7f',0xff);
      default_clut.clut16[0] = RGBA(subInternalInf,'\0','\0','\0','\0');
      do {
        pOVar17 = pOVar17 + 1;
        if ((int)uVar18 < 8) {
          if ((uVar18 & 1) == 0) {
            OVar8 = '\0';
            iVar4 = 0;
          }
          else {
            OVar8 = 0xff;
            iVar4 = 0xff;
          }
          if ((uVar18 >> 1 & 1) == 0) {
            OVar9 = '\0';
            iVar19 = 0;
          }
          else {
            OVar9 = 0xff;
            iVar19 = 0xff;
          }
          if ((uVar18 >> 2 & 1) == 0) goto LAB_00112274;
          OVar10 = 0xff;
          iVar20 = 0xff;
        }
        else {
          if ((uVar18 & 1) == 0) {
            OVar8 = '\0';
            iVar4 = 0;
            if ((uVar18 >> 1 & 1) != 0) goto LAB_001122b4;
LAB_00112094:
            OVar9 = '\0';
            iVar19 = 0;
          }
          else {
            OVar8 = '\x7f';
            iVar4 = 0x7f;
            if ((uVar18 >> 1 & 1) == 0) goto LAB_00112094;
LAB_001122b4:
            OVar9 = '\x7f';
            iVar19 = 0x7f;
          }
          if ((uVar18 >> 2 & 1) == 0) {
LAB_00112274:
            OVar10 = '\0';
            iVar20 = 0;
          }
          else {
            OVar10 = '\x7f';
            iVar20 = 0x7f;
          }
        }
        uVar18 = uVar18 + 1;
        OVar5 = RGBA(subInternalInf,OVar8,OVar9,OVar10,0xff);
        *pOVar17 = OVar5;
      } while (uVar18 != 0x10);
      uVar18 = 1;
      default_clut.clut256[0] = RGBA(subInternalInf,'\0','\0','\0','\0');
      pOVar17 = default_clut.clut256;
      OVar8 = '\0';
      do {
        pOVar17 = pOVar17 + 1;
        if ((int)uVar18 < 8) {
          if ((uVar18 & 1) == 0) {
            OVar9 = '\0';
            iVar4 = 0;
            if ((uVar18 >> 1 & 1) != 0) goto LAB_00112314;
LAB_001122e8:
            OVar10 = '\0';
            iVar19 = 0;
          }
          else {
            iVar4 = 0xff;
            OVar9 = 0xff;
            if ((uVar18 >> 1 & 1) == 0) goto LAB_001122e8;
LAB_00112314:
            OVar10 = 0xff;
            iVar19 = 0xff;
          }
          if ((uVar18 >> 2 & 1) == 0) {
            OVar8 = '?';
            b = '\0';
            OVar21 = '?';
            iVar20 = 0;
          }
          else {
            OVar8 = '?';
            b = 0xff;
            OVar21 = '?';
            iVar20 = 0xff;
          }
        }
        else {
          uVar14 = uVar18 & 0x88;
          if (uVar14 == 8) {
            OVar21 = '\x7f';
            OVar8 = '\x7f';
LAB_001121b8:
            uVar14 = uVar18 & 1;
            if ((uVar18 & 1) != 0) {
              uVar14 = 0x55;
            }
            uVar11 = uVar18 & 0x10;
            if ((uVar18 & 0x10) != 0) {
              uVar11 = 0xaa;
            }
            uVar15 = uVar18 & 2;
            if ((uVar18 & 2) != 0) {
              uVar15 = 0x55;
            }
            uVar12 = uVar18 & 0x20;
            if ((uVar18 & 0x20) != 0) {
              uVar12 = 0xaa;
            }
            uVar16 = uVar18 & 4;
            if ((uVar18 & 4) != 0) {
              uVar16 = 0x55;
            }
            uVar13 = uVar18 & 0x40;
            if ((uVar18 & 0x40) != 0) {
              uVar13 = 0xaa;
            }
LAB_0011215c:
            iVar4 = uVar14 + uVar11;
            iVar19 = uVar15 + uVar12;
            iVar20 = uVar16 + uVar13;
            OVar9 = (OMX_U8)iVar4;
            OVar10 = (OMX_U8)iVar19;
            b = (OMX_U8)iVar20;
          }
          else if (uVar14 < 9) {
            if ((uVar18 & 0x88) == 0) {
              OVar21 = 0xff;
              OVar8 = 0xff;
              goto LAB_001121b8;
            }
LAB_001121f4:
            b = (OMX_U8)iVar20;
            OVar9 = (OMX_U8)iVar4;
            OVar10 = (OMX_U8)iVar19;
            OVar21 = OVar8;
          }
          else {
            if (uVar14 != 0x80) {
              if (uVar14 != 0x88) goto LAB_001121f4;
              uVar13 = 0x2b;
              OVar21 = 0xff;
              OVar8 = 0xff;
              uVar14 = uVar18 & 1;
              if ((uVar18 & 1) != 0) {
                uVar14 = uVar13;
              }
              uVar11 = uVar18 & 0x10;
              if ((uVar18 & 0x10) != 0) {
                uVar11 = 0x55;
              }
              uVar15 = uVar18 & 2;
              if ((uVar18 & 2) != 0) {
                uVar15 = uVar13;
              }
              uVar12 = uVar18 & 0x20;
              if ((uVar18 & 0x20) != 0) {
                uVar12 = 0x55;
              }
              uVar16 = uVar18 & 4;
              if ((uVar18 & 4) != 0) {
                uVar16 = uVar13;
              }
              uVar13 = uVar18 & 0x40;
              if ((uVar18 & 0x40) != 0) {
                uVar13 = 0x55;
              }
              goto LAB_0011215c;
            }
            OVar21 = 0xff;
            iVar4 = 0xaa;
            if ((uVar18 & 1) == 0) {
              iVar4 = 0x7f;
            }
            uVar14 = uVar18 & 0x10;
            if ((uVar18 & 0x10) != 0) {
              uVar14 = 0x55;
            }
            iVar4 = iVar4 + uVar14;
            OVar8 = 0xff;
            iVar19 = 0xaa;
            if ((uVar18 & 2) == 0) {
              iVar19 = 0x7f;
            }
            uVar14 = uVar18 & 0x20;
            if ((uVar18 & 0x20) != 0) {
              uVar14 = 0x55;
            }
            iVar19 = iVar19 + uVar14;
            OVar9 = (OMX_U8)iVar4;
            iVar20 = 0xaa;
            if ((uVar18 & 4) == 0) {
              iVar20 = 0x7f;
            }
            uVar14 = uVar18 & 0x40;
            if ((uVar18 & 0x40) != 0) {
              uVar14 = 0x55;
            }
            OVar10 = (OMX_U8)iVar19;
            iVar20 = iVar20 + uVar14;
            b = (OMX_U8)iVar20;
          }
        }
        uVar18 = uVar18 + 1;
        OVar5 = RGBA(subInternalInf,OVar9,OVar10,b,OVar8);
        *pOVar17 = OVar5;
        OVar8 = OVar21;
      } while (uVar18 != 0x100);
    }
    __s = malloc(0x4e8);
    subInternalInf->subDispManager = __s;
    if (__s != (sub_dispbuf_manager_t *)0x0) {
      memset(__s,0,0x4e8);
      __s->validSubNum = '\0';
      __s->nWriteSubIdx = '\0';
      __s->nEmptySubNum = '\x06';
      __s->nReadSubIdx = '\0';
      iVar4 = pthread_mutex_init((pthread_mutex_t *)&__s->subFrameMutex,(pthread_mutexattr_t *)0x0);
      if (iVar4 == 0) {
        OVar5 = pSubStreamInfo->nReferenceVideoFrameRate;
        OVar1 = pSubStreamInfo->nReferenceVideoWidth;
        OVar2 = pSubStreamInfo->nReferenceVideoHeight;
        OVar8 = (OMX_U8)(pSubStreamInfo->sPaletteInfo).bValid;
        subInternalInf->frameRate = OVar5;
        subInternalInf->frameWidth = OVar1;
        subInternalInf->frameHeight = OVar2;
        subInternalInf->paletteValidFlag = OVar8;
        if (OVar5 == 0) {
          subInternalInf->frameRate = 0x1e;
        }
        if (OVar8 == '\x01') {
          memcpy(subInternalInf->paletteAry,(pSubStreamInfo->sPaletteInfo).entry,0x80);
          sub_internal_malloc_memory(subInternalInf,SubType,pSubStreamInfo->eTextFormat);
          subInternalInf->recordSubNum = 0;
          OVar5 = pSubStreamInfo->nCodecSpecificDataLen;
        }
        else {
          subInternalInf->paletteValidFlag = '\x01';
          subInternalInf->paletteAry[4] = 0x11eb10;
          subInternalInf->paletteAry[5] = 0xea12eb;
          subInternalInf->paletteAry[6] = 0xfaff1a;
          subInternalInf->paletteAry[7] = 0x95d76;
          dataEncodingType = pSubStreamInfo->eTextFormat;
          subInternalInf->paletteAry[8] = 0x7c7c7c;
          subInternalInf->paletteAry[9] = 0xe0e0e0;
          subInternalInf->paletteAry[10] = 0x701f03;
          subInternalInf->paletteAry[0xb] = 0x77307;
          subInternalInf->paletteAry[0] = 0xe1;
          subInternalInf->paletteAry[1] = 0xe83f07;
          subInternalInf->paletteAry[2] = 0;
          subInternalInf->paletteAry[3] = 0xfdfdfd;
          subInternalInf->paletteAry[0xc] = 0x6c;
          subInternalInf->paletteAry[0xd] = 0xcc0ae9;
          subInternalInf->paletteAry[0xe] = 0xd2ab0f;
          subInternalInf->paletteAry[0xf] = 0x730972;
          sub_internal_malloc_memory(subInternalInf,SubType,dataEncodingType);
          subInternalInf->recordSubNum = 0;
          OVar5 = pSubStreamInfo->nCodecSpecificDataLen;
        }
        if ((int)OVar5 < 1) {
          return subInternalInf;
        }
        if (SubType == SUBTITLE_CODEC_TIMEDTEXT) {
          OVar3 = ittxt_get_disp_control_inf
                            (subInternalInf,(OMX_U8 *)pSubStreamInfo->pCodecSpecificData,OVar5);
          if (OVar3 == '\0') {
            return subInternalInf;
          }
          printf("%s: %s <%s:%u>: error: parse init data faild! sub type is TIMEDTEXT\n","debug  ",
                 "subInternal","SubInternalInit",0x124);
        }
        else {
          if (SubType != SUBTITLE_CODEC_SSA) {
            if (SubType != SUBTITLE_CODEC_DIVX) {
              return subInternalInf;
            }
            iVar4 = strncmp(pSubStreamInfo->pCodecSpecificData,"DXSA",4);
            if (iVar4 == 0) {
              subInternalInf->bSubDivxABFlag = '\x01';
              return subInternalInf;
            }
            subInternalInf->bSubDivxABFlag = '\0';
            return subInternalInf;
          }
          OVar6 = get_ssa_sub_info(subInternalInf,(OMX_U8 *)pSubStreamInfo->pCodecSpecificData,OVar5
                                  );
          if (OVar6 == 0) {
            return subInternalInf;
          }
          printf("%s: %s <%s:%u>: error: parse init data faild! sub type is SSA\n","debug  ",
                 "subInternal","SubInternalInit",0x12d);
        }
      }
    }
  }
LAB_00111f5c:
  SubInternalExit(subInternalInf);
  return (void *)0x0;
}

