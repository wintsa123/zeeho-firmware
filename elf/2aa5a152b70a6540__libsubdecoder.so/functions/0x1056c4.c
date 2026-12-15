// 功能：功能未能确认；可见对 convert_to_rgb、conver_data_format 的调用。
// rea decompile_all
// name: sub_internal_pgs_dec
// address: 0x1056c4
// body: available
// range: 0x1056c4-0x105c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_S8 sub_internal_pgs_dec(sub_internal_inf *subInternalInf)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  uint uVar9;
  OMX_U32 OVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  uint uVar14;
  SubtitleStreamDataInfo *pSVar15;
  SubtitleItem *pSVar16;
  byte *pbVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  char *pcVar21;
  byte *pbVar22;
  byte *pbVar23;
  int *piVar24;
  sub_dispbuf_manager_t *psVar25;
  void *pvVar26;
  byte bVar27;
  OMX_U8 r;
  OMX_U8 g;
  OMX_U8 b;
  
                    /* Unresolved local var: OMX_U32 ret@[???]
                       Unresolved local var: OMX_U32 decDataLen@[???]
                       Unresolved local var: OMX_U8 * data@[???]
                       Unresolved local var: OMX_U8 * dataEnd@[???]
                       Unresolved local var: OMX_U8 segmentType@[???]
                       Unresolved local var: OMX_U32 segmentLen@[???]
                       Unresolved local var: sub_dispbuf_manager_t * subDispManager@[???]
                       Unresolved local var: pgs_sub_inf_t * pgsSubInf@[???]
                       Unresolved local var: SubtitleStreamDataInfo * pStreamData@[???] */
  pSVar15 = subInternalInf->pStreamData;
  piVar24 = subInternalInf->subAnciDecInf;
  uVar3 = pSVar15->nLength;
  psVar25 = subInternalInf->subDispManager;
  *(int64_t *)(piVar24 + 2) = pSVar15->nPts;
  if (uVar3 < 3) {
    return -1;
  }
  pbVar22 = (byte *)pSVar15->pData;
  pbVar17 = pbVar22 + (int)uVar3;
  if (pbVar22 < pbVar17) {
    do {
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
      bVar4 = *pbVar22;
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
      bVar27 = pbVar22[1];
      bVar5 = pbVar22[2];
      subInternalInf->recordSubNum = subInternalInf->recordSubNum + 1;
      if (bVar4 == 0x80) {
        if (*piVar24 != 4) goto LAB_00105a6c;
        if ((piVar24[1] - 0x40U & 0xffffffbf) != 0) {
          subInternalInf->endPtsVal = (OMX_U32)*(undefined8 *)(piVar24 + 4);
          *piVar24 = 0;
          return '\x05';
        }
        psVar25 = subInternalInf->subDispManager;
        pbVar17 = (byte *)(piVar24 + 0xf);
        bVar4 = psVar25->nWriteSubIdx;
        subInternalInf->uDuration = 5000000;
        pcVar21 = psVar25->subItemInf[bVar4].pBitmapData;
        psVar25->subItemInf[bVar4].nStartX = -1;
        psVar25->subItemInf[bVar4].nStartY = -1;
        psVar25->subItemInf[bVar4].nBitmapWidth = piVar24[0xb];
        psVar25->subItemInf[bVar4].nBitmapHeight = piVar24[0xc];
        iVar19 = psVar25->subItemInf[bVar4].nBitmapWidth;
        uVar3 = psVar25->subItemInf[bVar4].nBitmapHeight;
        psVar25->subItemInf[bVar4].nReferenceVideoWidth = piVar24[8];
        uVar9 = uVar3 * iVar19;
        psVar25->subItemInf[bVar4].nReferenceVideoHeight = piVar24[9];
        pbVar22 = pbVar17 + (uint)piVar24[0xe];
        if (0x4b000 < uVar9) goto LAB_00105a6c;
        uVar14 = 0;
        uVar12 = 0;
        piVar2 = (int *)(pcVar21 + 0x100000);
        goto LAB_00105b38;
      }
      pbVar23 = pbVar22 + 3;
      uVar3 = (uint)CONCAT11(bVar27,bVar5);
      if ((uint)((int)pbVar17 - (int)pbVar23) < uVar3) goto LAB_00105a6c;
      switch(bVar4) {
      case 0x14:
        if (*piVar24 != 2) goto LAB_00105a6c;
                    /* Unresolved local var: OMX_U8 * bufEnd@[???]
                       Unresolved local var: OMX_U32 colorId@[???]
                       Unresolved local var: OMX_U8 alpha@[???]
                       Unresolved local var: OMX_U8 y@[???]
                       Unresolved local var: OMX_U8 cb@[???]
                       Unresolved local var: OMX_U8 cr@[???]
                       Unresolved local var: OMX_U8 * cm@[???]
                       Unresolved local var: pgs_sub_inf_t * pgsSubInf@[???] */
        pvVar26 = subInternalInf->subAnciDecInf;
        pbVar23 = pbVar23 + (int)uVar3;
        r = '\0';
        g = '\0';
        b = '\0';
        memset((void *)((long)pvVar26 + 0x2003c),0,0x400);
        memset((void *)((long)pvVar26 + 0x2003c),0,0x400);
        while (pbVar8 = pbVar22 + 5, pbVar8 < pbVar23) {
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
          bVar4 = *pbVar8;
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
          bVar27 = pbVar22[9];
          convert_to_rgb((OMX_U8 *)((long)pvVar26 + 0x2083c),&r,&g,&b,pbVar22[6],pbVar22[7],
                         pbVar22[8]);
          OVar10 = conver_data_format(subInternalInf,r,g,b,bVar27);
          *(OMX_U32 *)((long)pvVar26 + ((ulong)bVar4 + 0x8000) * 4 + 0x3c) = OVar10;
          pbVar22 = pbVar8;
        }
        *piVar24 = 3;
        break;
      case 0x15:
                    /* Unresolved local var: OMX_U8 sequenceDesc@[???]
                       Unresolved local var: OMX_U32 rleBitmapLen@[DW_OP_reg2(x2)]
                       Unresolved local var: OMX_U32 width@[???]
                       Unresolved local var: OMX_U32 height@[???] */
        if ((*piVar24 != 3) || (-1 < (char)pbVar22[6])) goto LAB_00105a6c;
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
        uVar9 = (uint)pbVar22[8] << 8 | (uint)pbVar22[7] << 0x10 | (uint)pbVar22[9];
        if (uVar3 - 7 < uVar9) goto LAB_00105a6c;
        piVar24[0xe] = uVar9;
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
        bVar4 = pbVar22[0xc];
        bVar27 = pbVar22[0xd];
        if (((uint)piVar24[8] < (uint)CONCAT11(pbVar22[10],pbVar22[0xb])) ||
           ((uint)piVar24[9] < (uint)CONCAT11(bVar4,bVar27))) goto LAB_00105a6c;
        piVar24[0xb] = (uint)CONCAT11(pbVar22[10],pbVar22[0xb]);
        piVar24[0xc] = (uint)CONCAT11(bVar4,bVar27);
        if (0x20000 < uVar9) goto LAB_00105a6c;
        pbVar23 = pbVar23 + (int)uVar3;
        memcpy(piVar24 + 0xf,pbVar22 + 0xe,(ulong)uVar9);
        *piVar24 = 4;
        break;
      case 0x16:
        lVar11 = *(long *)(piVar24 + 2);
        pSVar16 = subInternalInf->lastDecsubItem;
        *(long *)(piVar24 + 4) = lVar11;
        if ((((pSVar16 != (SubtitleItem *)0x0) && (psVar25->validSubNum != '\0')) && (lVar11 != 0))
           && (pSVar16->nPts < lVar11)) {
          if (subInternalInf->uDuration == 5000000) {
            pSVar16->nDuration = lVar11 - pSVar16->nPts;
            subInternalInf->lastDecsubItem = (SubtitleItem *)0x0;
          }
          else {
            subInternalInf->lastDecsubItem = (SubtitleItem *)0x0;
          }
        }
                    /* Unresolved local var: OMX_U32 x@[???]
                       Unresolved local var: OMX_U32 y@[???]
                       Unresolved local var: OMX_U8 block@[???]
                       Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
        bVar4 = pbVar22[3];
        bVar27 = pbVar22[4];
        piVar24[8] = (uint)CONCAT11(bVar4,bVar27);
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
        bVar5 = pbVar22[5];
        bVar6 = pbVar22[6];
        piVar24[9] = (uint)CONCAT11(bVar5,bVar6);
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
        piVar24[10] = (uint)CONCAT11(pbVar22[8],pbVar22[9]);
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
        bVar7 = pbVar22[10];
        if ((bVar7 - 0x40 & 0xbf) == 0) {
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
          uVar9 = (uint)CONCAT11(pbVar22[0x12],pbVar22[0x13]);
          uVar14 = (uint)CONCAT11(pbVar22[0x14],pbVar22[0x15]);
          if ((CONCAT11(bVar4,bVar27) < uVar9) || (CONCAT11(bVar5,bVar6) < uVar14)) {
            uVar14 = 0;
            uVar9 = 0;
          }
          piVar24[6] = uVar9;
          piVar24[7] = uVar14;
          piVar24[1] = (uint)bVar7;
        }
        else if (bVar7 == 0) {
          piVar24[1] = 0;
          pbVar23 = pbVar23 + (int)uVar3;
          *piVar24 = 1;
          break;
        }
        pbVar23 = pbVar23 + (int)uVar3;
        *piVar24 = 1;
        break;
      case 0x17:
        if (*piVar24 != 1) goto LAB_00105a6c;
        if ((piVar24[1] - 0x40U & 0xffffffbf) == 0) {
          pbVar23 = pbVar23 + (int)uVar3;
          *piVar24 = 2;
        }
        else {
          pbVar23 = pbVar23 + (int)uVar3;
          *piVar24 = 4;
        }
        break;
      default:
        return -1;
      }
      pbVar22 = pbVar23;
    } while (pbVar23 < pbVar17);
  }
  return '\0';
LAB_00105b38:
  if ((uVar3 <= uVar14) || (pbVar22 <= pbVar17)) {
    piVar24[0xe] = 0;
    subInternalInf->ptsVal = *(OMX_S64 *)(piVar24 + 4);
    *piVar24 = 0;
    return '\x01';
  }
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
  bVar4 = *pbVar17;
  if (bVar4 != 0) goto LAB_00105b78;
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
  bVar27 = pbVar17[1];
  uVar18 = bVar27 & 0x3f;
  if ((bVar27 >> 6 & 1) == 0) {
    pbVar17 = pbVar17 + 2;
  }
  else {
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
    pbVar23 = pbVar17 + 2;
    pbVar17 = pbVar17 + 3;
    uVar18 = (uint)*pbVar23 + uVar18 * 0x100;
  }
  if ((char)bVar27 < '\0') {
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
    bVar4 = *pbVar17;
    pbVar17 = pbVar17 + 1;
  }
  if (uVar18 != 0) {
    uVar20 = uVar18 + (int)uVar12;
    if (uVar20 <= uVar9) {
      iVar19 = uVar18 - 1;
      goto LAB_00105bb0;
    }
    goto LAB_00105b38;
  }
  uVar14 = uVar14 + 1;
  goto LAB_00105b38;
LAB_00105b78:
  uVar20 = (int)uVar12 + 1;
  pbVar17 = pbVar17 + 1;
  if (uVar20 <= uVar9) {
    iVar19 = 0;
LAB_00105bb0:
    piVar13 = (int *)(pcVar21 + (uVar12 & 0x3fffffff) * 4);
    if (piVar2 <= piVar13) {
LAB_00105a44:
                    /* Unresolved local var: SubtitleItem * curSubInf@[???]
                       Unresolved local var: sub_dispbuf_manager_t * subDispManager@[???]
                       Unresolved local var: OMX_U8 * rleBitmapEnd@[???]
                       Unresolved local var: OMX_U32 pixelCount@[???]
                       Unresolved local var: OMX_U32 lineCount@[???]
                       Unresolved local var: OMX_U32 uFlags@[???]
                       Unresolved local var: OMX_U32 uColor@[???]
                       Unresolved local var: OMX_U32 uRun@[???]
                       Unresolved local var: OMX_U32 totalPxlCnt@[???]
                       Unresolved local var: OMX_S32 k@[???]
                       Unresolved local var: OMX_U32 * rgbData@[???] */
      printf("%s: %s <%s:%u>: *****************the size of the bitmap is error.\n\n","debug  ",
             "subInternalDecPgs","decode_rle",0x15d);
LAB_00105a6c:
      *piVar24 = 0;
      return -1;
    }
    piVar1 = piVar13 + iVar19;
    while (*piVar13 = piVar24[(ulong)bVar4 + 0x800f], piVar13 != piVar1) {
      piVar13 = piVar13 + 1;
      if (piVar2 <= piVar13) goto LAB_00105a44;
    }
    uVar12 = (ulong)uVar20;
  }
  goto LAB_00105b38;
}

