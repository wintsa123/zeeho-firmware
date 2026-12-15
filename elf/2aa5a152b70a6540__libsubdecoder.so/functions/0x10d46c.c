// 功能：功能未能确认；可见对 strcpy、sscanf 的调用。
// rea decompile_all
// name: sub_read_line_inscribercg
// address: 0x10d46c
// body: available
// range: 0x10d46c-0x10d757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SubtitleItem *
sub_read_line_inscribercg
          (sub_external_inf *subExternalInf,OMX_S32 fd,SubtitleItem **currentSub,int utf16)

{
  int iVar1;
  int iVar2;
  OMX_U8 *pOVar3;
  size_t sVar4;
  char *pcVar5;
  OMX_U8 *pOVar6;
  long lVar7;
  SubtitleItem *pSVar8;
  int iVar9;
  OMX_S64 nFdLen;
  OMX_S64 nFdOffset;
  OMX_S32 a1;
  OMX_S32 a2;
  OMX_S32 a3;
  OMX_S32 a4;
  OMX_S32 b1;
  OMX_S32 b2;
  OMX_S32 b3;
  OMX_S32 b4;
  OMX_U8 line [1024];
  OMX_U8 dataBuf [1024];
  OMX_U8 newLine [1025];
  
                    /* Unresolved local var: OMX_U8 * orgDataPtr@[???]
                       Unresolved local var: OMX_U8 firstLineFlag@[???]
                       Unresolved local var: OMX_S32 orgLen@[???]
                       Unresolved local var: OMX_S32 contentLen@[???]
                       Unresolved local var: SubtitleItem * current@[???]
                       Unresolved local var: OMX_S64 nFdOffset@[???]
                       Unresolved local var: OMX_S64 nFdLen@[???] */
  memset(newLine,0,0x401);
  pSVar8 = *currentSub;
  nFdOffset = (subExternalInf->subFdDesc).offset;
  nFdLen = (subExternalInf->subFdDesc).length;
  pSVar8->nPts = 0;
  pSVar8->nDuration = 0;
  pSVar8->nTextLength = 0;
  a1 = 0;
  a2 = 0;
  a3 = 0;
  a4 = 0;
  b1 = 0;
  b2 = 0;
  b3 = 0;
  b4 = 0;
  strcpy((char *)line,(char *)subExternalInf->recordLastLine);
  while (iVar2 = sscanf((char *)line,"@@9 %1025[^<]<%8d:%8d:%8d:%8d><%8d:%8d:%8d:%8d>",newLine,&a1,
                        &a2,&a3,&a4,&b1), iVar2 < 1) {
    pOVar6 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
    if (pOVar6 == (OMX_U8 *)0x0) {
      return (SubtitleItem *)0x0;
    }
  }
  pOVar6 = dataBuf;
                    /* Unresolved local var: OMX_U8 * p@[???] */
  do {
    add_newLine_tag(newLine);
    pOVar3 = process_external_sub_control_symbols(newLine,subExternalInf->subFormat);
    sVar4 = strlen((char *)pOVar3);
    iVar9 = (int)sVar4;
    memcpy(pOVar6,pOVar3,(long)iVar9);
    iVar1 = pSVar8->nTextLength + iVar9;
    pSVar8->nTextLength = iVar1;
    if (iVar2 == 9) {
      lVar7 = (long)(a2 * 60000 + a1 * 3600000 + a3 * 1000 + a4);
      pSVar8->nPts = lVar7;
      pSVar8->nDuration = (b2 * 60000 + b1 * 3600000 + b3 * 1000 + b4) - lVar7;
LAB_0010d6c0:
      dataBuf[iVar1] = '\0';
      pcVar5 = (char *)__strdup(dataBuf);
      pSVar8->pText = pcVar5;
      if (pcVar5 == (char *)0x0) {
        pSVar8 = (SubtitleItem *)0xffffffffffffffff;
      }
      else {
        pSVar8->pBitmapData = (char *)0x0;
        pSVar8->bText = 1;
      }
      return pSVar8;
    }
    pOVar3 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
    if (pOVar3 == (OMX_U8 *)0x0) {
      iVar1 = pSVar8->nTextLength;
      goto LAB_0010d6c0;
    }
    iVar2 = sscanf((char *)line,"@@9 %1025[^<]<%8d:%8d:%8d:%8d><%8d:%8d:%8d:%8d>",newLine,&a1,&a2,
                   &a3,&a4,&b1);
    pOVar6 = pOVar6 + iVar9;
  } while( true );
}

