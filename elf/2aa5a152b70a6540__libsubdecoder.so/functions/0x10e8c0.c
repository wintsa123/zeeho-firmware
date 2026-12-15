// 功能：功能未能确认；可见对 strcpy、sscanf 的调用。
// rea decompile_all
// name: sub_read_line_time_diffLine
// address: 0x10e8c0
// body: available
// range: 0x10e8c0-0x10ee17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SubtitleItem *
sub_read_line_time_diffLine
          (sub_external_inf *subExternalInf,OMX_S32 fd,SubtitleItem **currentSub,int utf16)

{
  char cVar1;
  int iVar2;
  OMX_U8 *pOVar3;
  size_t sVar4;
  char *pcVar5;
  OMX_S32 *pOVar6;
  OMX_S64 nFdOffset;
  OMX_S32 *pOVar7;
  OMX_S32 *pOVar8;
  SubtitleItem *pSVar9;
  OMX_U8 *__dest;
  int iVar10;
  int iVar11;
  OMX_S64 nFdLen;
  OMX_S32 a0;
  OMX_S32 a1;
  OMX_S32 a2;
  OMX_S32 a3;
  OMX_S32 a4;
  OMX_U32 nEndTime;
  OMX_U8 line [1024];
  OMX_U8 dataBuf [1024];
  OMX_U8 newLine [1024];
  
                    /* Unresolved local var: OMX_U8 * orgDataPtr@[???]
                       Unresolved local var: OMX_U8 * p@[???]
                       Unresolved local var: OMX_S32 len@[???]
                       Unresolved local var: OMX_S32 contentLen@[???]
                       Unresolved local var: OMX_U8 firstLineFlag@[???]
                       Unresolved local var: OMX_S32 checkLen@[???]
                       Unresolved local var: SubtitleItem * current@[???]
                       Unresolved local var: OMX_S64 nFdOffset@[???]
                       Unresolved local var: OMX_S64 nFdLen@[???] */
  pSVar9 = *currentSub;
  nFdOffset = (subExternalInf->subFdDesc).offset;
  a0 = 0;
  iVar10 = 0;
  a1 = 0;
  iVar2 = 0;
  a2 = 0;
  a3 = 0;
  a4 = 0;
  nEndTime = 0;
  nFdLen = (subExternalInf->subFdDesc).length;
  memset(line,0,0x400);
  memset(newLine,0,0x400);
  pSVar9->nPts = 0;
  pSVar9->nDuration = 0;
  pSVar9->nTextLength = 0;
  strcpy((char *)line,(char *)subExternalInf->recordLastLine);
  do {
    cVar1 = subExternalInf->subFormatCheckStringIdx;
    if (cVar1 == '\x01') {
      iVar10 = 5;
      iVar2 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a1,&a2,&a3,&a0,&a4,newLine);
    }
    else if (cVar1 == '\x02') {
      iVar10 = 4;
      iVar2 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a1,&a2,&a3,&a4,newLine);
    }
    else {
      if (cVar1 == '\x03') {
LAB_0010ed20:
        pOVar6 = &a1;
        pOVar7 = &a2;
        pOVar8 = &a3;
      }
      else {
        if (cVar1 != '\x04') {
          if (cVar1 == '\x05') {
            iVar10 = 2;
            iVar2 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a3,&a4,newLine);
          }
          else {
            if (cVar1 == '\x06') goto LAB_0010ed20;
            if (cVar1 == '\a') {
              iVar10 = 2;
              iVar2 = sscanf((char *)line,subExternalInf->subFormatCheckString,&pSVar9->nPts,newLine
                            );
            }
          }
          goto LAB_0010e9d0;
        }
        pOVar6 = &a2;
        pOVar7 = &a3;
        pOVar8 = &a4;
      }
      iVar10 = 3;
      iVar2 = sscanf((char *)line,subExternalInf->subFormatCheckString,pOVar6,pOVar7,pOVar8,newLine)
      ;
    }
LAB_0010e9d0:
    if (iVar10 <= iVar2) {
      if (subExternalInf->subFormatCheckStringIdx == '\a') {
        pSVar9->nPts = pSVar9->nPts * 10;
      }
      else {
        pSVar9->nPts = (long)(a2 * 60000 + a1 * 3600000 + a3 * 1000 + a4);
      }
      add_newLine_tag(newLine);
      pOVar3 = newLine;
      __dest = dataBuf;
      break;
    }
    pOVar3 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
    if (pOVar3 == (OMX_U8 *)0x0) {
      return (SubtitleItem *)0x0;
    }
  } while( true );
LAB_0010ea70:
  pOVar3 = process_external_sub_control_symbols(pOVar3,subExternalInf->subFormat);
  sVar4 = strlen((char *)pOVar3);
  iVar11 = (int)sVar4;
  memcpy(__dest,pOVar3,(long)iVar11);
  pSVar9->nTextLength = pSVar9->nTextLength + iVar11;
  pOVar3 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
  if (pOVar3 == (OMX_U8 *)0x0) {
    memset(line,0,0x400);
LAB_0010eb3c:
    strcpy((char *)subExternalInf->recordLastLine,(char *)line);
    dataBuf[pSVar9->nTextLength] = '\0';
    pcVar5 = (char *)__strdup(dataBuf);
    pSVar9->pText = pcVar5;
    if (pcVar5 == (char *)0x0) {
      pSVar9 = (SubtitleItem *)0xffffffffffffffff;
    }
    else {
      pSVar9->pBitmapData = (char *)0x0;
      pSVar9->bText = 1;
      pSVar9->nDuration = (ulong)nEndTime - pSVar9->nPts;
    }
    return pSVar9;
  }
  cVar1 = subExternalInf->subFormatCheckStringIdx;
  if (cVar1 == '\x01') {
    iVar2 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a1,&a2,&a3,&a0,&a4,newLine);
  }
  else if (cVar1 == '\x02') {
    iVar2 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a1,&a2,&a3,&a4,newLine);
  }
  else if (cVar1 == '\x03') {
LAB_0010ebb8:
    iVar2 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a1,&a2,&a3,newLine);
  }
  else if (cVar1 == '\x04') {
    iVar2 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a2,&a3,&a4,newLine);
  }
  else if (cVar1 == '\x05') {
    iVar2 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a3,&a4,newLine);
  }
  else {
    if (cVar1 == '\x06') goto LAB_0010ebb8;
    if (cVar1 == '\a') {
      iVar10 = 1;
      iVar2 = sscanf((char *)line,subExternalInf->subFormatCheckString,&nEndTime,newLine);
    }
  }
  if (iVar10 <= iVar2) {
    if (nEndTime == 0) {
      nEndTime = a2 * 60000 + a1 * 3600000 + a3 * 1000 + a4;
      memset(line,0,0x400);
    }
    else if (subExternalInf->subFormatCheckStringIdx == '\a') {
      nEndTime = nEndTime * 10;
    }
    if (pSVar9->nTextLength != 0) goto LAB_0010eb3c;
  }
  pOVar3 = line;
  __dest = __dest + iVar11;
  goto LAB_0010ea70;
}

