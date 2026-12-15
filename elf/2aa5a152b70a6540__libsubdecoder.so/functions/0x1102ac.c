// 功能：功能未能确认；可见对 strcpy、sscanf 的调用。
// rea decompile_all
// name: sub_read_line_cpc600
// address: 0x1102ac
// body: available
// range: 0x1102ac-0x1105cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SubtitleItem *
sub_read_line_cpc600
          (sub_external_inf *subExternalInf,OMX_S32 fd,SubtitleItem **currentSub,int utf16)

{
  OMX_U8 OVar1;
  int iVar2;
  int iVar3;
  OMX_U8 *pOVar4;
  size_t sVar5;
  char *pcVar6;
  OMX_U8 OVar7;
  SubtitleItem *pSVar8;
  OMX_S64 nFdOffset;
  OMX_S64 nFdLen;
  OMX_U8 *__dest;
  OMX_U32 a1;
  OMX_U32 a2;
  OMX_U32 a3;
  OMX_U32 a4;
  OMX_U32 b1;
  OMX_U32 b2;
  OMX_U32 b3;
  OMX_U32 b4;
  OMX_U8 line [1024];
  OMX_U8 dataBuf [1024];
  OMX_U8 newLine [1024];
  
                    /* Unresolved local var: OMX_U8 * orgDataPtr@[???]
                       Unresolved local var: OMX_U8 * p@[???]
                       Unresolved local var: OMX_S32 contentLen@[???]
                       Unresolved local var: OMX_U8 firstLineFlag@[???]
                       Unresolved local var: SubtitleItem * current@[???]
                       Unresolved local var: OMX_S64 nFdOffset@[???]
                       Unresolved local var: OMX_S64 nFdLen@[???] */
  pSVar8 = *currentSub;
  nFdLen = (subExternalInf->subFdDesc).length;
  nFdOffset = (subExternalInf->subFdDesc).offset;
  memset(newLine,0,0x400);
  pSVar8->nPts = 0;
  pSVar8->nDuration = 0;
  pSVar8->nTextLength = 0;
  strcpy((char *)line,(char *)subExternalInf->recordLastLine);
  memset(subExternalInf->recordLastLine,0,0x400);
  while (iVar2 = sscanf((char *)line,"%8d:%8d:%8d:%8d%1024[^\r\n]",&a1,&a2,&a3,&a4,newLine),
        iVar2 < 5) {
    pOVar4 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
    if (pOVar4 == (OMX_U8 *)0x0) {
      return (SubtitleItem *)0x0;
    }
  }
  pSVar8->nPts = (ulong)(a2 * 60000 + a1 * 3600000 + a3 * 1000 + a4);
  add_newLine_tag(newLine);
  pOVar4 = newLine;
  do {
    OVar1 = newLine[1];
    if ((((newLine[0] == 0xb3) && (OVar1 == '0')) && (newLine[2] == 'N')) && (newLine[3] == 'E')) {
      OVar7 = pOVar4[5];
      if ((newLine[4] == 'N') && (OVar7 == 0xb3)) break;
    }
    else {
      OVar7 = pOVar4[5];
    }
    pOVar4 = pOVar4 + 1;
    newLine[1] = newLine[2];
    newLine[2] = newLine[3];
    newLine[3] = newLine[4];
    newLine[4] = OVar7;
    newLine[0] = OVar1;
  } while( true );
  pOVar4 = pOVar4 + 6;
  __dest = dataBuf;
  do {
    pOVar4 = process_external_sub_control_symbols(pOVar4,subExternalInf->subFormat);
    sVar5 = strlen((char *)pOVar4);
    iVar2 = (int)sVar5;
    memcpy(__dest,pOVar4,(long)iVar2);
    pSVar8->nTextLength = pSVar8->nTextLength + iVar2;
    pOVar4 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
    if (pOVar4 == (OMX_U8 *)0x0) goto LAB_00110524;
    iVar3 = sscanf((char *)line,"%8d:%8d:%8d:%8d%1024[^\r\n]",&b1,&b2,&b3,&b4,newLine);
    pOVar4 = line;
    __dest = __dest + iVar2;
  } while (iVar3 != 5);
  pSVar8->nDuration = (ulong)(b2 * 60000 + b1 * 3600000 + b3 * 1000 + b4) - pSVar8->nPts;
  dataBuf[pSVar8->nTextLength] = '\0';
  pcVar6 = (char *)__strdup(dataBuf);
  pSVar8->pText = pcVar6;
  if (pcVar6 == (char *)0x0) {
LAB_00110524:
    pSVar8 = (SubtitleItem *)0xffffffffffffffff;
  }
  else {
    pSVar8->pBitmapData = (char *)0x0;
    pSVar8->bText = 1;
  }
  return pSVar8;
}

