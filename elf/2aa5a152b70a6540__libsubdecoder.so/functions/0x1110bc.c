// 功能：功能未能确认；可见对 strcpy、sscanf 的调用。
// rea decompile_all
// name: sub_read_line_IAuthorScript
// address: 0x1110bc
// body: available
// range: 0x1110bc-0x1113b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SubtitleItem *
sub_read_line_IAuthorScript
          (sub_external_inf *subExternalInf,OMX_S32 fd,SubtitleItem **currentSub,int utf16)

{
  int iVar1;
  OMX_U8 *pOVar2;
  size_t sVar3;
  char *pcVar4;
  long lVar5;
  OMX_S64 nFdOffset;
  OMX_S64 nFdLen;
  SubtitleItem *pSVar6;
  OMX_S32 a3;
  OMX_S32 a4;
  OMX_S32 b3;
  OMX_S32 b4;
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
  pSVar6 = *currentSub;
  nFdOffset = (subExternalInf->subFdDesc).offset;
  nFdLen = (subExternalInf->subFdDesc).length;
  memset(newLine,0,0x400);
  pSVar6->nPts = 0;
  pSVar6->nDuration = 0;
  pSVar6->nTextLength = 0;
  strcpy((char *)line,(char *)subExternalInf->recordLastLine);
  memset(subExternalInf->recordLastLine,0,0x400);
  while (iVar1 = sscanf((char *)line,"BMPFILE:%1024[^\n\r]",newLine), iVar1 != 1) {
    pOVar2 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
    if (pOVar2 == (OMX_U8 *)0x0) {
      return (SubtitleItem *)0x0;
    }
  }
  add_newLine_tag(newLine);
  pOVar2 = process_external_sub_control_symbols(newLine,subExternalInf->subFormat);
  sVar3 = strlen((char *)pOVar2);
  memcpy(dataBuf,pOVar2,(long)(int)sVar3);
  pSVar6->nTextLength = pSVar6->nTextLength + (int)sVar3;
  do {
    pOVar2 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
    if (pOVar2 == (OMX_U8 *)0x0) goto LAB_001113b0;
    pcVar4 = strstr((char *)line,"STARTTIME:");
  } while ((pcVar4 == (char *)0x0) ||
          (iVar1 = sscanf((char *)line,"STARTTIME:%8d.%8d",&a3,&a4), iVar1 != 2));
  do {
    pOVar2 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
    if (pOVar2 == (OMX_U8 *)0x0) goto LAB_001113b0;
    pcVar4 = strstr((char *)line,"DISABLE_OGT");
  } while ((pcVar4 == (char *)0x0) ||
          (iVar1 = sscanf((char *)line,"TIME:%8d.%8d",&b3,&b4), iVar1 != 2));
  if (a4 < 10) {
    a4 = a4 * 100;
  }
  else if (a4 < 100) {
    a4 = a4 * 10;
  }
  if (b4 < 10) {
    b4 = b4 * 100;
  }
  else if (b4 < 100) {
    b4 = b4 * 10;
  }
  lVar5 = (long)(a4 + a3 * 1000);
  pSVar6->nPts = lVar5;
  pSVar6->nDuration = (b4 + b3 * 1000) - lVar5;
  dataBuf[pSVar6->nTextLength] = '\0';
  pcVar4 = (char *)__strdup(dataBuf);
  pSVar6->pText = pcVar4;
  if (pcVar4 == (char *)0x0) {
LAB_001113b0:
    pSVar6 = (SubtitleItem *)0xffffffffffffffff;
  }
  else {
    pSVar6->pBitmapData = (char *)0x0;
    pSVar6->bText = 1;
  }
  return pSVar6;
}

