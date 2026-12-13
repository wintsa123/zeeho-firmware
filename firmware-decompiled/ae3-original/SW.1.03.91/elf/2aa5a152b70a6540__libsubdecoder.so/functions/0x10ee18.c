// 功能：功能未能确认；可见对 builtin_memcpy、strcpy 的调用。
// rea decompile_all
// name: sub_read_line_time_sameLine
// address: 0x10ee18
// body: available
// range: 0x10ee18-0x10f753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SubtitleItem *
sub_read_line_time_sameLine
          (sub_external_inf *subExternalInf,OMX_S32 fd,SubtitleItem **currentSub,int utf16)

{
  OMX_U8 *pOVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  OMX_S64 nFdOffset;
  OMX_U8 *pOVar5;
  char *pcVar6;
  size_t sVar7;
  void *__s;
  void *pvVar8;
  long lVar9;
  size_t __n;
  int iVar10;
  SubtitleItem *pSVar11;
  OMX_U8 *pOVar12;
  int iVar13;
  OMX_S64 nFdLen;
  OMX_S32 a0;
  OMX_S32 a1;
  OMX_S32 a2;
  OMX_S32 a3;
  OMX_S32 a4;
  OMX_S32 b0;
  OMX_S32 b1;
  OMX_S32 b2;
  OMX_S32 b3;
  OMX_S32 b4;
  OMX_S32 c0;
  OMX_S32 c1;
  OMX_U8 buf [12];
  OMX_U8 line [1024];
  OMX_U8 dataBuf [1024];
  OMX_U8 newLine [1024];
  
                    /* Unresolved local var: OMX_U8 * orgDataPtr@[???]
                       Unresolved local var: OMX_U8 * p@[???]
                       Unresolved local var: OMX_S32 len@[???]
                       Unresolved local var: OMX_S32 contentLen@[???]
                       Unresolved local var: OMX_U8 firstLineFlag@[???]
                       Unresolved local var: OMX_S32 checkLen@[???]
                       Unresolved local var: OMX_U8 flag@[???]
                       Unresolved local var: SubtitleItem * current@[???]
                       Unresolved local var: OMX_S64 nFdOffset@[???]
                       Unresolved local var: OMX_S64 nFdLen@[???] */
  pSVar11 = *currentSub;
  buf[7] = '\0';
  buf[8] = '\0';
  buf[9] = '\0';
  buf[10] = '\0';
  iVar13 = 0;
  bVar3 = true;
  iVar4 = 0;
  builtin_memcpy(buf,"SubRip",7);
  nFdOffset = (subExternalInf->subFdDesc).offset;
  buf[0xb] = '\0';
  a0 = 0;
  a1 = 0;
  nFdLen = (subExternalInf->subFdDesc).length;
  a2 = 0;
  a3 = 0;
  a4 = 0;
  b0 = 0;
  b1 = 0;
  b2 = 0;
  b3 = 0;
  b4 = 0;
  c0 = 0;
  c1 = 0;
  pSVar11->nPts = 0;
  pSVar11->nDuration = 0;
  pSVar11->nTextLength = 0;
  do {
    memset(newLine,0,0x400);
    if (bVar3) {
      strcpy((char *)line,(char *)subExternalInf->recordLastLine);
      memset(subExternalInf->recordLastLine,0,0x400);
    }
    else {
      pOVar5 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
      if (pOVar5 == (OMX_U8 *)0x0) {
        return (SubtitleItem *)0x0;
      }
    }
    remove_control_data(line);
    pcVar6 = strstr((char *)line,(char *)buf);
    if (pcVar6 != (char *)0x0) {
      builtin_strncpy(pcVar6,"       ",7);
    }
    cVar2 = subExternalInf->subFormatCheckStringIdx;
    if (cVar2 == '\x01') {
      iVar13 = 0xb;
      iVar4 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a1,&a2,&a3,&a0,&a4,&c0);
    }
    else if (cVar2 == '\x02') {
      iVar13 = 10;
      iVar4 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a1,&a2,&a3,&a0,&a4,&b1);
    }
    else if (cVar2 == '\x03') {
      iVar13 = 0xc;
      iVar4 = sscanf((char *)line,subExternalInf->subFormatCheckString,&c1,&a1,&a2,&a3,&a0,&a4);
    }
    else if (cVar2 == '\x04') {
      iVar13 = 6;
      iVar4 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a1,&a2,&a3,&b1,&b2,&b3);
    }
    else if (cVar2 == '\x05') {
      iVar13 = 9;
      iVar4 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a0,&a1,&a2,&a3,&a4,&b1);
    }
    else if (cVar2 == '\x06') {
      iVar13 = 2;
      iVar4 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a0,&b0,newLine);
      a3 = a0 / 10;
      b3 = b0 / 10;
      a4 = a0 % 10;
      b4 = b0 % 10;
    }
    else if (cVar2 == '\a') {
      iVar13 = 8;
      iVar4 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a1,&a2,&a3,&a4,&b1,&b2);
    }
    bVar3 = false;
  } while (iVar4 < iVar13);
                    /* Unresolved local var: char * tmpPtr0@[???] */
  lVar9 = (long)(a2 * 60000 + a1 * 3600000 + a3 * 1000 + a4);
  pSVar11->nDuration = (b2 * 60000 + b1 * 3600000 + b3 * 1000 + b4) - lVar9;
  pSVar11->nPts = lVar9;
  add_newLine_tag(newLine);
  pOVar5 = newLine;
  pOVar12 = dataBuf;
