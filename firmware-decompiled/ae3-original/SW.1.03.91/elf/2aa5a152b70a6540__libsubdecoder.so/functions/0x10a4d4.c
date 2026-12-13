// 功能：功能未能确认；可见对 memcpy、remove_strim_blank 的调用。
// rea decompile_all
// name: sub_post_ssa_ass_ctrl_inf
// address: 0x10a4d4
// body: available
// range: 0x10a4d4-0x10a99b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sub_post_ssa_ass_ctrl_inf
               (ssa_ass_sub_inf_t *ssaAssSubInf,SubtitleItem *curSubInf,OMX_U8 *startPtr,
               OMX_U8 *endPtr,OMX_S32 *posX,OMX_S32 *posY)

{
  int iVar1;
  OMX_U32 OVar2;
  char *pcVar3;
  long lVar4;
  size_t __n;
  OMX_U32 i;
  OMX_U8 xbuf [16];
  OMX_U8 ybuf [16];
  OMX_U8 buf [64];
  OMX_S32 SUB_SSA_ASS_ALIGMENT [2] [12];
  OMX_U8 line [1024];
  
                    /* Unresolved local var: char * curPtr@[???] */
  __n = (long)endPtr - (long)startPtr;
  SUB_SSA_ASS_ALIGMENT[0][8] = 0;
  SUB_SSA_ASS_ALIGMENT[0][9] = 0x21;
  SUB_SSA_ASS_ALIGMENT[0][10] = 0x22;
  SUB_SSA_ASS_ALIGMENT[0][0xb] = 0x23;
  SUB_SSA_ASS_ALIGMENT[1][0] = 0;
  SUB_SSA_ASS_ALIGMENT[1][1] = 0x31;
  SUB_SSA_ASS_ALIGMENT[1][2] = 0x32;
  SUB_SSA_ASS_ALIGMENT[1][3] = 0x33;
  SUB_SSA_ASS_ALIGMENT[1][4] = 0x21;
  SUB_SSA_ASS_ALIGMENT[1][5] = 0x22;
  SUB_SSA_ASS_ALIGMENT[1][6] = 0x23;
  SUB_SSA_ASS_ALIGMENT[1][7] = 0x11;
  SUB_SSA_ASS_ALIGMENT[1][8] = 0x12;
  SUB_SSA_ASS_ALIGMENT[1][9] = 0x13;
  SUB_SSA_ASS_ALIGMENT[1][10] = 0;
  SUB_SSA_ASS_ALIGMENT[1][0xb] = 0;
  i = 0;
  SUB_SSA_ASS_ALIGMENT[0][0] = 0;
  SUB_SSA_ASS_ALIGMENT[0][1] = 0x31;
  SUB_SSA_ASS_ALIGMENT[0][2] = 0x32;
  SUB_SSA_ASS_ALIGMENT[0][3] = 0x33;
  SUB_SSA_ASS_ALIGMENT[0][4] = 0;
  SUB_SSA_ASS_ALIGMENT[0][5] = 0x11;
  SUB_SSA_ASS_ALIGMENT[0][6] = 0x12;
  SUB_SSA_ASS_ALIGMENT[0][7] = 0x13;
  buf[0] = '\0';
  buf[1] = '\0';
  buf[2] = '\0';
  buf[3] = '\0';
  buf[4] = '\0';
  buf[5] = '\0';
  buf[6] = '\0';
  buf[7] = '\0';
  buf[8] = '\0';
  buf[9] = '\0';
  buf[10] = '\0';
  buf[0xb] = '\0';
  buf[0xc] = '\0';
  buf[0xd] = '\0';
  buf[0xe] = '\0';
  buf[0xf] = '\0';
  buf[0x10] = '\0';
  buf[0x11] = '\0';
  buf[0x12] = '\0';
  buf[0x13] = '\0';
  buf[0x14] = '\0';
  buf[0x15] = '\0';
  buf[0x16] = '\0';
  buf[0x17] = '\0';
  buf[0x18] = '\0';
  buf[0x19] = '\0';
  buf[0x1a] = '\0';
  buf[0x1b] = '\0';
  buf[0x1c] = '\0';
  buf[0x1d] = '\0';
  buf[0x1e] = '\0';
  buf[0x1f] = '\0';
  buf[0x20] = '\0';
  buf[0x21] = '\0';
  buf[0x22] = '\0';
  buf[0x23] = '\0';
  buf[0x24] = '\0';
  buf[0x25] = '\0';
  buf[0x26] = '\0';
  buf[0x27] = '\0';
  buf[0x28] = '\0';
  buf[0x29] = '\0';
  buf[0x2a] = '\0';
  buf[0x2b] = '\0';
  buf[0x2c] = '\0';
  buf[0x2d] = '\0';
  buf[0x2e] = '\0';
  buf[0x2f] = '\0';
  buf[0x30] = '\0';
  buf[0x31] = '\0';
  buf[0x32] = '\0';
  buf[0x33] = '\0';
  buf[0x34] = '\0';
  buf[0x35] = '\0';
  buf[0x36] = '\0';
  buf[0x37] = '\0';
  buf[0x38] = '\0';
  buf[0x39] = '\0';
  buf[0x3a] = '\0';
  buf[0x3b] = '\0';
  buf[0x3c] = '\0';
  buf[0x3d] = '\0';
  buf[0x3e] = '\0';
  buf[0x3f] = '\0';
  xbuf[0] = '\0';
  xbuf[1] = '\0';
  xbuf[2] = '\0';
  xbuf[3] = '\0';
  xbuf[4] = '\0';
  xbuf[5] = '\0';
  xbuf[6] = '\0';
  xbuf[7] = '\0';
  xbuf[8] = '\0';
  xbuf[9] = '\0';
  xbuf[10] = '\0';
  xbuf[0xb] = '\0';
  xbuf[0xc] = '\0';
  xbuf[0xd] = '\0';
  xbuf[0xe] = '\0';
  xbuf[0xf] = '\0';
  ybuf[0] = '\0';
  ybuf[1] = '\0';
  ybuf[2] = '\0';
  ybuf[3] = '\0';
  ybuf[4] = '\0';
  ybuf[5] = '\0';
  ybuf[6] = '\0';
  ybuf[7] = '\0';
  ybuf[8] = '\0';
  ybuf[9] = '\0';
  ybuf[10] = '\0';
  ybuf[0xb] = '\0';
  ybuf[0xc] = '\0';
  ybuf[0xd] = '\0';
  ybuf[0xe] = '\0';
  ybuf[0xf] = '\0';
  pcVar3 = memcpy(line,startPtr,__n);
  line[__n] = '\r';
  line[__n + 1] = '\n';
  line[__n + 2] = '\0';
  remove_strim_blank(pcVar3);
  do {
    pcVar3 = strchr(pcVar3,0x5c);
    if (pcVar3 == (char *)0x0) {
      return;
    }
    while( true ) {
      pcVar3 = pcVar3 + 1;
      iVar1 = sscanf(pcVar3,"a%4d[^,]",(int *)&i);
      if ((iVar1 != 1) && (iVar1 = sscanf(pcVar3,"an%4d[^,]",(int *)&i), iVar1 != 1)) break;
      curSubInf->eAlignment = SUB_SSA_ASS_ALIGMENT[ssaAssSubInf->isAssSubFlag][i];
      pcVar3 = strchr(pcVar3,0x5c);
      if (pcVar3 == (char *)0x0) {
        return;
      }
    }
    iVar1 = sscanf(pcVar3,"1c%64[^,]",buf);
    if ((iVar1 == 1) || (iVar1 = sscanf(pcVar3,"c%64[^,]",buf), iVar1 == 1)) {
      OVar2 = sub_ssa_ass_convert_colorValue(buf);
      curSubInf->nPrimaryColor = OVar2;
    }
    else {
      iVar1 = sscanf(pcVar3,"2c%64[^,]",buf);
      if ((iVar1 != 1) && (iVar1 = sscanf(pcVar3,"3c%64[^,]",buf), iVar1 != 1)) {
        iVar1 = sscanf(pcVar3,"b%1d",&i);
        if (iVar1 == 1) {
          curSubInf->bBold = (uint)(i == 1);
        }
        else {
          iVar1 = sscanf(pcVar3,"i%1d",&i);
          if (iVar1 == 1) {
            if (i == 1) {
              curSubInf->bItalic = 1;
            }
            else {
              curSubInf->bItalic = 0;
            }
          }
          else {
            iVar1 = sscanf(pcVar3,"u%1d",&i);
            if (iVar1 == 1) {
              curSubInf->bUnderlined = (uint)(i == 1);
            }
            else {
              iVar1 = sscanf(pcVar3,"s%1d",&i);
              if (iVar1 != 1) {
                iVar1 = sscanf(pcVar3,"pos(%16[^,],%16[^)])",xbuf,ybuf);
                if (iVar1 == 2) {
                  if ((ssaAssSubInf->playResX != 0) && (ssaAssSubInf->playResY != 0)) {
                    lVar4 = strtol((char *)xbuf,(char **)0x0,10);
                    *posX = (OMX_S32)lVar4;
                    lVar4 = strtol((char *)ybuf,(char **)0x0,10);
                    *posY = (OMX_S32)lVar4;
                  }
                }
                else {
                  iVar1 = sscanf(pcVar3,"be%1d",(int *)&i);
                  if (((iVar1 != 1) && (iVar1 = sscanf(pcVar3,"bord%1d",(int *)&i), iVar1 != 1)) &&
                     (iVar1 = sscanf(pcVar3,"shad%1d",(int *)&i), iVar1 != 1)) {
                    iVar1 = sscanf(pcVar3,"fs%4d[^,]",(int *)&i);
                    if (iVar1 == 1) {
                      iVar1 = (int)(char)i;
                      if ((int)(char)i < curSubInf->nFontSize) {
                        iVar1 = curSubInf->nFontSize;
                      }
                      curSubInf->nFontSize = iVar1;
                    }
                    else {
                      iVar1 = sscanf(pcVar3,"fscx%1d",(int *)&i);
                      if (((((iVar1 != 1) &&
                            (iVar1 = sscanf(pcVar3,"fscy%1d",(int *)&i), iVar1 != 1)) &&
                           ((iVar1 = sscanf(pcVar3,"fsp%1d",(int *)&i), iVar1 != 1 &&
                            ((iVar1 = sscanf(pcVar3,"frx-%1d",(int *)&i), iVar1 != 1 &&
                             (iVar1 = sscanf(pcVar3,"frx%1d",(int *)&i), iVar1 != 1)))))) &&
                          (iVar1 = sscanf(pcVar3,"fry-%1d",(int *)&i), iVar1 != 1)) &&
                         (((iVar1 = sscanf(pcVar3,"fry%1d",(int *)&i), iVar1 != 1 &&
                           (iVar1 = sscanf(pcVar3,"fr-z%1d",(int *)&i), iVar1 != 1)) &&
                          (iVar1 = sscanf(pcVar3,"frz%1d",(int *)&i), iVar1 != 1)))) {
                        sscanf(pcVar3,"fe%1d",(int *)&i);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  } while( true );
}

