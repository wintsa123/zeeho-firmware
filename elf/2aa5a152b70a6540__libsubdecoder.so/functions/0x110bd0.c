// 功能：功能未能确认；可见对 stream_read_line、sscanf 的调用。
// rea decompile_all
// name: sub_read_line_ssa
// address: 0x110bd0
// body: available
// range: 0x110bd0-0x1110bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SubtitleItem *
sub_read_line_ssa(sub_external_inf *subExternalInf,OMX_S32 fd,SubtitleItem **currentSub,int utf16)

{
  ESubtitleAlignment EVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  OMX_U8 *pOVar7;
  size_t sVar8;
  char *pcVar9;
  ssa_ass_control_inf *psVar10;
  long lVar11;
  SubtitleItem *current;
  ssa_ass_sub_inf_t *ssaAssSubInf;
  OMX_S64 nFdLen;
  OMX_S64 nFdOffset;
  OMX_U32 styleIdx;
  OMX_S32 nHour1;
  OMX_S32 nHour2;
  OMX_S32 nMin1;
  OMX_S32 nMin2;
  OMX_S32 nSec1;
  OMX_S32 nSec2;
  OMX_S32 nHunsec1;
  OMX_S32 nHunsec2;
  OMX_S32 nNothing;
  OMX_S32 marginL;
  OMX_S32 marginR;
  OMX_S32 marginV;
  OMX_S32 posX;
  OMX_S32 posY;
  OMX_U8 fontName [128];
  OMX_U8 line [1024];
  OMX_U8 line3 [1024];
  
                    /* Unresolved local var: OMX_S32 flag@[???]
                       Unresolved local var: OMX_U32 validDataLen@[???]
                       Unresolved local var: OMX_U8 * line2@[???]
                       Unresolved local var: OMX_U8 * tmp@[???]
                       Unresolved local var: ssa_ass_sub_inf_t * ssaAssSubInf@[???]
                       Unresolved local var: SubtitleItem * current@[???]
                       Unresolved local var: OMX_S64 nFdOffset@[???]
                       Unresolved local var: OMX_S64 nFdLen@[???] */
  styleIdx = 0;
  nHour1 = 0;
  nHour2 = 0;
  nMin1 = 0;
  nMin2 = 0;
  nSec1 = 0;
  nSec2 = 0;
  nHunsec1 = 0;
  nHunsec2 = 0;
  nNothing = 0;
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
  current = *currentSub;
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
  posX = -1;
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
  posY = -1;
  marginL = 0;
  marginR = 0;
  fontName[0x40] = '\0';
  fontName[0x41] = '\0';
  fontName[0x42] = '\0';
  fontName[0x43] = '\0';
  fontName[0x44] = '\0';
  fontName[0x45] = '\0';
  fontName[0x46] = '\0';
  fontName[0x47] = '\0';
  fontName[0x48] = '\0';
  fontName[0x49] = '\0';
  fontName[0x4a] = '\0';
  fontName[0x4b] = '\0';
  fontName[0x4c] = '\0';
  fontName[0x4d] = '\0';
  fontName[0x4e] = '\0';
  fontName[0x4f] = '\0';
  marginV = 0;
  fontName[0x50] = '\0';
  fontName[0x51] = '\0';
  fontName[0x52] = '\0';
  fontName[0x53] = '\0';
  fontName[0x54] = '\0';
  fontName[0x55] = '\0';
  fontName[0x56] = '\0';
  fontName[0x57] = '\0';
  fontName[0x58] = '\0';
  fontName[0x59] = '\0';
  fontName[0x5a] = '\0';
  fontName[0x5b] = '\0';
  fontName[0x5c] = '\0';
  fontName[0x5d] = '\0';
  fontName[0x5e] = '\0';
  fontName[0x5f] = '\0';
  fontName[0x60] = '\0';
  fontName[0x61] = '\0';
  fontName[0x62] = '\0';
  fontName[99] = '\0';
  fontName[100] = '\0';
  fontName[0x65] = '\0';
  fontName[0x66] = '\0';
  fontName[0x67] = '\0';
  fontName[0x68] = '\0';
  fontName[0x69] = '\0';
  fontName[0x6a] = '\0';
  fontName[0x6b] = '\0';
  fontName[0x6c] = '\0';
  fontName[0x6d] = '\0';
  fontName[0x6e] = '\0';
  fontName[0x6f] = '\0';
  fontName[0x70] = '\0';
  fontName[0x71] = '\0';
  fontName[0x72] = '\0';
  fontName[0x73] = '\0';
  fontName[0x74] = '\0';
  fontName[0x75] = '\0';
  fontName[0x76] = '\0';
  fontName[0x77] = '\0';
  fontName[0x78] = '\0';
  fontName[0x79] = '\0';
  fontName[0x7a] = '\0';
  fontName[0x7b] = '\0';
  fontName[0x7c] = '\0';
  fontName[0x7d] = '\0';
  fontName[0x7e] = '\0';
  fontName[0x7f] = '\0';
  nFdOffset = (subExternalInf->subFdDesc).offset;
  nFdLen = (subExternalInf->subFdDesc).length;
  memset(line3,0,0x400);
  ssaAssSubInf = subExternalInf->subDecAnciInf;
  current->nPts = 0;
  current->nDuration = 0;
  current->nTextLength = 0;
  pOVar7 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
  while( true ) {
    if (pOVar7 == (OMX_U8 *)0x0) {
      return (SubtitleItem *)0x0;
    }
    iVar6 = sscanf((char *)line,"Dialogue: Marked=%8d,%8d:%8d:%8d.%8d,%8d:%8d:%8d.%8d,%1024[^\n\r]",
                   &nNothing,&nHour1,&nMin1,&nSec1,&nHunsec1,&nHour2,&nMin2,&nSec2,&nHunsec2,line3);
    if ((8 < iVar6) ||
       (iVar6 = sscanf((char *)line,"Dialogue: %8d,%8d:%8d:%8d.%8d,%8d:%8d:%8d.%8d,%1024[^\n\r]",
                       &nNothing,&nHour1,&nMin1,&nSec1,&nHunsec1,&nHour2,&nMin2,&nSec2,&nHunsec2,
                       line3), 8 < iVar6)) break;
    pOVar7 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
  }
  add_newLine_tag(line3);
  lVar11 = (long)(nMin1 * 60000 + nHour1 * 3600000 + nSec1 * 1000 + nHunsec1);
  current->nPts = lVar11;
  current->nDuration = (nMin2 * 60000 + nHour2 * 3600000 + nSec2 * 1000 + nHunsec2) - lVar11;
  pOVar7 = sub_ssa_ass_parse_style_info
                     (ssaAssSubInf,current,line3,fontName,&marginL,&marginR,&marginV,&styleIdx);
  sVar8 = strlen((char *)pOVar7);
  pOVar7[sVar8 & 0xffffffff] = '\0';
  sub_ssa_ass_convert_control_tags(pOVar7,(OMX_U32)sVar8);
  current->bText = 1;
  if (ssaAssSubInf == (ssa_ass_sub_inf_t *)0x0) goto LAB_00110ea4;
  psVar10 = ssaAssSubInf->ssaAssCtlInf;
  EVar1 = psVar10[styleIdx].mainAligment;
  current->eTextFormat = psVar10[styleIdx].encoding;
  uVar2 = psVar10[styleIdx].nPrimaryColor;
  uVar3 = psVar10[styleIdx].nSecondaryColor;
  uVar4 = psVar10[styleIdx].subStyle;
  current->nFontSize = (uint)psVar10[styleIdx].nFontSize;
  current->eAlignment = EVar1;
  current->nPrimaryColor = uVar2;
  current->nSecondaryColor = uVar3;
  if (uVar4 == 0) {
    current->bBold = -1;
    current->bItalic = -1;
    current->bUnderlined = -1;
    cVar5 = psVar10[styleIdx].fontNameIdx;
  }
  else {
    current->bBold = uVar4 & 1;
    current->bItalic = uVar4 >> 1 & 1;
    current->bUnderlined = uVar4 >> 2 & 1;
    cVar5 = psVar10[styleIdx].fontNameIdx;
  }
  if ((int)cVar5 + 1U < 6) {
    switch((long)(char)(&switchD_00111040::switchdataD_00114540)[(int)cVar5 + 1U] * 4 + 0x111044) {
    case 0x110e94:
      goto switchD_00111040_caseD_110e94;
    case 0x111044:
      builtin_strncpy(current->strFontName,"arial",6);
      break;
    case 0x111060:
      builtin_strncpy(current->strFontName,"georgia",8);
      break;
    case 0x111074:
      builtin_strncpy(current->strFontName,"verdana",8);
      break;
    case 0x111088:
      builtin_strncpy(current->strFontName,"epilog",7);
      break;
    case 0x1110a4:
      builtin_strncpy(current->strFontName,"times new roman",0x10);
    }
  }
  else {
switchD_00111040_caseD_110e94:
    builtin_strncpy(current->strFontName,"unknown",8);
  }
LAB_00110ea4:
  if (subExternalInf->dataEncodingType != SUBTITLE_TEXT_FORMAT_UNKNOWN) {
    current->eTextFormat = subExternalInf->dataEncodingType;
  }
  sub_post_process_ssa_ass(ssaAssSubInf,current,pOVar7,(OMX_U32)sVar8,&posX,&posY);
  sub_ssa_ass_get_disply_pos
            (current,ssaAssSubInf,(OMX_U8)styleIdx,marginL,marginR,marginV,posX,posY);
  pcVar9 = current->pText;
                    /* Unresolved local var: int i@[???] */
  if ((pcVar9 != (char *)0x0) && (iVar6 = current->nTextLength, 1 < iVar6)) {
    lVar11 = 1;
    while( true ) {
      if ((pcVar9[lVar11 + -1] == '\\') && (pcVar9[lVar11] == 'n')) {
        pcVar9[lVar11 + -1] = '\n';
        current->pText[lVar11] = '\r';
        iVar6 = current->nTextLength;
      }
      if (iVar6 + -1 <= (int)lVar11) break;
      lVar11 = lVar11 + 1;
      pcVar9 = current->pText;
    }
  }
  return current;
}

