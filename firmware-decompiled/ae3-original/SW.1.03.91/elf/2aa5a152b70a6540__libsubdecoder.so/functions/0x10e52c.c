// 功能：功能未能确认；可见对 strcpy、sscanf 的调用。
// rea decompile_all
// name: sub_read_line_time_useFrame
// address: 0x10e52c
// body: available
// range: 0x10e52c-0x10e8bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SubtitleItem *
sub_read_line_time_useFrame
          (sub_external_inf *subExternalInf,OMX_S32 fd,SubtitleItem **currentSub,int utf16)

{
  OMX_S8 *pOVar1;
  OMX_U32 OVar2;
  char cVar3;
  int iVar4;
  OMX_U8 *pOVar5;
  size_t sVar6;
  char *pcVar7;
  OMX_S64 nFdOffset;
  SubtitleItem *pSVar8;
  OMX_U8 *__dest;
  int iVar9;
  int iVar10;
  OMX_S64 nFdLen;
  uint uVar11;
  OMX_S32 frameNum1;
  OMX_S32 frameNum2;
  OMX_S32 tmp;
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
                       Unresolved local var: OMX_U32 nEndTime@[???]
                       Unresolved local var: OMX_S64 nFdOffset@[???]
                       Unresolved local var: OMX_S64 nFdLen@[???] */
  nFdOffset = (subExternalInf->subFdDesc).offset;
  pSVar8 = *currentSub;
  frameNum1 = 0;
  frameNum2 = 0;
  iVar9 = 0;
  tmp = 0;
  iVar4 = 0;
  pOVar1 = subExternalInf->subFormatCheckString;
  nFdLen = (subExternalInf->subFdDesc).length;
  memset(newLine,0,0x400);
  pSVar8->nPts = 0;
  pSVar8->nDuration = 0;
  pSVar8->nTextLength = 0;
  strcpy((char *)line,(char *)subExternalInf->recordLastLine);
  while( true ) {
    cVar3 = subExternalInf->subFormatCheckStringIdx;
    if (cVar3 == '\x01') {
      iVar4 = sscanf((char *)line,pOVar1,&frameNum1,newLine);
      iVar9 = 1;
    }
    else if (cVar3 == '\x02') {
      iVar9 = 3;
      iVar4 = sscanf((char *)line,pOVar1,&frameNum1,&frameNum2,&tmp,newLine);
    }
    else if (cVar3 == '\x03') {
      iVar9 = 2;
      iVar4 = sscanf((char *)line,pOVar1,&frameNum1,&frameNum2,newLine);
    }
    if (iVar9 <= iVar4) break;
    pOVar5 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
    if (pOVar5 == (OMX_U8 *)0x0) {
      return (SubtitleItem *)0x0;
    }
  }
  OVar2 = subExternalInf->perFrameDuration;
  pSVar8->nPts = (ulong)(OVar2 * frameNum1) / 1000;
  pOVar1 = subExternalInf->subFormatCheckString;
  uVar11 = (OVar2 * frameNum2) / 1000;
  add_newLine_tag(newLine);
  pOVar5 = newLine;
  __dest = dataBuf;
  while( true ) {
    pOVar5 = process_external_sub_control_symbols(pOVar5,subExternalInf->subFormat);
    sVar6 = strlen((char *)pOVar5);
    iVar10 = (int)sVar6;
    memcpy(__dest,pOVar5,(long)iVar10);
    pSVar8->nTextLength = pSVar8->nTextLength + iVar10;
    pOVar5 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
    if (pOVar5 == (OMX_U8 *)0x0) break;
    cVar3 = subExternalInf->subFormatCheckStringIdx;
    if (cVar3 == '\x01') {
      iVar4 = sscanf((char *)line,pOVar1,&frameNum1,newLine);
    }
    else if (cVar3 == '\x02') {
      iVar4 = sscanf((char *)line,pOVar1,&frameNum1,&frameNum2,&tmp,newLine);
    }
    else if (cVar3 == '\x03') {
      iVar4 = sscanf((char *)line,pOVar1,&frameNum1,&frameNum2,newLine);
    }
    if (iVar9 <= iVar4) {
      if (uVar11 == 0) {
        uVar11 = (frameNum1 * subExternalInf->perFrameDuration) / 1000;
        memset(line,0,0x400);
      }
      if (pSVar8->nTextLength != 0) goto LAB_0010e738;
    }
    pOVar5 = line;
    __dest = __dest + iVar10;
  }
  memset(line,0,0x400);
LAB_0010e738:
  strcpy((char *)subExternalInf->recordLastLine,(char *)line);
  dataBuf[pSVar8->nTextLength] = '\0';
  pcVar7 = (char *)__strdup(dataBuf);
  pSVar8->pText = pcVar7;
  if (pcVar7 == (char *)0x0) {
    pSVar8 = (SubtitleItem *)0xffffffffffffffff;
  }
  else {
    pSVar8->pBitmapData = (char *)0x0;
    pSVar8->bText = 1;
    pSVar8->nDuration = (ulong)uVar11 - pSVar8->nPts;
  }
  return pSVar8;
}

