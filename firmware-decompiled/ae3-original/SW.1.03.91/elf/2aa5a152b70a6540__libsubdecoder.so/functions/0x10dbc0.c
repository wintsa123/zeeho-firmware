// 功能：功能未能确认；可见对 strcpy、sscanf 的调用。
// rea decompile_all
// name: sub_read_line_rtf
// address: 0x10dbc0
// body: available
// range: 0x10dbc0-0x10df3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SubtitleItem *
sub_read_line_rtf(sub_external_inf *subExternalInf,OMX_S32 fd,SubtitleItem **currentSub,int utf16)

{
  int iVar1;
  int iVar2;
  OMX_U8 *pOVar3;
  char *pcVar4;
  size_t sVar5;
  SubtitleItem *pSVar6;
  OMX_S64 nFdOffset;
  OMX_S64 nFdLen;
  OMX_U8 *local_1038;
  OMX_S32 a0;
  OMX_S32 a1;
  OMX_S32 a2;
  OMX_S32 a3;
  OMX_S32 a4;
  OMX_U8 line [1024];
  OMX_U8 dataBuf [1024];
  OMX_U8 newLine [1025];
  OMX_U8 buf [1025];
  
                    /* Unresolved local var: OMX_U8 * orgDataPtr@[???]
                       Unresolved local var: OMX_U8 * p@[???]
                       Unresolved local var: OMX_S32 len@[???]
                       Unresolved local var: OMX_S32 contentLen@[???]
                       Unresolved local var: OMX_U8 firstLineFlag@[???]
                       Unresolved local var: SubtitleItem * current@[???]
                       Unresolved local var: OMX_S32 nEndTime@[???]
                       Unresolved local var: OMX_S64 nFdOffset@[???]
                       Unresolved local var: OMX_S64 nFdLen@[???] */
  memset(newLine,0,0x401);
  memset(buf,0,0x401);
  pSVar6 = *currentSub;
  a0 = 0;
  a1 = 0;
  nFdOffset = (subExternalInf->subFdDesc).offset;
  nFdLen = (subExternalInf->subFdDesc).length;
  pSVar6->nPts = 0;
  pSVar6->nDuration = 0;
  pSVar6->nTextLength = 0;
  a2 = 0;
  a3 = 0;
  a4 = 0;
  strcpy((char *)line,(char *)subExternalInf->recordLastLine);
  while (iVar1 = sscanf((char *)line,"%1025[^ ] [%8d]",buf,&a0), iVar1 < 2) {
    pOVar3 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
    if (pOVar3 == (OMX_U8 *)0x0) {
      return (SubtitleItem *)0x0;
    }
  }
  iVar1 = 0;
  local_1038 = dataBuf;
LAB_0010dcec:
  pOVar3 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
  do {
    if (pOVar3 == (OMX_U8 *)0x0) {
      iVar2 = pSVar6->nTextLength;
LAB_0010dda8:
      dataBuf[iVar2] = '\0';
      pcVar4 = (char *)__strdup(dataBuf);
      pSVar6->pText = pcVar4;
      if (pcVar4 == (char *)0x0) {
        pSVar6 = (SubtitleItem *)0xffffffffffffffff;
      }
      else {
        pSVar6->bText = 1;
        pSVar6->pBitmapData = (char *)0x0;
        pSVar6->nDuration = (long)iVar1 - pSVar6->nPts;
      }
      return pSVar6;
    }
    iVar2 = sscanf((char *)line,"%1025[^ ] %8d:%8d:%8d:%8d",buf,&a1,&a2,&a3,&a4);
    if (iVar2 != 5) {
      iVar2 = sscanf((char *)line,"%1025[^ ] [%8d]",buf,&a0);
      if (iVar2 == 2) {
        iVar2 = pSVar6->nTextLength;
        if (0 < iVar2) goto LAB_0010dda8;
        pSVar6->nPts = 0;
        iVar1 = 0;
      }
      else {
        iVar2 = sscanf((char *)line,"%1025[^ ] %1025[^\r\n]",buf,newLine);
        if (iVar2 == 2) {
          add_newLine_tag(newLine);
          pOVar3 = process_external_sub_control_symbols(newLine,subExternalInf->subFormat);
          sVar5 = strlen((char *)pOVar3);
          iVar2 = (int)sVar5;
          memcpy(local_1038,pOVar3,(long)iVar2);
          pSVar6->nTextLength = pSVar6->nTextLength + iVar2;
          local_1038 = local_1038 + iVar2;
        }
      }
      goto LAB_0010dcec;
    }
    if (pSVar6->nPts != 0) break;
    pSVar6->nPts = (long)(a2 * 60000 + a1 * 3600000 + a3 * 1000 + a4);
    pOVar3 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
  } while( true );
  if (iVar1 == 0) {
    iVar1 = a2 * 60000 + a1 * 3600000 + a3 * 1000 + a4;
  }
  goto LAB_0010dcec;
}

