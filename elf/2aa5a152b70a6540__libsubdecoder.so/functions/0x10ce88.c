// 功能：功能未能确认；可见对 stream_read_line、__strdup 的调用。
// rea decompile_all
// name: sub_read_line_timeAfter
// address: 0x10ce88
// body: available
// range: 0x10ce88-0x10d12f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SubtitleItem *
sub_read_line_timeAfter
          (sub_external_inf *subExternalInf,OMX_S32 fd,SubtitleItem **currentSub,int utf16)

{
  OMX_S32 subFormat;
  OMX_U8 *__dest;
  OMX_U8 *pOVar1;
  size_t sVar2;
  char *pcVar3;
  SubtitleItem *pSVar4;
  OMX_U8 OVar5;
  long lVar6;
  int iVar7;
  SubtitleItem *pSVar8;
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
  
                    /* Unresolved local var: OMX_U8 * orgDataPtr@[???]
                       Unresolved local var: OMX_U8 * p@[???]
                       Unresolved local var: OMX_U8 searchTimeFlag@[???]
                       Unresolved local var: OMX_S32 contentLen@[???]
                       Unresolved local var: SubtitleItem * current@[???]
                       Unresolved local var: OMX_S64 nFdOffset@[???]
                       Unresolved local var: OMX_S64 nFdLen@[???] */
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
  pOVar1 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
  __dest = dataBuf;
  do {
    if (pOVar1 == (OMX_U8 *)0x0) {
      pSVar4 = (SubtitleItem *)0x0;
      if (0 < pSVar8->nTextLength) {
        dataBuf[pSVar8->nTextLength] = '\0';
        pcVar3 = (char *)__strdup(dataBuf);
        pSVar8->pText = pcVar3;
joined_r0x0010d0ec:
        if (pcVar3 == (char *)0x0) {
          pSVar4 = (SubtitleItem *)0xffffffffffffffff;
        }
        else {
          pSVar8->pBitmapData = (char *)0x0;
          pSVar8->bText = 1;
          pSVar4 = pSVar8;
        }
      }
      return pSVar4;
    }
    if ((line[0] == ':') || (pOVar1 = line, line[0] == '\0')) {
      pOVar1 = line;
      OVar5 = line[0];
    }
    else {
      do {
        pOVar1 = pOVar1 + 1;
        OVar5 = *pOVar1;
        if (OVar5 == ':') break;
      } while (OVar5 != '\0');
    }
    if (OVar5 == ':') {
      sscanf((char *)(pOVar1 + -2),"%8d:%8d:%8d:%8d %8d:%8d:%8d:%8d",&a1,&a2,&a3,&a4,&b1,&b2,&b3,&b4
            );
      subFormat = subExternalInf->subFormat;
      lVar6 = (long)(a2 * 60000 + a1 * 3600000 + a3 * 1000 + a4);
      pSVar8->nPts = lVar6;
      pSVar8->nDuration = (b2 * 60000 + b1 * 3600000 + b3 * 1000 + b4) - lVar6;
      pOVar1[-2] = '\0';
      pOVar1 = process_external_sub_control_symbols(line,subFormat);
      sVar2 = strlen((char *)pOVar1);
      memcpy(__dest,pOVar1,(long)(int)sVar2);
      iVar7 = pSVar8->nTextLength + (int)sVar2;
      pSVar8->nTextLength = iVar7;
      dataBuf[iVar7] = '\0';
      pcVar3 = (char *)__strdup(dataBuf);
      pSVar8->pText = pcVar3;
      goto joined_r0x0010d0ec;
    }
    pOVar1 = process_external_sub_control_symbols(line,subExternalInf->subFormat);
    sVar2 = strlen((char *)pOVar1);
    iVar7 = (int)sVar2;
    memcpy(__dest,pOVar1,(long)iVar7);
    pSVar8->nTextLength = pSVar8->nTextLength + iVar7;
    pOVar1 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
    __dest = __dest + iVar7;
  } while( true );
}

