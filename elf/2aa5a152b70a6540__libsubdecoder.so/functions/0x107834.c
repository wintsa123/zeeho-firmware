// 功能：转换 data_to_bmp。
// rea decompile_all
// name: convert_data_to_bmp
// address: 0x107834
// body: available
// range: 0x107834-0x107baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_S8 convert_data_to_bmp(sub_internal_inf *subInternalInf,SubtitleItem *curSubItem,OMX_U8 *dataBuf
                          ,OMX_S32 *paletteAry,OMX_U8 paletteValidFlag)

{
  OMX_S32 OVar1;
  byte bVar2;
  char cVar3;
  OMX_U8 OVar4;
  OMX_U8 OVar5;
  OMX_U8 OVar6;
  int iVar7;
  OMX_U8 *pOVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  OMX_U8 *pOVar13;
  ulong uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  void *pvVar20;
  int iVar21;
  OMX_U8 palette [4] [4];
  
                    /* Unresolved local var: OMX_U8 val@[???]
                       Unresolved local var: OMX_S32 i@[???]
                       Unresolved local var: OMX_S32 j@[???]
                       Unresolved local var: OMX_S32 picSizex@[???]
                       Unresolved local var: OMX_S32 picSizey@[???]
                       Unresolved local var: OMX_U32 picSize@[???]
                       Unresolved local var: OMX_S32 fstXpos@[???]
                       Unresolved local var: OMX_S32 fstYpos@[???]
                       Unresolved local var: OMX_S32 endXpos@[???]
                       Unresolved local var: OMX_S32 endYpos@[???]
                       Unresolved local var: dvd_sub_inf_t * dvdSubInf@[???] */
  iVar15 = curSubItem->nBitmapHeight;
  pvVar20 = subInternalInf->subAnciDecInf;
  iVar7 = curSubItem->nBitmapWidth;
  iVar21 = iVar15;
  iVar16 = iVar7;
  if (iVar15 < 1) {
    iVar18 = 0;
    iVar19 = 0;
  }
  else {
    iVar17 = 0;
    iVar18 = 0;
    iVar19 = 0;
    pOVar8 = dataBuf;
    do {
      if (2 < iVar7) {
        iVar9 = 1;
        pOVar13 = pOVar8;
        do {
          pbVar11 = pOVar13 + 1;
          pOVar13 = pOVar13 + 1;
          if ((*pbVar11 != 0) && (*(char *)((long)pvVar20 + (long)(int)(uint)*pbVar11) != '\0')) {
            if (iVar9 < iVar16) {
              iVar16 = iVar9;
            }
            if (iVar19 < iVar9) {
              iVar19 = iVar9;
            }
            if (iVar17 < iVar21) {
              iVar21 = iVar17;
            }
            if (iVar18 < iVar17) {
              iVar18 = iVar17;
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 != iVar7 + -1);
      }
      iVar17 = iVar17 + 1;
      pOVar8 = pOVar8 + iVar7;
    } while (iVar17 != iVar15);
  }
  if ((iVar21 < iVar18) && (iVar16 < iVar19)) {
    iVar15 = (iVar19 - iVar16) + 1;
    iVar19 = (iVar18 - iVar21) + 1;
    if (0x100000 < (uint)(iVar15 * 4 * iVar19)) {
      iVar15 = 0;
      if (iVar19 * 4 != 0) {
        iVar15 = 0x100000 / (iVar19 * 4);
      }
    }
    if ((10 < iVar15) && (10 < iVar19)) {
      if (paletteValidFlag == '\x01') {
        pOVar8 = palette[0] + 1;
        pbVar11 = (byte *)((long)pvVar20 + 4);
        do {
          pbVar12 = pbVar11 + 1;
          bVar2 = *pbVar11;
          (*(OMX_U8 (*) [4])(pOVar8 + -1))[0] = pbVar11[-4] << 4;
          OVar1 = paletteAry[bVar2];
          pOVar8[2] = (OMX_U8)OVar1;
          *pOVar8 = (OMX_U8)((uint)OVar1 >> 0x10);
          pOVar8[1] = (OMX_U8)((uint)OVar1 >> 8);
          pOVar8 = pOVar8 + 4;
          pbVar11 = pbVar12;
        } while (pbVar12 != (byte *)((long)pvVar20 + 8));
        iVar17 = 0;
        iVar18 = 0;
        while( true ) {
          iVar10 = 0;
          iVar9 = iVar17;
          while( true ) {
            uVar14 = (ulong)dataBuf[iVar16 + (iVar18 + iVar21) * iVar7 + iVar10];
            if (*(char *)((long)pvVar20 + uVar14) == '\0') {
              curSubItem->pBitmapData[(int)(iVar9 + (uint)subInternalInf->aIndex)] = '\0';
              curSubItem->pBitmapData[(int)(iVar9 + (uint)subInternalInf->rIndex)] = '\0';
              curSubItem->pBitmapData[(int)(iVar9 + (uint)subInternalInf->gIndex)] = '\0';
              curSubItem->pBitmapData[(int)(iVar9 + (uint)subInternalInf->bIndex)] = '\0';
            }
            else {
              OVar4 = palette[uVar14][1];
              OVar5 = palette[uVar14][2];
              curSubItem->pBitmapData[(int)((uint)subInternalInf->aIndex + iVar9)] =
                   palette[uVar14][0];
              OVar6 = palette[uVar14][3];
              curSubItem->pBitmapData[(int)((uint)subInternalInf->rIndex + iVar9)] = OVar4;
              curSubItem->pBitmapData[(int)((uint)subInternalInf->gIndex + iVar9)] = OVar5;
              curSubItem->pBitmapData[(int)((uint)subInternalInf->bIndex + iVar9)] = OVar6;
            }
            if (iVar15 <= iVar10 + 1) break;
            iVar9 = iVar9 + 4;
            iVar10 = iVar10 + 1;
            iVar7 = curSubItem->nBitmapWidth;
          }
          iVar18 = iVar18 + 1;
          iVar17 = iVar17 + iVar15 * 4;
          if (iVar19 <= iVar18) break;
          iVar7 = curSubItem->nBitmapWidth;
        }
      }
      else {
        iVar17 = 0;
        iVar18 = 0;
        while( true ) {
          iVar10 = 0;
          iVar9 = iVar17;
          while( true ) {
            bVar2 = dataBuf[iVar16 + (iVar18 + iVar21) * iVar7 + iVar10];
            cVar3 = *(char *)((long)pvVar20 + (long)(int)(uint)bVar2);
            if (cVar3 == '\0') {
              curSubItem->pBitmapData[(int)(iVar9 + (uint)subInternalInf->aIndex)] = '\0';
              curSubItem->pBitmapData[(int)(iVar9 + (uint)subInternalInf->rIndex)] = '\0';
              curSubItem->pBitmapData[(int)(iVar9 + (uint)subInternalInf->gIndex)] = '\0';
              curSubItem->pBitmapData[(int)(iVar9 + (uint)subInternalInf->bIndex)] = '\0';
            }
            else {
              curSubItem->pBitmapData[(int)(iVar9 + (uint)subInternalInf->aIndex)] = cVar3 << 4;
              curSubItem->pBitmapData[(int)(iVar9 + (uint)subInternalInf->rIndex)] =
                   (char)((uint)default_palette_arry[(int)(uint)bVar2] >> 0x10);
              curSubItem->pBitmapData[(int)(iVar9 + (uint)subInternalInf->gIndex)] =
                   (char)((uint)default_palette_arry[(int)(uint)bVar2] >> 8);
              curSubItem->pBitmapData[(int)(iVar9 + (uint)subInternalInf->bIndex)] =
                   (char)default_palette_arry[(int)(uint)bVar2];
            }
            if (iVar15 <= iVar10 + 1) break;
            iVar9 = iVar9 + 4;
            iVar10 = iVar10 + 1;
            iVar7 = curSubItem->nBitmapWidth;
          }
          iVar18 = iVar18 + 1;
          iVar17 = iVar17 + iVar15 * 4;
          if (iVar19 <= iVar18) break;
          iVar7 = curSubItem->nBitmapWidth;
        }
      }
      curSubItem->nBitmapWidth = iVar15;
      curSubItem->nBitmapHeight = iVar19;
      curSubItem->nTextLength = 0;
      return '\0';
    }
  }
  return -1;
}

