// 功能：功能未能确认；可见对 dvbsub_parse_pixel_data_block、delete_regions 的调用。
// rea decompile_all
// name: sub_internal_dvbsub_dec
// address: 0x10927c
// body: available
// range: 0x10927c-0x109ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

OMX_S8 sub_internal_dvbsub_dec(sub_internal_inf *subInternalInf)

{
  uint uVar1;
  char *pcVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  uint bufSize;
  OMX_U8 *buf;
  uint uVar9;
  OMX_U32 OVar10;
  dvb_sub_region_t *pdVar11;
  dvb_sub_region_dispaly_t *pdVar12;
  dvb_sub_region_dispaly_t *pdVar13;
  dvb_sub_object_t *pdVar14;
  dvb_sub_clut_t *pdVar15;
  long lVar16;
  OMX_U32 *pOVar17;
  byte *pbVar18;
  undefined8 uVar19;
  byte bVar20;
  SubtitleStreamDataInfo *pSVar21;
  DVB_SUB_OBJECT_DISPLAY *pDVar22;
  ulong uVar23;
  OMX_U32 *pOVar24;
  byte y1;
  void *pvVar25;
  byte cb1;
  SubtitleItem *pSVar26;
  byte bVar27;
  sub_dispbuf_manager_t *psVar28;
  dvb_sub_region_dispaly_t *pdVar29;
  DVB_SUB_REGION_DISPLAY *pDVar30;
  OMX_U8 *pOVar31;
  char *pcVar32;
  dvb_sub_display_definition_t *pdVar33;
  uint uVar34;
  int iVar35;
  OMX_S8 OVar36;
  dvb_sub_object_t *pdVar37;
  dvb_sub_inf_t *dvbSubInf;
  dvb_sub_object_display_t *pdVar38;
  uint *__dest;
  byte bVar39;
  dvb_sub_region_t *pdVar40;
  char *pcVar41;
  char *pcVar42;
  char *pcVar43;
  char *pcVar44;
  byte *pbVar45;
  uint local_14;
  OMX_U8 r;
  OMX_U8 g;
  OMX_U8 b;
  
                    /* Unresolved local var: SubtitleItem * curSubInf@[DW_OP_breg0(x0): +72;
                       DW_OP_deref; DW_OP_plus_uconst: 1200; DW_OP_deref_size: 1; DW_OP_const1u:
                       255; DW_OP_and; DW_OP_const1u: 200; DW_OP_mul; DW_OP_breg0(x0): +72;
                       DW_OP_deref; DW_OP_plus; DW_OP_stack_value]
                       Unresolved local var: OMX_S32 ret@[???]
                       Unresolved local var: OMX_U32 decDataLen@[???]
                       Unresolved local var: OMX_U8 * data@[???]
                       Unresolved local var: OMX_U8 * dataEnd@[???]
                       Unresolved local var: OMX_U8 segmentType@[???]
                       Unresolved local var: OMX_S32 segmentLen@[???]
                       Unresolved local var: OMX_U32 got_segment@[???]
                       Unresolved local var: sub_dispbuf_manager_t *
                       subDispManager@[DW_OP_breg0(x0): +72]
                       Unresolved local var: dvb_sub_inf_t * dvbSubInf@[???]
                       Unresolved local var: SubtitleStreamDataInfo * pStreamData@[???] */
  dvbSubInf = subInternalInf->subAnciDecInf;
  pSVar21 = subInternalInf->pStreamData;
  psVar28 = subInternalInf->subDispManager;
  pSVar26 = subInternalInf->lastDecsubItem;
  dvbSubInf->defaultClutFlag = 0;
  pSVar21->nDuration = 5000000;
  uVar34 = pSVar21->nLength;
  lVar16 = pSVar21->nPts;
  subInternalInf->uDuration = 5000000;
  pcVar41 = pSVar21->pData;
  dvbSubInf->lastDecodedPts = lVar16;
  dvbSubInf->newSubPts = lVar16;
  if ((((pSVar26 != (SubtitleItem *)0x0) && (psVar28->validSubNum != '\0')) && (lVar16 != 0)) &&
     (pSVar26->nPts < lVar16)) {
    pSVar26->nDuration = lVar16 - pSVar26->nPts;
    subInternalInf->lastDecsubItem = (SubtitleItem *)0x0;
  }
  if (uVar34 < 3) {
    return -1;
  }
  cVar3 = *pcVar41;
  pcVar42 = pcVar41;
  while (cVar3 != '\x0f') {
    pcVar42 = pcVar42 + 1;
    cVar3 = *pcVar42;
  }
  if ((long)(pcVar41 + ((long)(int)uVar34 - (long)pcVar42)) < 6) {
    return '\0';
  }
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
  pcVar32 = pcVar42 + 6;
  bVar4 = pcVar42[1];
  uVar9 = (uint)CONCAT11(pcVar42[4],pcVar42[5]);
  lVar16 = (long)(int)uVar9;
  if (lVar16 <= (long)(pcVar41 + ((long)(int)uVar34 - (long)pcVar32))) {
                    /* Unresolved local var: OMX_U8 * bufEnd@[???]
                       Unresolved local var: OMX_U32 clutId@[???]
                       Unresolved local var: OMX_U32 version@[???]
                       Unresolved local var: dvb_sub_clut_t * clut@[???]
                       Unresolved local var: OMX_U8 alpha@[???]
                       Unresolved local var: OMX_U8 y@[???]
                       Unresolved local var: OMX_U8 cb@[???]
                       Unresolved local var: OMX_U8 cr@[???]
                       Unresolved local var: OMX_U32 entryId@[???]
                       Unresolved local var: OMX_U32 depth@[???]
                       Unresolved local var: OMX_U32 fullRange@[???]
                       Unresolved local var: OMX_U8 * cm@[???]
                       Unresolved local var: dvb_sub_inf_t * dvbSubInf@[???] */
    local_14 = 0;
    OVar36 = '\0';
    do {
      if (bVar4 != 0x12) {
        if (0x12 < bVar4) {
          if (bVar4 == 0x14) {
                    /* Unresolved local var: dvb_sub_display_definition_t * displayDef@[???]
                       Unresolved local var: OMX_U32 ddsVersion@[???]
                       Unresolved local var: OMX_U32 infoByte@[???] */
            pdVar33 = dvbSubInf->displayDefinition;
            if (4 < uVar9) {
              bVar5 = pcVar42[6];
              uVar9 = (uint)(bVar5 >> 4);
              if (pdVar33 == (dvb_sub_display_definition_t *)0x0) {
                pdVar33 = malloc(0x14);
                if (pdVar33 != (dvb_sub_display_definition_t *)0x0) {
                  pdVar33->version = 0;
                  pdVar33->x = 0;
                  pdVar33->y = 0;
                  pdVar33->width = 0;
                  pdVar33->height = 0;
                  dvbSubInf->displayDefinition = pdVar33;
                  goto LAB_00109c48;
                }
              }
              else if (uVar9 != pdVar33->version) {
LAB_00109c48:
                pdVar33->version = uVar9;
                pdVar33->x = 0;
                pdVar33->y = 0;
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
                pdVar33->width = CONCAT11(pcVar42[7],pcVar42[8]) + 1;
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
                pdVar33->height = CONCAT11(pcVar42[9],pcVar42[10]) + 1;
                if ((bVar5 >> 3 & 1) != 0) {
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
                  cVar3 = pcVar42[0xb];
                  cVar6 = pcVar42[0xc];
                  pdVar33->x = (uint)CONCAT11(cVar3,cVar6);
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
                  cVar7 = pcVar42[0xd];
                  cVar8 = pcVar42[0xe];
                  pdVar33->y = (uint)CONCAT11(cVar7,cVar8);
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
                  pdVar33->width =
                       (CONCAT11(pcVar42[0xf],pcVar42[0x10]) + 1) - (uint)CONCAT11(cVar3,cVar6);
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
                  pdVar33->height =
                       (CONCAT11(pcVar42[0x11],pcVar42[0x12]) + 1) - (uint)CONCAT11(cVar7,cVar8);
                }
              }
            }
          }
          else if (bVar4 < 0x14) {
                    /* Unresolved local var: OMX_U8 * bufEnd@[???]
                       Unresolved local var: OMX_U32 objectId@[DW_OP_reg2(x2)]
                       Unresolved local var: OMX_U32 top_field_len@[???]
                       Unresolved local var: OMX_U32 bottom_field_len@[???]
                       Unresolved local var: OMX_U32 coding_method@[???]
                       Unresolved local var: OMX_U32 non_modifying_color@[???]
                       Unresolved local var: dvb_sub_object_t * object@[DW_OP_reg0(x0)]
                       Unresolved local var: dvb_sub_object_display_t * display@[???]
                       Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
                    /* Unresolved local var: dvb_sub_object_t * ptr@[???] */
            for (pdVar14 = dvbSubInf->object; pdVar14 != (dvb_sub_object_t *)0x0;
                pdVar14 = pdVar14->next) {
              if ((uint)CONCAT11(pcVar42[6],pcVar42[7]) == pdVar14->id) {
                if (dvbSubInf->defaultClutFlag == 1) {
                  uVar9 = 0;
                }
                else {
                  uVar9 = (byte)pcVar42[8] >> 1 & 1;
                }
                if (((byte)pcVar42[8] >> 2 & 3) == 0) {
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
                  pOVar31 = (OMX_U8 *)(pcVar42 + 0xd);
                  bufSize = (uint)CONCAT11(pcVar42[9],pcVar42[10]);
                  uVar1 = (uint)CONCAT11(pcVar42[0xb],pcVar42[0xc]);
                  if ((pOVar31 + (long)(int)bufSize + (long)(int)uVar1 <= pcVar32 + lVar16) &&
                     (pdVar38 = pdVar14->display_list, pdVar38 != (dvb_sub_object_display_t *)0x0))
                  {
                    /* Unresolved local var: OMX_U8 * block@[???]
                       Unresolved local var: OMX_U32 bfl@[???] */
                    buf = pOVar31 + (int)bufSize;
                    if (uVar1 == 0) {
                      buf = pOVar31;
                      uVar1 = bufSize;
                    }
                    do {
                      dvbsub_parse_pixel_data_block(dvbSubInf,pdVar38,pOVar31,bufSize,0,uVar9);
                      dvbsub_parse_pixel_data_block(dvbSubInf,pdVar38,buf,uVar1,1,uVar9);
                      pdVar38 = pdVar38->object_list_next;
                    } while (pdVar38 != (DVB_SUB_OBJECT_DISPLAY *)0x0);
                  }
                }
                break;
              }
            }
            local_14 = local_14 | 8;
          }
          else if (bVar4 == 0x80) {
                    /* Unresolved local var: dvb_sub_display_definition_t * displaydef@[???]
                       Unresolved local var: dvb_sub_region_t * region@[DW_OP_reg0(x0)]
                       Unresolved local var: dvb_sub_region_dispaly_t * display@[???]
                       Unresolved local var: dvb_sub_clut_t * clut@[???]
                       Unresolved local var: OMX_U32 * clut_table@[???]
                       Unresolved local var: OMX_U32 i@[???]
                       Unresolved local var: SubtitleItem * curSubInf@[???]
                       Unresolved local var: sub_dispbuf_manager_t * subDispManager@[???]
                       Unresolved local var: OMX_U32 j@[???]
                       Unresolved local var: char * pTmpBitmapData@[???]
                       Unresolved local var: int tolBitmapHeight@[???] */
            pdVar29 = dvbSubInf->display;
            pdVar33 = dvbSubInf->displayDefinition;
            iVar35 = 0;
            psVar28 = subInternalInf->subDispManager;
            uVar9 = 0;
            bVar5 = psVar28->nWriteSubIdx;
            pOVar24 = (OMX_U32 *)psVar28->subItemInf[bVar5].pBitmapData;
            if (pdVar29 != (dvb_sub_region_dispaly_t *)0x0) {
LAB_001093e4:
                    /* Unresolved local var: dvb_sub_region_t * ptr@[???] */
              for (pdVar11 = dvbSubInf->region; pdVar11 != (dvb_sub_region_t *)0x0;
                  pdVar11 = pdVar11->next) {
                if (pdVar29->regionId == pdVar11->id) {
                  if (pdVar11->dirty != 0) {
                    psVar28->subItemInf[bVar5].nStartX = -1;
                    psVar28->subItemInf[bVar5].nStartY = -1;
                    psVar28->subItemInf[bVar5].nBitmapWidth = pdVar11->width;
                    psVar28->subItemInf[bVar5].nBitmapHeight = pdVar11->height;
                    if (pdVar33 == (dvb_sub_display_definition_t *)0x0) {
                      psVar28->subItemInf[bVar5].nReferenceVideoWidth = 0x500;
                      psVar28->subItemInf[bVar5].nReferenceVideoHeight = 0x2d0;
                    }
                    else {
                      psVar28->subItemInf[bVar5].nReferenceVideoWidth = pdVar33->width;
                      psVar28->subItemInf[bVar5].nReferenceVideoHeight = pdVar33->height;
                    }
                    pdVar15 = dvbSubInf->clut;
                    goto joined_r0x00109444;
                  }
                  break;
                }
              }
              goto LAB_001094c4;
            }
LAB_001094cc:
            OVar36 = '\0';
LAB_001094d0:
            local_14 = local_14 | 0x10;
            subInternalInf->ptsVal = dvbSubInf->newSubPts;
          }
          goto LAB_001094ec;
        }
        if (bVar4 == 0x10) {
                    /* Unresolved local var: dvb_sub_region_dispaly_t * display@[???]
                       Unresolved local var: dvb_sub_region_dispaly_t * tmp_display_list@[???]
                       Unresolved local var: dvb_sub_region_dispaly_t * display_head@[???]
                       Unresolved local var: dvb_sub_region_dispaly_t * display_r@[???]
                       Unresolved local var: OMX_U8 * bufEnd@[???]
                       Unresolved local var: OMX_U32 regionId@[???]
                       Unresolved local var: OMX_U32 pageState@[???]
                       Unresolved local var: OMX_U32 timeOut@[???]
                       Unresolved local var: OMX_U32 version@[???] */
          if (uVar9 != 0) {
            bVar5 = pcVar42[7];
            uVar9 = (uint)(bVar5 >> 4);
            if (uVar9 != dvbSubInf->version) {
              dvbSubInf->timeOut = (uint)(byte)pcVar42[6];
              dvbSubInf->version = uVar9;
              if ((bVar5 >> 2 & 3) - 1 < 2) {
                delete_regions(dvbSubInf);
                    /* Unresolved local var: dvb_sub_object_t * object@[???] */
                pdVar14 = dvbSubInf->object;
                if (pdVar14 == (dvb_sub_object_t *)0x0) goto LAB_00109dd8;
                do {
                  dvbSubInf->object = pdVar14->next;
                  free(pdVar14);
                  pdVar14 = dvbSubInf->object;
                } while (pdVar14 != (dvb_sub_object_t *)0x0);
                    /* Unresolved local var: dvb_sub_clut_t * clut@[???] */
                pdVar15 = dvbSubInf->clut;
                while (pdVar15 != (dvb_sub_clut_t *)0x0) {
                  dvbSubInf->clut = pdVar15->next;
                  free(pdVar15);
LAB_00109dd8:
                  pdVar15 = dvbSubInf->clut;
                }
              }
            }
            dvbSubInf->displaySize = 0;
            pdVar29 = dvbSubInf->display;
            pdVar12 = malloc(0x18);
            if (pdVar12 != (dvb_sub_region_dispaly_t *)0x0) {
              pdVar12->regionId = 0;
              pdVar12->xPos = 0;
              *(undefined8 *)&pdVar12->yPos = 0;
              pdVar12->regionId = 0xffffffff;
              dvbSubInf->display = pdVar12;
              pdVar12->next = (DVB_SUB_REGION_DISPLAY *)0x0;
              pcVar44 = pcVar42 + 0xd;
              if (pcVar42 + 0xd < pcVar32 + lVar16) {
                do {
                    /* Unresolved local var: dvb_sub_region_dispaly_t * * tmp_ptr@[???] */
                  bVar5 = pcVar44[-5];
                  if (pdVar29 == (dvb_sub_region_dispaly_t *)0x0) {
LAB_00109908:
                    pdVar13 = malloc(0x18);
                    if (pdVar13 == (dvb_sub_region_dispaly_t *)0x0) goto LAB_00109980;
                    pdVar13->regionId = 0;
                    pdVar13->xPos = 0;
                    *(undefined8 *)&pdVar13->yPos = 0;
                    pdVar13->next = (DVB_SUB_REGION_DISPLAY *)0x0;
                  }
                  else {
                    uVar9 = pdVar29->regionId;
                    pdVar13 = pdVar29;
                    while (bVar5 != uVar9) {
                      pdVar13 = pdVar13->next;
                      if (pdVar13 == (DVB_SUB_REGION_DISPLAY *)0x0) goto LAB_00109908;
                      uVar9 = pdVar13->regionId;
                    }
                  }
                  pdVar13->regionId = (uint)bVar5;
                  OVar10 = dvbSubInf->displaySize;
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
                  pDVar30 = pdVar12->next;
                  pdVar13->xPos = (uint)CONCAT11(pcVar44[-3],pcVar44[-2]);
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
                  cVar6 = pcVar44[-1];
                  cVar3 = *pcVar44;
                  pdVar13->next = pDVar30;
                  pdVar13->yPos = (uint)CONCAT11(cVar6,cVar3);
                  pdVar12->next = pdVar13;
                  dvbSubInf->displaySize = OVar10 + 1;
                  if (pcVar32 + lVar16 <= pcVar44 + 6) break;
                  pdVar12 = pdVar13;
                  pcVar44 = pcVar44 + 6;
                } while( true );
              }
              while (pdVar29 != (dvb_sub_region_dispaly_t *)0x0) {
                pDVar30 = pdVar29->next;
                free(pdVar29);
                pdVar29 = pDVar30;
              }
            }
          }
LAB_00109980:
          local_14 = local_14 | 1;
          goto LAB_001094ec;
        }
        if (bVar4 != 0x11) goto LAB_001094ec;
                    /* Unresolved local var: OMX_U8 * bufEnd@[???]
                       Unresolved local var: OMX_U32 regionId@[???]
                       Unresolved local var: OMX_U32 objectId@[???]
                       Unresolved local var: dvb_sub_region_t * region@[???]
                       Unresolved local var: dvb_sub_object_t * object@[???]
                       Unresolved local var: dvb_sub_object_display_t * display@[???]
                       Unresolved local var: OMX_U32 fill@[???] */
        pcVar44 = pcVar32 + lVar16;
        if (7 < uVar9) {
          pdVar11 = dvbSubInf->region;
          bVar5 = pcVar42[6];
                    /* Unresolved local var: dvb_sub_region_t * ptr@[???] */
          if (pdVar11 == (dvb_sub_region_t *)0x0) {
LAB_00109620:
            pdVar40 = malloc(0x40);
            if (pdVar40 == (dvb_sub_region_t *)0x0) goto LAB_00109808;
            pdVar40->version = 0;
            pdVar40->id = 0;
            pdVar40->width = 0;
            pdVar40->height = 0;
            pdVar40->display = (dvb_sub_object_display_t *)0x0;
            pdVar40->next = (DVB_SUB_REGION *)0x0;
            pdVar40->depth = 0;
            pdVar40->clut = 0;
            *(undefined8 *)&pdVar40->bgcolor = 0;
            pdVar40->pbuf = (OMX_U8 *)0x0;
            pdVar40->bufSize = 0;
            pdVar40->dirty = 0;
            pdVar40->id = (uint)bVar5;
            pdVar40->next = pdVar11;
            pdVar40->version = 0xffffffff;
            dvbSubInf->region = pdVar40;
          }
          else {
            OVar10 = pdVar11->id;
            pdVar40 = pdVar11;
            while (bVar5 != OVar10) {
              pdVar40 = pdVar40->next;
              if (pdVar40 == (DVB_SUB_REGION *)0x0) goto LAB_00109620;
              OVar10 = pdVar40->id;
            }
          }
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
          cVar3 = pcVar42[8];
          cVar6 = pcVar42[9];
          bVar20 = pcVar42[7];
          pdVar40->width = (uint)CONCAT11(cVar3,cVar6);
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
          cVar7 = pcVar42[10];
          cVar8 = pcVar42[0xb];
          pdVar40->height = (uint)CONCAT11(cVar7,cVar8);
          bVar20 = bVar20 >> 3 & 1;
          if ((uint)CONCAT11(cVar7,cVar8) * (uint)CONCAT11(cVar3,cVar6) != pdVar40->bufSize) {
            free(pdVar40->pbuf);
            uVar9 = pdVar40->height * pdVar40->width;
            pdVar40->bufSize = uVar9;
            pOVar31 = malloc((ulong)uVar9);
            pdVar40->dirty = 0;
            pdVar40->pbuf = pOVar31;
            bVar20 = 1;
          }
          OVar10 = 1 << ((ulong)((byte)pcVar42[0xc] >> 2) & 7);
          if (OVar10 - 2 < 7) {
            pdVar40->depth = OVar10;
            pdVar40->clut = (uint)(byte)pcVar42[0xd];
            if (OVar10 == 8) {
              pdVar40->bgcolor = (uint)(byte)pcVar42[0xe];
            }
            else {
              if (OVar10 == 4) goto LAB_00109d40;
              pdVar40->bgcolor = (byte)pcVar42[0xf] >> 2 & 3;
            }
          }
          else {
            pdVar40->depth = 4;
            pdVar40->clut = (uint)(byte)pcVar42[0xd];
LAB_00109d40:
            pdVar40->bgcolor = (uint)((byte)pcVar42[0xf] >> 4);
          }
          if (bVar20 != 0) {
            memset(pdVar40->pbuf,pdVar40->bgcolor,(ulong)pdVar40->bufSize);
          }
          delete_region_display_list(dvbSubInf,(dvb_sub_region_t *)&pdVar40->display);
          pcVar2 = pcVar42 + 0x15;
          pcVar42 = pcVar42 + 0x10;
          while (pcVar2 < pcVar44) {
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
            pdVar14 = dvbSubInf->object;
            uVar9 = (uint)CONCAT11(*pcVar42,pcVar42[1]);
                    /* Unresolved local var: dvb_sub_object_t * ptr@[???] */
            if (pdVar14 == (dvb_sub_object_t *)0x0) {
LAB_00109754:
              pdVar37 = malloc(0x20);
              if (pdVar37 == (dvb_sub_object_t *)0x0) break;
              pdVar37->id = 0;
              pdVar37->version = 0;
              *(undefined8 *)&pdVar37->type = 0;
              pdVar37->display_list = (dvb_sub_object_display_t *)0x0;
              pdVar37->next = (DVB_SUB_OBJECT *)0x0;
              pdVar37->id = uVar9;
              pdVar37->next = pdVar14;
              dvbSubInf->object = pdVar37;
            }
            else {
              uVar1 = pdVar14->id;
              pdVar37 = pdVar14;
              while (uVar9 != uVar1) {
                pdVar37 = pdVar37->next;
                if (pdVar37 == (DVB_SUB_OBJECT *)0x0) goto LAB_00109754;
                uVar1 = pdVar37->id;
              }
            }
            pdVar37->type = (uint)((byte)pcVar42[2] >> 6);
            pdVar38 = malloc(0x28);
            if (pdVar38 == (dvb_sub_object_display_t *)0x0) break;
            pdVar38->objectId = 0;
            pdVar38->regionId = 0;
            pdVar38->xPos = 0;
            pdVar38->yPos = 0;
            pdVar38->fgcolor = 0;
            pdVar38->bgcolor = 0;
            pdVar38->region_list_next = (DVB_SUB_OBJECT_DISPLAY *)0x0;
            pdVar38->object_list_next = (DVB_SUB_OBJECT_DISPLAY *)0x0;
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
            pcVar43 = pcVar42 + 6;
            pdVar38->objectId = uVar9;
            pdVar38->regionId = (uint)bVar5;
            OVar10 = pdVar37->type;
                    /* Unresolved local var: OMX_U32 value@[???]
                       Unresolved local var: OMX_U8 * ptr@[???] */
            pdVar38->xPos = CONCAT11(pcVar42[2],pcVar42[3]) & 0xfff;
            pdVar38->yPos = CONCAT11(pcVar42[4],pcVar42[5]) & 0xfff;
            if ((OVar10 - 1 < 2) && (pcVar42 + 7 < pcVar44)) {
              pcVar43 = pcVar42 + 8;
              pdVar38->fgcolor = (uint)(byte)pcVar42[6];
              pdVar38->bgcolor = (uint)(byte)pcVar42[7];
            }
            pDVar22 = pdVar37->display_list;
            pdVar38->region_list_next = pdVar40->display;
            pdVar40->display = pdVar38;
            pdVar38->object_list_next = pDVar22;
            pdVar37->display_list = pdVar38;
            pcVar42 = pcVar43;
            pcVar2 = pcVar43 + 5;
          }
        }
LAB_00109808:
        local_14 = local_14 | 2;
        if (5 < (long)(pcVar41 + ((long)(int)uVar34 - (long)pcVar44))) goto LAB_001094f8;
LAB_00109824:
        if (local_14 != 0xf) {
          if (bVar4 != 0x80) {
            return OVar36;
          }
          goto LAB_00109f30;
        }
                    /* Unresolved local var: dvb_sub_display_definition_t * displaydef@[???]
                       Unresolved local var: dvb_sub_region_t * region@[DW_OP_reg0(x0)]
                       Unresolved local var: dvb_sub_region_dispaly_t * display@[???]
                       Unresolved local var: dvb_sub_clut_t * clut@[???]
                       Unresolved local var: OMX_U32 * clut_table@[???]
                       Unresolved local var: OMX_U32 i@[???]
                       Unresolved local var: SubtitleItem * curSubInf@[???]
                       Unresolved local var: sub_dispbuf_manager_t * subDispManager@[???]
                       Unresolved local var: OMX_U32 j@[???]
                       Unresolved local var: char * pTmpBitmapData@[???]
                       Unresolved local var: int tolBitmapHeight@[???] */
        pdVar29 = dvbSubInf->display;
        pdVar33 = dvbSubInf->displayDefinition;
        psVar28 = subInternalInf->subDispManager;
        bVar4 = psVar28->nWriteSubIdx;
        pOVar24 = (OMX_U32 *)psVar28->subItemInf[bVar4].pBitmapData;
        if (pdVar29 == (dvb_sub_region_dispaly_t *)0x0) goto LAB_00109f20;
        iVar35 = 0;
        uVar34 = 0;
                    /* Unresolved local var: OMX_U32 * rgbData@[???] */
        goto LAB_00109e38;
      }
      r = '\0';
      pbVar45 = (byte *)(pcVar42 + 8);
      pvVar25 = subInternalInf->subAnciDecInf;
      bVar5 = pcVar42[7];
      g = '\0';
      __dest = *(uint **)((long)pvVar25 + 0x930);
      b = '\0';
      bVar20 = pcVar42[6];
                    /* Unresolved local var: dvb_sub_clut_t * ptr@[???] */
      for (; __dest != (uint *)0x0; __dest = *(uint **)(__dest + 0x116)) {
        if ((uint)bVar20 == *__dest) {
          if ((uint)(bVar5 >> 4) == __dest[1]) goto LAB_00109b98;
          goto LAB_00109ae4;
        }
      }
      __dest = malloc(0x460);
      memcpy(__dest,&default_clut,0x460);
      uVar19 = *(undefined8 *)((long)pvVar25 + 0x930);
      *(undefined4 *)((long)pvVar25 + 0x910) = 1;
      *__dest = (uint)bVar20;
      *(undefined8 *)(__dest + 0x116) = uVar19;
      __dest[1] = 0xffffffff;
      *(uint **)((long)pvVar25 + 0x930) = __dest;
LAB_00109ae4:
      __dest[1] = (uint)(bVar5 >> 4);
LAB_00109aec:
      pbVar18 = pbVar45 + 4;
      if (pbVar18 < pcVar32 + lVar16) {
        while( true ) {
          bVar5 = pbVar45[1];
          bVar20 = *pbVar45;
          if ((bVar5 & 0xe0) == 0) {
            return -1;
          }
          if ((bVar5 & 1) == 0) {
            bVar27 = pbVar45[3];
            bVar39 = (byte)((bVar27 & 3) << 6);
            cb1 = (byte)((bVar27 & 0x3c) << 2);
            y1 = pbVar45[2] & 0xfc;
            bVar27 = ((pbVar45[2] & 3) << 2 | bVar27 >> 6) << 4;
            pbVar45 = pbVar18;
          }
          else {
            y1 = pbVar45[2];
            bVar27 = pbVar45[3];
            cb1 = pbVar45[4];
            bVar39 = pbVar45[5];
            pbVar45 = pbVar45 + 6;
          }
          if (y1 == 0) {
            bVar39 = 0xff;
          }
          convert_to_rgb_ccir((OMX_U8 *)((long)pvVar25 + 0x408),&r,&g,&b,y1,cb1,bVar27);
          if (1 < (byte)(-((char)bVar5 >> 7) + (bVar5 >> 6 & 1) + (bVar5 >> 5 & 1))) {
            printf("%s: %s <%s:%u>: More than one bit level marked\n","debug  ","subInternalDecDvb",
                   "dvbsub_parse_clut_segment",0x344);
            return -1;
          }
          if ((char)-((char)bVar5 >> 7) != '\0') break;
          if ((bVar5 >> 6 & 1) != 0) {
            OVar10 = RGBA(subInternalInf,r,g,b,~bVar39);
            __dest[(ulong)bVar20 + 6] = OVar10;
            goto LAB_00109aec;
          }
          if ((bVar5 >> 5 & 1) == 0) goto LAB_00109aec;
          OVar10 = RGBA(subInternalInf,r,g,b,~bVar39);
          __dest[(ulong)bVar20 + 0x16] = OVar10;
          pbVar18 = pbVar45 + 4;
          if (pcVar32 + lVar16 <= pbVar18) goto LAB_00109b98;
        }
        OVar10 = RGBA(subInternalInf,r,g,b,~bVar39);
        __dest[(ulong)bVar20 + 2] = OVar10;
        goto LAB_00109aec;
      }
LAB_00109b98:
      local_14 = local_14 | 4;
      OVar36 = '\0';
LAB_001094ec:
      if ((long)(pcVar41 + ((long)(int)uVar34 - (long)(pcVar32 + lVar16))) < 6) goto LAB_00109824;
LAB_001094f8:
      pcVar42 = pcVar32 + lVar16;
      if (*pcVar42 != '\x0f') goto LAB_00109824;
      pcVar32 = pcVar42 + 6;
      bVar4 = pcVar42[1];
      uVar9 = (uint)CONCAT11(pcVar42[4],pcVar42[5]);
      lVar16 = (long)(int)uVar9;
    } while (lVar16 <= (long)(pcVar41 + ((long)(int)uVar34 - (long)pcVar32)));
  }
  printf("%s: %s <%s:%u>: incomplete or broken packet\n","debug  ","subInternalDecDvb",
         "sub_internal_dvbsub_dec",0x51f);
  return -1;
joined_r0x00109444:
                    /* Unresolved local var: dvb_sub_clut_t * ptr@[???] */
  if (pdVar15 == (dvb_sub_clut_t *)0x0) goto LAB_001095b8;
  if (pdVar11->clut == pdVar15->id) {
    OVar10 = pdVar11->depth;
    goto joined_r0x00109468;
  }
  pdVar15 = pdVar15->next;
  goto joined_r0x00109444;
LAB_001095b8:
  OVar10 = pdVar11->depth;
  pdVar15 = &default_clut;
joined_r0x00109468:
  if (OVar10 == 2) {
    pOVar17 = pdVar15->clut4;
  }
  else {
    pOVar17 = pdVar15->clut256;
    if (OVar10 != 8) {
      pOVar17 = pdVar15->clut16;
    }
  }
  if (pdVar11->bufSize != 0) {
    pOVar31 = pdVar11->pbuf;
    uVar23 = 0;
    do {
      pbVar45 = pOVar31 + uVar23;
      uVar1 = (int)uVar23 + 1;
      uVar23 = (ulong)uVar1;
      pOVar24 = pOVar24 + 1;
      *pOVar24 = pOVar17[*pbVar45];
    } while (uVar1 < pdVar11->bufSize);
  }
  uVar9 = uVar9 + 1;
  if ((uVar9 <= dvbSubInf->displaySize) &&
     (iVar35 = iVar35 + pdVar11->height, uVar9 == dvbSubInf->displaySize)) {
    OVar36 = '\x01';
    psVar28->subItemInf[bVar5].nBitmapHeight = iVar35;
    goto LAB_001094d0;
  }
LAB_001094c4:
  pdVar29 = pdVar29->next;
  if (pdVar29 == (DVB_SUB_REGION_DISPLAY *)0x0) goto LAB_001094cc;
  goto LAB_001093e4;
LAB_00109e38:
                    /* Unresolved local var: dvb_sub_region_t * ptr@[???] */
  for (pdVar11 = dvbSubInf->region; pdVar11 != (dvb_sub_region_t *)0x0; pdVar11 = pdVar11->next) {
    if (pdVar29->regionId == pdVar11->id) {
      if (pdVar11->dirty != 0) {
        psVar28->subItemInf[bVar4].nStartX = -1;
        psVar28->subItemInf[bVar4].nStartY = -1;
        psVar28->subItemInf[bVar4].nBitmapWidth = pdVar11->width;
        psVar28->subItemInf[bVar4].nBitmapHeight = pdVar11->height;
        if (pdVar33 == (dvb_sub_display_definition_t *)0x0) {
          psVar28->subItemInf[bVar4].nReferenceVideoWidth = 0x500;
          psVar28->subItemInf[bVar4].nReferenceVideoHeight = 0x2d0;
        }
        else {
          psVar28->subItemInf[bVar4].nReferenceVideoWidth = pdVar33->width;
          psVar28->subItemInf[bVar4].nReferenceVideoHeight = pdVar33->height;
        }
        pdVar15 = dvbSubInf->clut;
        goto joined_r0x00109e98;
      }
      break;
    }
  }
  goto LAB_00109f18;
joined_r0x00109e98:
                    /* Unresolved local var: dvb_sub_clut_t * ptr@[???] */
  if (pdVar15 == (dvb_sub_clut_t *)0x0) goto LAB_00109f90;
  if (pdVar11->clut == pdVar15->id) {
    OVar10 = pdVar11->depth;
    goto joined_r0x00109ebc;
  }
  pdVar15 = pdVar15->next;
  goto joined_r0x00109e98;
LAB_00109f90:
  OVar10 = pdVar11->depth;
  pdVar15 = &default_clut;
joined_r0x00109ebc:
  if (OVar10 == 2) {
    pOVar17 = pdVar15->clut4;
  }
  else {
    pOVar17 = pdVar15->clut256;
    if (OVar10 != 8) {
      pOVar17 = pdVar15->clut16;
    }
  }
  if (pdVar11->bufSize != 0) {
    pOVar31 = pdVar11->pbuf;
    uVar23 = 0;
    do {
      pbVar45 = pOVar31 + uVar23;
      uVar9 = (int)uVar23 + 1;
      uVar23 = (ulong)uVar9;
      pOVar24 = pOVar24 + 1;
      *pOVar24 = pOVar17[*pbVar45];
    } while (uVar9 < pdVar11->bufSize);
  }
  uVar34 = uVar34 + 1;
  if ((uVar34 <= dvbSubInf->displaySize) &&
     (iVar35 = iVar35 + pdVar11->height, uVar34 == dvbSubInf->displaySize)) {
    OVar36 = '\x01';
    psVar28->subItemInf[bVar4].nBitmapHeight = iVar35;
    goto LAB_00109f30;
  }
LAB_00109f18:
  pdVar29 = pdVar29->next;
  if (pdVar29 == (DVB_SUB_REGION_DISPLAY *)0x0) {
LAB_00109f20:
    OVar36 = '\0';
LAB_00109f30:
                    /* Unresolved local var: dvb_sub_region_dispaly_t * display@[???] */
    delete_regions(dvbSubInf);
                    /* Unresolved local var: dvb_sub_object_t * object@[???] */
    pdVar14 = dvbSubInf->object;
    if (pdVar14 == (dvb_sub_object_t *)0x0) goto LAB_00109f68;
    do {
      dvbSubInf->object = pdVar14->next;
      free(pdVar14);
      pdVar14 = dvbSubInf->object;
    } while (pdVar14 != (dvb_sub_object_t *)0x0);
                    /* Unresolved local var: dvb_sub_clut_t * clut@[???] */
    pdVar15 = dvbSubInf->clut;
    if (pdVar15 == (dvb_sub_clut_t *)0x0) goto LAB_00109f84;
    do {
      dvbSubInf->clut = pdVar15->next;
      free(pdVar15);
LAB_00109f68:
      pdVar15 = dvbSubInf->clut;
    } while (pdVar15 != (dvb_sub_clut_t *)0x0);
    pdVar29 = dvbSubInf->display;
    while (pdVar29 != (dvb_sub_region_dispaly_t *)0x0) {
      dvbSubInf->display = pdVar29->next;
      free(pdVar29);
LAB_00109f84:
      pdVar29 = dvbSubInf->display;
    }
    return OVar36;
  }
  goto LAB_00109e38;
}

