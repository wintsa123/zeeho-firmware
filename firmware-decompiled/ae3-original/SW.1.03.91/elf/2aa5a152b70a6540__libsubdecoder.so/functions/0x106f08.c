// 功能：功能未能确认；可见对 strchr、sub_ssa_ass_parse_style_info 的调用。
// rea decompile_all
// name: sub_internal_issa_dec
// address: 0x106f08
// body: available
// range: 0x106f08-0x107343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_S8 sub_internal_issa_dec(sub_internal_inf *subInternalInf)

{
  byte *pbVar1;
  OMX_U32 validDataLen;
  SubtitleItem *current;
  OMX_U8 OVar2;
  byte bVar3;
  ulong uVar4;
  char *pcVar5;
  uint uVar6;
  byte *__s;
  int64_t iVar7;
  OMX_U8 *pOVar8;
  ssa_ass_sub_inf_t *ssaAssSubInf;
  SubtitleStreamDataInfo *pSVar9;
  sub_dispbuf_manager_t *psVar10;
  OMX_U32 styleIdx;
  OMX_S32 marginL;
  OMX_S32 marginR;
  OMX_S32 marginV;
  OMX_S32 posX;
  OMX_S32 posY;
  OMX_U8 fontName [64];
  
                    /* Unresolved local var: OMX_U8 * curPtr@[???]
                       Unresolved local var: OMX_U8 * tmpPtr@[???]
                       Unresolved local var: OMX_U8 i@[???]
                       Unresolved local var: OMX_U32 decDataLen@[???]
                       Unresolved local var: sub_dispbuf_manager_t * subDispManager@[???]
                       Unresolved local var: ssa_ass_sub_inf_t * ssaAssSubInf@[???]
                       Unresolved local var: SubtitleItem * curSubItem@[???]
                       Unresolved local var: SubtitleStreamDataInfo * pStreamData@[???] */
  pSVar9 = subInternalInf->pStreamData;
  fontName[0] = '\0';
  fontName[1] = '\0';
  fontName[2] = '\0';
  fontName[3] = '\0';
  fontName[4] = '\0';
  fontName[5] = '\0';
  fontName[6] = '\0';
  fontName[7] = '\0';
  fontName[8] = '\0';
  fontName[9] = '\0';
  fontName[10] = '\0';
  fontName[0xb] = '\0';
  fontName[0xc] = '\0';
  fontName[0xd] = '\0';
  fontName[0xe] = '\0';
  fontName[0xf] = '\0';
  fontName[0x10] = '\0';
  fontName[0x11] = '\0';
  fontName[0x12] = '\0';
  fontName[0x13] = '\0';
  fontName[0x14] = '\0';
  fontName[0x15] = '\0';
  fontName[0x16] = '\0';
  fontName[0x17] = '\0';
  fontName[0x18] = '\0';
  fontName[0x19] = '\0';
  fontName[0x1a] = '\0';
  fontName[0x1b] = '\0';
  fontName[0x1c] = '\0';
  fontName[0x1d] = '\0';
  fontName[0x1e] = '\0';
  fontName[0x1f] = '\0';
  fontName[0x20] = '\0';
  fontName[0x21] = '\0';
  fontName[0x22] = '\0';
  fontName[0x23] = '\0';
  fontName[0x24] = '\0';
  fontName[0x25] = '\0';
  fontName[0x26] = '\0';
  fontName[0x27] = '\0';
  fontName[0x28] = '\0';
  fontName[0x29] = '\0';
  fontName[0x2a] = '\0';
  fontName[0x2b] = '\0';
  fontName[0x2c] = '\0';
  fontName[0x2d] = '\0';
  fontName[0x2e] = '\0';
  fontName[0x2f] = '\0';
  fontName[0x30] = '\0';
  fontName[0x31] = '\0';
  fontName[0x32] = '\0';
  fontName[0x33] = '\0';
  fontName[0x34] = '\0';
  fontName[0x35] = '\0';
  fontName[0x36] = '\0';
  fontName[0x37] = '\0';
  fontName[0x38] = '\0';
  fontName[0x39] = '\0';
  fontName[0x3a] = '\0';
  fontName[0x3b] = '\0';
  fontName[0x3c] = '\0';
  fontName[0x3d] = '\0';
  fontName[0x3e] = '\0';
  fontName[0x3f] = '\0';
  uVar6 = pSVar9->nLength;
  __s = (byte *)pSVar9->pData;
  pbVar1 = __s + uVar6;
  iVar7 = pSVar9->nDuration;
  styleIdx = 0;
  marginL = 0;
  marginR = 0;
  marginV = 0;
  posX = -1;
  posY = -1;
  subInternalInf->ptsVal = pSVar9->nPts;
  subInternalInf->uDuration = iVar7;
  psVar10 = subInternalInf->subDispManager;
  if ((__s < pbVar1) && (*__s < 0x21)) {
    do {
      __s = __s + 1;
      if (__s == pbVar1) {
        return -1;
      }
    } while (*__s < 0x21);
  }
  else if (__s == pbVar1) {
    return -1;
  }
  pcVar5 = strchr((char *)__s,0x2c);
  if ((pcVar5 == (char *)0x0) || (pcVar5 = strchr(pcVar5 + 1,0x2c), pcVar5 == (char *)0x0)) {
    return -1;
  }
  pOVar8 = (OMX_U8 *)(pcVar5 + 1);
  OVar2 = pcVar5[1];
  while (OVar2 == ' ') {
    pOVar8 = pOVar8 + 1;
    OVar2 = *pOVar8;
  }
  ssaAssSubInf = subInternalInf->subAnciDecInf;
  if (OVar2 == '*') {
    pOVar8 = pOVar8 + 1;
  }
  if (ssaAssSubInf == (ssa_ass_sub_inf_t *)0x0) {
    printf("%s: %s <%s:%u>: decode issa error: the ssaAssSubInf is NULL!\n","debug  ",
           "subInternalDecIssa","sub_internal_issa_dec",0x14c);
    return -1;
  }
  bVar3 = psVar10->nWriteSubIdx;
  current = psVar10->subItemInf + bVar3;
  memset(current->pText,0,0x100);
  current->bText = 1;
  pOVar8 = sub_ssa_ass_parse_style_info
                     (ssaAssSubInf,current,pOVar8,fontName,&marginL,&marginR,&marginV,&styleIdx);
  validDataLen = uVar6 + ((int)pSVar9->pData - (int)pOVar8);
  sub_ssa_ass_convert_control_tags(pOVar8,validDataLen);
  uVar4 = (ulong)styleIdx;
  current->eAlignment = ssaAssSubInf->ssaAssCtlInf[uVar4].mainAligment;
  current->eTextFormat = ssaAssSubInf->ssaAssCtlInf[uVar4].encoding;
  current->nFontSize = (uint)ssaAssSubInf->ssaAssCtlInf[uVar4].nFontSize;
  current->nPrimaryColor = ssaAssSubInf->ssaAssCtlInf[uVar4].nPrimaryColor;
  uVar6 = ssaAssSubInf->ssaAssCtlInf[uVar4].subStyle;
  if (uVar6 == 0) {
    current->bBold = -1;
    current->bItalic = -1;
    current->bUnderlined = -1;
    uVar6 = (int)ssaAssSubInf->ssaAssCtlInf[uVar4].fontNameIdx + 1;
    if (uVar6 < 6) goto LAB_00107204;
switchD_00107218_caseD_107158:
    pcVar5 = "unknown";
    goto LAB_00107164;
  }
  if ((uVar6 & 1) == 0) {
    current->bBold = 0;
    uVar6 = ssaAssSubInf->ssaAssCtlInf[uVar4].subStyle >> 1 & 1;
    if (uVar6 == 0) goto LAB_00107104;
LAB_00107234:
    psVar10->subItemInf[bVar3].bItalic = uVar6;
    uVar6 = ssaAssSubInf->ssaAssCtlInf[uVar4].subStyle >> 2 & 1;
    if (uVar6 == 0) goto LAB_0010712c;
LAB_0010725c:
    psVar10->subItemInf[bVar3].bUnderlined = uVar6;
  }
  else {
    current->bBold = 1;
    uVar6 = ssaAssSubInf->ssaAssCtlInf[uVar4].subStyle >> 1 & 1;
    if (uVar6 != 0) goto LAB_00107234;
LAB_00107104:
    psVar10->subItemInf[bVar3].bItalic = 0;
    uVar6 = ssaAssSubInf->ssaAssCtlInf[uVar4].subStyle >> 2 & 1;
    if (uVar6 != 0) goto LAB_0010725c;
LAB_0010712c:
    psVar10->subItemInf[bVar3].bUnderlined = 0;
  }
  uVar6 = (int)ssaAssSubInf->ssaAssCtlInf[uVar4].fontNameIdx + 1;
  if (5 < uVar6) goto switchD_00107218_caseD_107158;
LAB_00107204:
  switch((long)(char)(&switchD_00107218::switchdataD_00113d88)[uVar6] * 4 + 0x10721c) {
  case 0x107158:
    goto switchD_00107218_caseD_107158;
  case 0x107274:
    builtin_strncpy(psVar10->subItemInf[bVar3].strFontName,"aria",4);
    builtin_strncpy(psVar10->subItemInf[bVar3].strFontName + 2,"ial",4);
    break;
  case 0x1072a0:
    pcVar5 = "georgia";
LAB_00107164:
    *(undefined8 *)psVar10->subItemInf[bVar3].strFontName = *(undefined8 *)pcVar5;
    break;
  case 0x1072b0:
    pcVar5 = "verdana";
    goto LAB_00107164;
  case 0x1072c0:
    builtin_strncpy(psVar10->subItemInf[bVar3].strFontName,"epil",4);
    builtin_strncpy(psVar10->subItemInf[bVar3].strFontName + 3,"log",4);
    break;
  case 0x1072ec:
    builtin_strncpy(psVar10->subItemInf[bVar3].strFontName,"times ne",8);
    builtin_strncpy(psVar10->subItemInf[bVar3].strFontName + 8,"w roman",8);
  }
  sub_post_process_ssa_ass(ssaAssSubInf,current,pOVar8,validDataLen,&posX,&posY);
  sub_ssa_ass_get_disply_pos
            (current,ssaAssSubInf,(OMX_U8)styleIdx,marginL,marginR,marginV,posX,posY);
  return '\x01';
}

