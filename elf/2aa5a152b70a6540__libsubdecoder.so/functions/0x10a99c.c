// 功能：功能未能确认；可见对 strchr、memcpy 的调用。
// rea decompile_all
// name: sub_ssa_ass_parse_style_info
// address: 0x10a99c
// body: available
// range: 0x10a99c-0x10ac7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_U8 * sub_ssa_ass_parse_style_info
                   (ssa_ass_sub_inf_t *ssaAssSubInf,SubtitleItem *current,OMX_U8 *tmp,
                   OMX_U8 *fontName,OMX_S32 *marginL,OMX_S32 *marginR,OMX_S32 *marginV,
                   OMX_U32 *styleIdx)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  ushort **ppuVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  ssa_ass_control_inf *__s;
  uint uVar9;
  size_t sVar10;
  OMX_U8 buffer [64];
  OMX_U8 styleName [64];
  
                    /* Unresolved local var: OMX_U32 i@[???]
                       Unresolved local var: OMX_U32 j@[???]
                       Unresolved local var: OMX_U32 len1@[???]
                       Unresolved local var: OMX_U32 len2@[???]
                       Unresolved local var: OMX_U8 * newPtr@[???] */
  uVar8 = 0;
  do {
    if (*tmp == ' ') {
      tmp = tmp + 1;
    }
    else {
      pcVar4 = strchr((char *)tmp,0x2c);
      if (pcVar4 != (char *)0x0) {
        if (uVar8 < 5) {
          sVar10 = (long)pcVar4 - (long)tmp;
          switch(uVar8) {
          case 0:
            memcpy(styleName,tmp,sVar10);
            styleName[sVar10] = '\0';
            break;
          case 1:
            memcpy(fontName,tmp,sVar10);
            fontName[sVar10] = '\0';
            break;
          case 2:
            memcpy(buffer,tmp,sVar10);
            buffer[sVar10] = '\0';
            lVar7 = strtol((char *)buffer,(char **)0x0,10);
            *marginL = (OMX_S32)lVar7;
            break;
          case 3:
            memcpy(buffer,tmp,sVar10);
            buffer[sVar10] = '\0';
            lVar7 = strtol((char *)buffer,(char **)0x0,10);
            *marginR = (OMX_S32)lVar7;
            break;
          case 4:
            memcpy(buffer,tmp,sVar10);
            buffer[sVar10] = '\0';
            lVar7 = strtol((char *)buffer,(char **)0x0,10);
            *marginV = (OMX_S32)lVar7;
          }
        }
        tmp = (OMX_U8 *)(pcVar4 + 1);
        uVar8 = uVar8 + 1;
      }
    }
  } while (uVar8 < 6);
  if (ssaAssSubInf != (ssa_ass_sub_inf_t *)0x0) {
    sVar10 = strlen((char *)styleName);
    iVar2 = (int)sVar10;
    if (iVar2 == 0) {
      uVar6 = 0;
    }
    else {
      ppuVar5 = __ctype_b_loc();
      lVar7 = 0;
      do {
        bVar1 = styleName[lVar7];
        uVar6 = (uint)lVar7;
        if ((((*ppuVar5)[bVar1] >> 10 & 1) != 0) || ((byte)(bVar1 - 0x30) < 10)) break;
        lVar7 = lVar7 + 1;
        uVar6 = uVar6 + 1;
      } while (lVar7 != (ulong)(iVar2 - 1) + 1);
    }
    uVar8 = (uint)ssaAssSubInf->styleNum;
    if (uVar8 != 0) {
      __s = ssaAssSubInf->ssaAssCtlInf;
      uVar9 = 0;
      do {
        sVar10 = strlen((char *)__s);
        if ((iVar2 - uVar6 == (uint)sVar10) &&
           (iVar3 = strncmp((char *)__s,(char *)(styleName + uVar6),(ulong)(iVar2 - uVar6)),
           iVar3 == 0)) {
          uVar8 = uVar9;
          break;
        }
        uVar9 = uVar9 + 1;
        __s = __s + 1;
      } while (uVar9 != uVar8);
    }
    if (*marginV == 0) {
      *marginV = ssaAssSubInf->ssaAssCtlInf[uVar8].marginV;
    }
    if (*marginR == 0) {
      *marginR = ssaAssSubInf->ssaAssCtlInf[uVar8].marginR;
    }
    if (*marginL == 0) {
      *marginL = ssaAssSubInf->ssaAssCtlInf[uVar8].marginL;
    }
  }
  *styleIdx = uVar8;
  return tmp;
}

