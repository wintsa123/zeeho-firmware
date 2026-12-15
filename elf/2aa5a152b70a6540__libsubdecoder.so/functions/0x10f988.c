// 功能：功能未能确认；可见对 stristr、strtol 的调用。
// rea decompile_all
// name: sub_read_line_sami
// address: 0x10f988
// body: available
// range: 0x10f988-0x1102ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SubtitleItem *
sub_read_line_sami(sub_external_inf *subExternalInf,int fd,SubtitleItem **decSubInf,int utf16)

{
  OMX_U8 *__dest;
  ESubtitleTextFormat EVar1;
  int iVar2;
  long lVar3;
  size_t sVar4;
  OMX_U8 *pOVar5;
  long lVar6;
  char *pcVar7;
  OMX_U8 *pOVar8;
  void *pvVar9;
  OMX_U32 OVar10;
  SubtitleItem *pSVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  OMX_S64 nFdOffset;
  OMX_S64 nFdLen;
  uint local_8640;
  OMX_U8 *tmp;
  OMX_U8 hasSearchedSubFlag [32];
  OMX_U8 *orgDataPtr [32];
  SubtitleItem *current [32];
  OMX_U8 anciBuf [1024];
  OMX_U8 dataBuf [32] [1024];
  
                    /* Unresolved local var: OMX_U8 i@[???]
                       Unresolved local var: OMX_U8 state@[???]
                       Unresolved local var: OMX_U32 validDataLen@[???]
                       Unresolved local var: OMX_U8 subIdx@[???]
                       Unresolved local var: int64_t nPts@[???]
                       Unresolved local var: int64_t endTime@[???]
                       Unresolved local var: OMX_U8 * ptr@[???]
                       Unresolved local var: OMX_U8 * ptr1@[???]
                       Unresolved local var: OMX_S64 nFdOffset@[???]
                       Unresolved local var: OMX_S64 nFdLen@[???] */
  memset(orgDataPtr,0,0x100);
  hasSearchedSubFlag[0] = '\0';
  hasSearchedSubFlag[1] = '\0';
  hasSearchedSubFlag[2] = '\0';
  hasSearchedSubFlag[3] = '\0';
  hasSearchedSubFlag[4] = '\0';
  hasSearchedSubFlag[5] = '\0';
  hasSearchedSubFlag[6] = '\0';
  hasSearchedSubFlag[7] = '\0';
  hasSearchedSubFlag[8] = '\0';
  hasSearchedSubFlag[9] = '\0';
  hasSearchedSubFlag[10] = '\0';
  hasSearchedSubFlag[0xb] = '\0';
  hasSearchedSubFlag[0xc] = '\0';
  hasSearchedSubFlag[0xd] = '\0';
  hasSearchedSubFlag[0xe] = '\0';
  hasSearchedSubFlag[0xf] = '\0';
  hasSearchedSubFlag[0x10] = '\0';
  hasSearchedSubFlag[0x11] = '\0';
  hasSearchedSubFlag[0x12] = '\0';
  hasSearchedSubFlag[0x13] = '\0';
  hasSearchedSubFlag[0x14] = '\0';
  hasSearchedSubFlag[0x15] = '\0';
  hasSearchedSubFlag[0x16] = '\0';
  hasSearchedSubFlag[0x17] = '\0';
  hasSearchedSubFlag[0x18] = '\0';
  hasSearchedSubFlag[0x19] = '\0';
  hasSearchedSubFlag[0x1a] = '\0';
  hasSearchedSubFlag[0x1b] = '\0';
  hasSearchedSubFlag[0x1c] = '\0';
  hasSearchedSubFlag[0x1d] = '\0';
  hasSearchedSubFlag[0x1e] = '\0';
  hasSearchedSubFlag[0x1f] = '\0';
  memset(current,0,0x100);
  uVar13 = subExternalInf->subLangNums;
  nFdOffset = (subExternalInf->subFdDesc).offset;
  nFdLen = (subExternalInf->subFdDesc).length;
  uVar15 = 0;
  if (uVar13 != 0) {
    do {
      pSVar11 = decSubInf[uVar15];
      uVar14 = subExternalInf->hasDecSubItemNum[(int)uVar15];
      orgDataPtr[(int)uVar15] = dataBuf[(int)uVar15];
      uVar12 = uVar15 + 1 & 0xff;
      current[(int)uVar15] = pSVar11 + uVar14;
      memset(dataBuf + (int)uVar15,0,0x400);
      uVar15 = uVar12;
    } while (uVar12 < uVar13);
  }
  __dest = subExternalInf->recordLastLine;
  tmp = __dest;
  if (subExternalInf->bSmiHaveHeadInfoFlag == '\x01') {
                    /* Unresolved local var: OMX_U8 * tmp1@[???] */
    lVar3 = 0;
    local_8640 = 0;
    do {
      tmp = (OMX_U8 *)stristr((OMX_STRING)tmp,"Start=");
      if (tmp != (OMX_U8 *)0x0) {
        lVar3 = strtol((char *)(tmp + 6),(char **)&tmp,0);
        do {
          for (tmp = (OMX_U8 *)stristr((OMX_STRING)tmp,"P Class="); tmp != (OMX_U8 *)0x0;
              tmp = (OMX_U8 *)stristr((OMX_STRING)tmp,"P Class=")) {
            pcVar7 = strchr((char *)tmp,0x3d);
            uVar13 = subExternalInf->subLangNums;
            pOVar5 = (OMX_U8 *)(pcVar7 + 1);
            tmp = pOVar5;
            if (uVar13 != 0) {
              uVar15 = 0;
              uVar14 = 0;
              do {
                sVar4 = strlen((char *)(subExternalInf->subLangIdx + (int)uVar14));
                iVar2 = strncmp((char *)pOVar5,(char *)(subExternalInf->subLangIdx + (int)uVar14),
                                sVar4);
                uVar12 = uVar14 + 1;
                if (iVar2 == 0) {
                  hasSearchedSubFlag[(int)uVar14] = '\x01';
                  local_8640 = uVar14;
                  break;
                }
                uVar14 = uVar12 & 0xff;
                uVar15 = uVar12 & 0xff;
              } while (uVar15 < uVar13);
              if ((uVar15 == uVar13) && (uVar15 == 1)) {
                hasSearchedSubFlag[0] = '\x01';
                local_8640 = 0;
              }
            }
            pcVar7 = strchr((char *)pOVar5,0x3e);
            if (pcVar7 == (char *)0x0) {
              tmp = (OMX_U8 *)0x0;
            }
            else {
              tmp = (OMX_U8 *)(pcVar7 + 1);
              trail_space((OMX_S8 *)tmp);
              pOVar5 = tmp;
              sVar4 = strlen((char *)tmp);
              if (2 < (uint)sVar4) {
                    /* Unresolved local var: OMX_U8 * tmp1@[???] */
                pOVar8 = (OMX_U8 *)stristr((OMX_STRING)pOVar5,"<SYNC");
                pOVar5 = (OMX_U8 *)stristr((OMX_STRING)tmp,"<P Class=");
                if (pOVar5 == (OMX_U8 *)0x0) {
                  if (pOVar8 != (OMX_U8 *)0x0) {
                    pOVar5 = pOVar8;
                    goto LAB_0010ff94;
                  }
                }
                else {
                  if (pOVar8 != (OMX_U8 *)0x0) {
                    if (pOVar8 < pOVar5) {
                      pOVar5 = pOVar8;
                    }
                  }
LAB_0010ff94:
                  if (pOVar5 < tmp + (sVar4 & 0xffffffff)) {
                    sVar4 = (long)pOVar5 - (long)tmp;
                    memcpy(anciBuf,tmp,sVar4);
                    anciBuf[sVar4] = '\0';
                    tmp = anciBuf;
                  }
                }
                pOVar5 = process_external_sub_control_symbols(tmp,subExternalInf->subFormat);
                tmp = pOVar5;
                iVar2 = strncmp((char *)pOVar5,"&nbsp",5);
                if (iVar2 == 0) goto LAB_0010ff20;
                while (pcVar7 = strchr((char *)pOVar5,0x3e), pcVar7 != (char *)0x0) {
                  pOVar5 = (OMX_U8 *)(pcVar7 + 1);
                  tmp = pOVar5;
                }
                sVar4 = strlen((char *)pOVar5);
                pvVar9 = memcpy(orgDataPtr[(int)local_8640],pOVar5,sVar4 & 0xffffffff);
                orgDataPtr[(int)local_8640] = (OMX_U8 *)((long)pvVar9 + (sVar4 & 0xffffffff));
                current[(int)local_8640]->nTextLength =
                     current[(int)local_8640]->nTextLength + (int)sVar4;
              }
            }
            while( true ) {
              pOVar5 = stream_read_line(fd,nFdOffset,nFdLen,sub_read_line_sami::line,0x400,utf16);
              if (pOVar5 == (OMX_U8 *)0x0) goto LAB_00110064;
              tmp = (OMX_U8 *)stristr((OMX_STRING)sub_read_line_sami::line,"Start=");
              if (tmp != (OMX_U8 *)0x0) {
                lVar6 = strtol((char *)(tmp + 6),(char **)&tmp,0);
                sVar4 = strlen((char *)sub_read_line_sami::line);
                strncpy((char *)__dest,(char *)sub_read_line_sami::line,sVar4 & 0xffffffff);
                subExternalInf->recordLastLine[sVar4 & 0xffffffff] = '\0';
                goto LAB_0010fbd0;
              }
              tmp = (OMX_U8 *)stristr((OMX_STRING)sub_read_line_sami::line,"P Class=");
              if (tmp != (OMX_U8 *)0x0) break;
              tmp = sub_read_line_sami::line;
              trail_space((OMX_S8 *)sub_read_line_sami::line);
              pOVar5 = tmp;
              sVar4 = strlen((char *)tmp);
              if (2 < (uint)sVar4) {
                pOVar8 = (OMX_U8 *)stristr((OMX_STRING)pOVar5,"<SYNC");
                pOVar5 = (OMX_U8 *)stristr((OMX_STRING)tmp,"<P Class=");
                if (pOVar5 == (OMX_U8 *)0x0) {
                  if (pOVar8 != (OMX_U8 *)0x0) {
                    pOVar5 = pOVar8;
                    goto LAB_00110124;
                  }
                }
                else {
                  if (pOVar8 != (OMX_U8 *)0x0) {
                    if (pOVar8 < pOVar5) {
                      pOVar5 = pOVar8;
                    }
                  }
LAB_00110124:
                  if (pOVar5 < tmp + (sVar4 & 0xffffffff)) {
                    sVar4 = (long)pOVar5 - (long)tmp;
                    memcpy(anciBuf,tmp,sVar4);
                    anciBuf[sVar4] = '\0';
                    tmp = anciBuf;
                  }
                }
                pOVar5 = process_external_sub_control_symbols(tmp,subExternalInf->subFormat);
                tmp = pOVar5;
                iVar2 = strncmp((char *)pOVar5,"&nbsp",5);
                if (iVar2 == 0) goto LAB_0010ff20;
                while (pcVar7 = strchr((char *)pOVar5,0x3e), pcVar7 != (char *)0x0) {
                  pOVar5 = (OMX_U8 *)(pcVar7 + 1);
                  tmp = pOVar5;
                }
                sVar4 = strlen((char *)pOVar5);
                pvVar9 = memcpy(orgDataPtr[(int)local_8640],pOVar5,sVar4 & 0xffffffff);
                orgDataPtr[(int)local_8640] = (OMX_U8 *)((long)pvVar9 + (sVar4 & 0xffffffff));
                current[(int)local_8640]->nTextLength =
                     current[(int)local_8640]->nTextLength + (int)sVar4;
              }
            }
          }
          pOVar5 = stream_read_line(fd,nFdOffset,nFdLen,sub_read_line_sami::line,0x400,utf16);
          if (pOVar5 == (OMX_U8 *)0x0) goto LAB_00110064;
          tmp = sub_read_line_sami::line;
        } while( true );
      }
LAB_0010ff20:
      pOVar5 = stream_read_line(fd,nFdOffset,nFdLen,sub_read_line_sami::line,0x400,utf16);
      if (pOVar5 == (OMX_U8 *)0x0) goto LAB_00110064;
      tmp = sub_read_line_sami::line;
    } while( true );
  }
  printf("%s: %s <%s:%u>: ***tmp = %s\n","debug  ","subExternalDec","sub_read_line_sami",0x957,
         (char *)__dest);
  tmp = (OMX_U8 *)stristr((OMX_STRING)tmp,"Start=");
  if (tmp == (OMX_U8 *)0x0) {
    lVar3 = 0;
  }
  else {
    lVar3 = strtol((char *)(tmp + 6),(char **)&tmp,0);
    if ((tmp != (OMX_U8 *)0x0) && (tmp = (OMX_U8 *)strchr((char *)tmp,0x3e), tmp != (OMX_U8 *)0x0))
    {
      tmp = tmp + 1;
      trail_space((OMX_S8 *)tmp);
      pOVar5 = tmp;
      sVar4 = strlen((char *)tmp);
      if (2 < (uint)sVar4) {
        pOVar5 = process_external_sub_control_symbols(pOVar5,subExternalInf->subFormat);
        tmp = pOVar5;
        sVar4 = strlen((char *)pOVar5);
        memcpy(orgDataPtr[0],pOVar5,sVar4 & 0xffffffff);
        current[0]->nTextLength = (int)sVar4;
      }
    }
  }
  pOVar5 = stream_read_line(fd,nFdOffset,nFdLen,sub_read_line_sami::line,0x400,utf16);
  if (pOVar5 == (OMX_U8 *)0x0) {
    printf("%s: %s <%s:%u>: ***return null\n","debug  ","subExternalDec","sub_read_line_sami",0x96f)
    ;
    return (SubtitleItem *)0x0;
  }
  tmp = sub_read_line_sami::line;
  tmp = (OMX_U8 *)stristr((OMX_STRING)sub_read_line_sami::line,"start=");
  if (tmp == (OMX_U8 *)0x0) {
    lVar6 = 0;
  }
  else {
    hasSearchedSubFlag[0] = '\x01';
    lVar6 = strtol((char *)(tmp + 6),(char **)&tmp,0);
    sVar4 = strlen((char *)sub_read_line_sami::line);
    strncpy((char *)__dest,(char *)sub_read_line_sami::line,sVar4 & 0xffffffff);
    subExternalInf->recordLastLine[sVar4 & 0xffffffff] = '\0';
    if (lVar6 != 0) goto LAB_0010fbd0;
  }
  if ((lVar3 != 0) && (lVar6 = 0, 0 < current[0]->nTextLength)) {
    lVar6 = lVar3 + 2000;
    hasSearchedSubFlag[0] = '\x01';
    memset(__dest,0,0x400);
  }
LAB_0010fbd0:
  OVar10 = subExternalInf->subLangNums;
  if (OVar10 != 0) {
    uVar13 = 0;
    do {
      while (hasSearchedSubFlag[(int)uVar13] == '\x01') {
        pSVar11 = current[(int)uVar13];
        if (pSVar11->nTextLength < 1) break;
        OVar10 = subExternalInf->hasDecSubItemNum[(byte)uVar13];
        dataBuf[(int)uVar13][pSVar11->nTextLength] = '\0';
        subExternalInf->hasDecSubItemNum[(byte)uVar13] = OVar10 + 1;
        pcVar7 = (char *)__strdup(dataBuf + (int)uVar13);
        pSVar11->pText = pcVar7;
        if (pcVar7 == (char *)0x0) {
          return (SubtitleItem *)0xffffffffffffffff;
        }
        EVar1 = subExternalInf->dataEncodingType;
        builtin_strncpy(pSVar11->strFontName,"unknown",8);
        uVar13 = uVar13 + 1 & 0xff;
        pSVar11->bText = 1;
        OVar10 = subExternalInf->subLangNums;
        pSVar11->pBitmapData = (char *)0x0;
        pSVar11->nPts = lVar3 * 1000;
        pSVar11->nDuration = (lVar6 - lVar3) * 1000;
        pSVar11->nStartX = -1;
        pSVar11->nStartY = -1;
        pSVar11->nEndX = -1;
        pSVar11->nEndY = -1;
        pSVar11->nFontSize = 0;
        pSVar11->eAlignment = SUBTITLE_ALIGNMENT_UNKNOWN;
        pSVar11->eTextFormat = EVar1;
        pSVar11->nPrimaryColor = 0;
        pSVar11->bBold = -1;
        pSVar11->bItalic = -1;
        pSVar11->bUnderlined = -1;
        if (OVar10 <= uVar13) {
          return current[0];
        }
      }
      uVar15 = uVar13 + 1;
      uVar13 = uVar15 & 0xff;
    } while ((uVar15 & 0xff) < OVar10);
  }
  return current[0];
LAB_00110064:
  lVar6 = 0;
  if (current[(int)local_8640]->nTextLength == 0) {
    return (SubtitleItem *)0x0;
  }
  goto LAB_0010fbd0;
}