LAB_0010f084:
  do {
    pcVar6 = strstr((char *)pOVar5,"<font");
    if (pcVar6 != (char *)0x0) {
                    /* Unresolved local var: OMX_U8 * tmpPtr1@[???]
                       Unresolved local var: OMX_U8 * tmpPtr2@[???]
                       Unresolved local var: OMX_U32 nLineLen@[???] */
      sVar7 = strlen((char *)pOVar5);
      __s = memchr(pOVar5,0x3c,sVar7 & 0xffffffff);
      pvVar8 = memchr(pOVar5,0x3e,sVar7 & 0xffffffff);
      if ((pvVar8 != (void *)0x0) && (__s != (void *)0x0)) {
        __n = (long)pvVar8 - (long)__s;
        while (0 < (long)__n) {
          memset(__s,0,__n);
          memcpy(__s,(void *)((long)pvVar8 + 1),(long)__s + ((sVar7 & 0xffffffff) - (long)pvVar8));
          sVar7 = strlen((char *)pOVar5);
          __s = memchr(pOVar5,0x3c,sVar7 & 0xffffffff);
          pvVar8 = memchr(pOVar5,0x3e,sVar7 & 0xffffffff);
          __n = (long)pvVar8 - (long)__s;
          if ((pvVar8 == (void *)0x0) || (__s == (void *)0x0)) break;
        }
      }
    }
    pOVar5 = process_external_sub_control_symbols(pOVar5,subExternalInf->subFormat);
    sVar7 = strlen((char *)pOVar5);
    iVar10 = (int)sVar7;
    pOVar1 = pOVar12 + iVar10;
    memcpy(pOVar12,pOVar5,(long)iVar10);
    iVar10 = pSVar11->nTextLength + iVar10;
    pSVar11->nTextLength = iVar10;
    if (subExternalInf->subFormatCheckStringIdx == '\a') goto LAB_0010f268;
    memset(line,0,0x400);
    pOVar5 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
    if (pOVar5 == (OMX_U8 *)0x0) goto LAB_0010f264;
    pcVar6 = strstr((char *)line,(char *)buf);
    if (pcVar6 != (char *)0x0) {
      pcVar6[0] = '\0';
      pcVar6[1] = '\0';
      pcVar6[2] = '\0';
      pcVar6[3] = '\0';
      pcVar6[4] = '\0';
      pcVar6[5] = '\0';
      pcVar6[6] = '\0';
    }
    remove_control_data(line);
    cVar2 = subExternalInf->subFormatCheckStringIdx;
    if (cVar2 == '\x01') {
      iVar4 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a1,&a2,&a3,&a0,&a4,&c0);
    }
    else if (cVar2 == '\x02') {
      iVar4 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a1,&a2,&a3,&a0,&a4,&b1);
    }
    else if (cVar2 == '\x03') {
      iVar4 = sscanf((char *)line,subExternalInf->subFormatCheckString,&c1,&a1,&a2,&a3,&a0,&a4);
    }
    else if (cVar2 == '\x04') {
      iVar4 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a1,&a2,&a3,&b1,&b2,&b3);
    }
    else if (cVar2 == '\x05') {
      iVar4 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a0,&a1,&a2,&a3,&a4,&b1);
      if ((iVar4 == 0) && (line[0] == '#')) goto LAB_0010f264;
    }
    else if (cVar2 == '\x06') {
      iVar4 = sscanf((char *)line,subExternalInf->subFormatCheckString,&a0,&b0,newLine);
    }
    if (iVar13 <= iVar4) {
      strcpy((char *)subExternalInf->recordLastLine,(char *)line);
      iVar10 = pSVar11->nTextLength;
      goto LAB_0010f268;
    }
    sVar7 = strlen((char *)line);
    iVar4 = (int)sVar7;
    if (iVar4 == 0) goto LAB_0010f264;
    pOVar5 = line;
    pOVar12 = pOVar1;
    if (iVar4 != 2) {
      if (iVar4 == 3) {
        if ((line[0] == ' ') && ((line[1] == '\r' && (line[2] == '\n')))) goto LAB_0010f264;
      }
      else if ((iVar4 == 1) && ((line[0] == '\n' || (line[0] == '\r')))) goto LAB_0010f264;
      goto LAB_0010f084;
    }
    if ((line[0] == '\r') && (line[1] == '\n')) {
LAB_0010f264:
      iVar10 = pSVar11->nTextLength;
LAB_0010f268:
      dataBuf[iVar10] = '\0';
      pcVar6 = (char *)__strdup(dataBuf);
      pSVar11->pText = pcVar6;
      if (pcVar6 == (char *)0x0) {
        pSVar11 = (SubtitleItem *)0xffffffffffffffff;
      }
      else {
        pSVar11->pBitmapData = (char *)0x0;
        pSVar11->bText = 1;
      }
      return pSVar11;
    }
  } while( true );
}

