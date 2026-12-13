// 功能：功能未能确认；可见对 strcpy、sscanf 的调用。
// rea decompile_all
// name: sub_read_line_asc
// address: 0x10e200
// body: available
// range: 0x10e200-0x10e52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SubtitleItem *
sub_read_line_asc(sub_external_inf *subExternalInf,OMX_S32 fd,SubtitleItem **currentSub,int utf16)

{
  int iVar1;
  OMX_U8 *pOVar2;
  size_t sVar3;
  char *pcVar4;
  SubtitleItem *pSVar5;
  OMX_S64 nFdOffset;
  OMX_S64 nFdLen;
  OMX_U8 *pOVar6;
  OMX_U8 *pOVar7;
  uint local_c14;
  OMX_S32 a1;
  OMX_S32 a2;
  OMX_S32 a3;
  OMX_S32 a4;
  OMX_U8 line [1024];
  OMX_U8 dataBuf [1024];
  OMX_U8 newLine [1024];
  
                    /* Unresolved local var: OMX_U8 * orgDataPtr@[???]
                       Unresolved local var: OMX_U8 * p@[???]
                       Unresolved local var: OMX_S32 len@[???]
                       Unresolved local var: OMX_S32 contentLen@[???]
                       Unresolved local var: OMX_U8 firstLineFlag@[???]
                       Unresolved local var: SubtitleItem * current@[???]
                       Unresolved local var: OMX_U32 nEndTime@[???]
                       Unresolved local var: OMX_S64 nFdOffset@[???]
                       Unresolved local var: OMX_S64 nFdLen@[???] */
  a1 = 0;
  a2 = 0;
  a3 = 0;
  a4 = 0;
  nFdOffset = (subExternalInf->subFdDesc).offset;
  nFdLen = (subExternalInf->subFdDesc).length;
  memset(line,0,0x400);
  memset(dataBuf,0,0x400);
  memset(newLine,0,0x400);
  pSVar5 = *currentSub;
  pSVar5->nPts = 0;
  pSVar5->nDuration = 0;
  pSVar5->nTextLength = 0;
  strcpy((char *)line,(char *)subExternalInf->recordLastLine);
  memset(subExternalInf->recordLastLine,0,0x400);
  while( true ) {
    iVar1 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a1,&a2,&a3,&a4,newLine);
    if (3 < iVar1) break;
    pOVar2 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
    if (pOVar2 == (OMX_U8 *)0x0) {
      return (SubtitleItem *)0x0;
    }
  }
  local_c14 = 0;
  pSVar5->nPts = (long)(a2 * 60000 + a1 * 3600000 + a3 * 1000 + a4);
  add_newLine_tag(newLine);
  pOVar2 = newLine;
  pOVar6 = dataBuf;
  do {
    while( true ) {
      pOVar2 = process_external_sub_control_symbols(pOVar2,subExternalInf->subFormat);
      sVar3 = strlen((char *)pOVar2);
      pOVar7 = pOVar6;
      if ((*pOVar2 != '\n') && (*pOVar2 != '\r')) {
        iVar1 = (int)sVar3;
        pOVar7 = pOVar6 + iVar1;
        memcpy(pOVar6,pOVar2,(long)iVar1);
        pSVar5->nTextLength = pSVar5->nTextLength + iVar1;
      }
      pOVar2 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
      if (pOVar2 == (OMX_U8 *)0x0) {
        iVar1 = pSVar5->nTextLength;
        goto LAB_0010e4b0;
      }
      iVar1 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a1,&a2,&a3,&a4,newLine);
      pOVar2 = line;
      pOVar6 = pOVar7;
      if (3 < iVar1) break;
      if (line[0] == '*') {
        memset(line,0,0x400);
      }
    }
    if (local_c14 == 0) {
      local_c14 = a2 * 60000 + a1 * 3600000 + a3 * 1000 + a4;
    }
    iVar1 = pSVar5->nTextLength;
  } while (iVar1 == 0);
LAB_0010e4b0:
  dataBuf[iVar1] = '\0';
  pcVar4 = (char *)__strdup(dataBuf);
  pSVar5->pText = pcVar4;
  if (pcVar4 == (char *)0x0) {
    pSVar5 = (SubtitleItem *)0xffffffffffffffff;
  }
  else {
    pSVar5->bText = 1;
    pSVar5->pBitmapData = (char *)0x0;
    pSVar5->nDuration = (ulong)local_c14 - pSVar5->nPts;
  }
  return pSVar5;
}

