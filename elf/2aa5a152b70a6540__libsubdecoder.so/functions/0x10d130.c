// 功能：功能未能确认；可见对 strcpy、sscanf 的调用。
// rea decompile_all
// name: sub_read_line_mpsub
// address: 0x10d130
// body: available
// range: 0x10d130-0x10d46b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SubtitleItem *
sub_read_line_mpsub(sub_external_inf *subExternalInf,OMX_S32 fd,SubtitleItem **currentSub,int utf16)

{
  int iVar1;
  int iVar2;
  OMX_U8 *pOVar3;
  size_t sVar4;
  OMX_U8 *pOVar5;
  char *pcVar6;
  SubtitleItem *pSVar7;
  OMX_S64 nFdOffset;
  OMX_S64 nFdLen;
  OMX_S32 a1;
  OMX_S32 a2;
  OMX_S32 a3;
  OMX_S32 a4;
  OMX_U8 line [1024];
  OMX_U8 dataBuf [1024];
  
                    /* Unresolved local var: OMX_U8 * orgDataPtr@[???]
                       Unresolved local var: OMX_U8 firstLineFlag@[???]
                       Unresolved local var: OMX_S32 contentLen@[???]
                       Unresolved local var: SubtitleItem * current@[???]
                       Unresolved local var: OMX_S64 nFdOffset@[???]
                       Unresolved local var: OMX_S64 nFdLen@[???] */
  pSVar7 = *currentSub;
  nFdLen = (subExternalInf->subFdDesc).length;
  nFdOffset = (subExternalInf->subFdDesc).offset;
  pSVar7->nPts = 0;
  pSVar7->nDuration = 0;
  pSVar7->nTextLength = 0;
  a1 = 0;
  a2 = 0;
  a3 = 0;
  a4 = 0;
  strcpy((char *)line,(char *)subExternalInf->recordLastLine);
  memset(subExternalInf->recordLastLine,0,0x400);
  while ((((iVar2 = sscanf((char *)line,"%8d.%8d %8d.%8d",&a1,&a2,&a3,&a4), iVar2 != 4 &&
           (iVar2 = sscanf((char *)line,"%8d.%8d %8d",&a1,&a2,&a3), iVar2 != 3)) &&
          (iVar2 = sscanf((char *)line,"%8d %8d.%8d",&a1,&a3,&a4), iVar2 != 3)) &&
         (iVar2 = sscanf((char *)line,"%8d %8d",&a1,&a3), iVar2 != 2))) {
    pOVar3 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
    if (pOVar3 == (OMX_U8 *)0x0) {
      return (SubtitleItem *)0x0;
    }
  }
                    /* Unresolved local var: OMX_U8 * p@[???] */
  iVar2 = a4 + a3 * 1000;
  iVar1 = subExternalInf->preTime + a1 * 1000 + a2;
  pSVar7->nDuration = (long)iVar2;
  pSVar7->nPts = (long)iVar1;
  subExternalInf->preTime = iVar1 + iVar2;
  pOVar3 = dataBuf;
  do {
    pOVar5 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
    if (pOVar5 == (OMX_U8 *)0x0) {
LAB_0010d3f4:
      dataBuf[pSVar7->nTextLength] = '\0';
      pcVar6 = (char *)__strdup(dataBuf);
      pSVar7->pText = pcVar6;
      if (pcVar6 == (char *)0x0) {
        return (SubtitleItem *)0xffffffffffffffff;
      }
      pSVar7->pBitmapData = (char *)0x0;
      pSVar7->bText = 1;
      return pSVar7;
    }
    iVar2 = sscanf((char *)line,"%8d.%8d %8d.%8d",&a1,&a2,&a3,&a4);
    if (((iVar2 == 4) || (iVar2 = sscanf((char *)line,"%8d.%8d %8d",&a1,&a2,&a3), iVar2 == 3)) ||
       ((iVar2 = sscanf((char *)line,"%8d %8d.%8d",&a1,&a3,&a4), iVar2 == 3 ||
        (iVar2 = sscanf((char *)line,"%8d %8d",&a1,&a3), iVar2 == 2)))) {
      strcpy((char *)subExternalInf->recordLastLine,(char *)line);
      goto LAB_0010d3f4;
    }
    pOVar5 = process_external_sub_control_symbols(line,subExternalInf->subFormat);
    sVar4 = strlen((char *)pOVar5);
    iVar2 = (int)sVar4;
    memcpy(pOVar3,pOVar5,(long)iVar2);
    pSVar7->nTextLength = pSVar7->nTextLength + iVar2;
    pOVar3 = pOVar3 + iVar2;
  } while( true );
}

