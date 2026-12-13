// 功能：功能未能确认；可见对 Avs2GetUv、Avs2CompMin 的调用。
// rea decompile_all
// name: Avs2ParseSequenceInf
// address: 0x108bd8
// body: available
// range: 0x108bd8-0x109bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109ba0 to 0x102080 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Avs2ParseSequenceInf(Avs2Dec *avs2Dec)

{
  Avs2RefPicSet *pAVar1;
  u32 uVar2;
  s32 sVar3;
  s32 sVar4;
  s32 sVar5;
  s32 sVar6;
  s32 sVar7;
  s32 *psVar8;
  Avs2DecInf *pAVar9;
  Avs2SeqInf *pAVar10;
  Avs2Dec *avs2Dec_local;
  s32 FRAME_RATE [8];
  s32 numOfRps;
  s32 *Seq_WQM;
  s32 uiWqMSize;
  s32 load_seq_wquant_data_flag;
  s32 bitRateUpper;
  s32 bitRateLower;
  Avs2RefPicSet *pRefPicSet;
  s32 sizeId;
  s32 y;
  s32 x;
  s32 j;
  s32 i;
  
  FRAME_RATE[0] = 0x5a24;
  FRAME_RATE[1] = 24000;
  FRAME_RATE[2] = 25000;
  FRAME_RATE[3] = 0x7512;
  FRAME_RATE[4] = 30000;
  FRAME_RATE[5] = 50000;
  FRAME_RATE[6] = 0xea24;
  FRAME_RATE[7] = 60000;
  memset(avs2Dec->pAvs2TempSeqInf,0,0x170);
  uVar2 = Avs2GetUv(&avs2Dec->sBitContext,8,"profileId");
  avs2Dec->pAvs2TempSeqInf->profileId = uVar2;
  uVar2 = Avs2GetUv(&avs2Dec->sBitContext,8,"levelId");
  avs2Dec->pAvs2TempSeqInf->levelId = uVar2;
  uVar2 = Avs2GetUv(&avs2Dec->sBitContext,1,"bProgressive");
  avs2Dec->pAvs2TempSeqInf->bProgressive = uVar2;
  sVar3 = Avs2GetUv(&avs2Dec->sBitContext,1,"bFieldCoding");
  avs2Dec->pAvs2TempSeqInf->bFieldCoding = (u8)sVar3;
  uVar2 = Avs2GetUv(&avs2Dec->sBitContext,0xe,"picWidth");
  avs2Dec->pAvs2TempSeqInf->nPicWidth = uVar2;
  uVar2 = Avs2GetUv(&avs2Dec->sBitContext,0xe,"picHeight");
  avs2Dec->pAvs2TempSeqInf->nPicHeight = uVar2;
  if ((avs2Dec->pAvs2TempSeqInf->nPicWidth < 0x40) || (avs2Dec->pAvs2TempSeqInf->nPicHeight < 0x40))
  {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m error:the pic width is %d, height is %d\n\x1b[0m\n",
             _FbmDestroy,"cedarc","Avs2ParseSequenceInf",0x7e,(ulong)avs2Dec->pAvs2SeqInf->nPicWidth
             ,(ulong)avs2Dec->pAvs2SeqInf->nPicHeight);
    }
    sVar3 = 7;
  }
  else {
    uVar2 = Avs2GetUv(&avs2Dec->sBitContext,2,"chromaFormat");
    avs2Dec->pAvs2TempSeqInf->chromaFormat = uVar2;
    if (avs2Dec->pAvs2TempSeqInf->chromaFormat == 1) {
      if (avs2Dec->pAvs2TempSeqInf->profileId == 0x22) {
        pAVar10 = avs2Dec->pAvs2TempSeqInf;
        sVar3 = Avs2GetUv(&avs2Dec->sBitContext,3,"samplePrecision");
        pAVar10->samplePrecision = sVar3;
        pAVar10 = avs2Dec->pAvs2TempSeqInf;
        sVar3 = Avs2GetUv(&avs2Dec->sBitContext,3,"encoding_precision");
        pAVar10->encodingPrecision = sVar3;
      }
      else {
        pAVar10 = avs2Dec->pAvs2TempSeqInf;
        sVar3 = Avs2GetUv(&avs2Dec->sBitContext,3,"samplePrecision");
        pAVar10->samplePrecision = sVar3;
        avs2Dec->pAvs2TempSeqInf->encodingPrecision = 1;
      }
      if ((((avs2Dec->pAvs2TempSeqInf->samplePrecision < 1) ||
           (3 < avs2Dec->pAvs2TempSeqInf->samplePrecision)) ||
          (avs2Dec->pAvs2TempSeqInf->encodingPrecision < 1)) ||
         (3 < avs2Dec->pAvs2TempSeqInf->encodingPrecision)) {
        sVar3 = 7;
      }
      else {
        avs2Dec->pAvs2TempSeqInf->internalBitDepth =
             avs2Dec->pAvs2TempSeqInf->encodingPrecision * 2 + 6;
        avs2Dec->pAvs2TempSeqInf->outputBitDepth =
             avs2Dec->pAvs2TempSeqInf->encodingPrecision * 2 + 6;
        if (avs2Dec->pAvs2TempSeqInf->outputBitDepth < 9) {
          uVar2 = 1;
        }
        else {
          uVar2 = 2;
        }
        avs2Dec->pAvs2TempSeqInf->bytesPerSample = uVar2;
        uVar2 = Avs2GetUv(&avs2Dec->sBitContext,4,"aspectRatioInformation");
        avs2Dec->pAvs2TempSeqInf->aspectRatio = uVar2;
        uVar2 = Avs2GetUv(&avs2Dec->sBitContext,4,"frameRateId");
        avs2Dec->pAvs2TempSeqInf->frameRateId = uVar2;
        sVar3 = Avs2GetUv(&avs2Dec->sBitContext,0x12,"bitRateLower");
        Avs2GetUv(&avs2Dec->sBitContext,1,"markerBit");
        sVar4 = Avs2GetUv(&avs2Dec->sBitContext,0xc,"bitRateUpper");
        uVar2 = Avs2GetUv(&avs2Dec->sBitContext,1,"lowDelay");
        avs2Dec->pAvs2TempSeqInf->lowDelay = uVar2;
        Avs2GetUv(&avs2Dec->sBitContext,1,"markerBit");
        sVar5 = Avs2GetUv(&avs2Dec->sBitContext,1,"temporalIdExist flag");
        avs2Dec->pAvs2TempSeqInf->bTemporalIdExist = (u8)sVar5;
        Avs2GetUv(&avs2Dec->sBitContext,0x12,"bbvBufferSize");
        pAVar10 = avs2Dec->pAvs2TempSeqInf;
        sVar5 = Avs2GetUv(&avs2Dec->sBitContext,3,"LargestCodingBlockSize");
        pAVar10->log2LcuSize = sVar5;
        if ((avs2Dec->pAvs2TempSeqInf->log2LcuSize < 4) ||
           (6 < avs2Dec->pAvs2TempSeqInf->log2LcuSize)) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mInvalid LCU size: %d\n\x1b[0m\n",_FbmDestroy,"cedarc"
                   ,"Avs2ParseSequenceInf",0xc6,(ulong)(uint)avs2Dec->pAvs2TempSeqInf->log2LcuSize);
          }
          sVar3 = 7;
        }
        else {
          sVar5 = Avs2GetUv(&avs2Dec->sBitContext,1,"enableWeightedQuant");
          avs2Dec->pAvs2TempSeqInf->enableWeightedQuant = (u8)sVar5;
          if (avs2Dec->pAvs2TempSeqInf->enableWeightedQuant != '\0') {
            sVar5 = Avs2GetUv(&avs2Dec->sBitContext,1,"load_seq_weight_quant_data_flag");
            for (sizeId = 0; sizeId < 2; sizeId = sizeId + 1) {
              sVar7 = Avs2CompMin(1 << (ulong)(sizeId + 2U & 0x1f),8);
              if (sVar5 == 1) {
                for (y = 0; y < sVar7; y = y + 1) {
                  for (x = 0; x < sVar7; x = x + 1) {
                    sVar6 = Avs2GetUev(&avs2Dec->sBitContext,"weightQuantCoeff");
                    avs2Dec->pAvs2TempSeqInf->seqWqMatrix[sizeId][y * sVar7 + x] = (s16)sVar6;
                  }
                }
              }
              else if (sVar5 == 0) {
                psVar8 = Avs2WqGetDefaultMatrix(sizeId);
                for (i = 0; i < sVar7 * sVar7; i = i + 1) {
                  avs2Dec->pAvs2TempSeqInf->seqWqMatrix[sizeId][i] = (s16)psVar8[i];
                }
              }
            }
          }
          sVar5 = Avs2GetUv(&avs2Dec->sBitContext,1,"backgroundPictureDisable");
          avs2Dec->pAvs2TempSeqInf->enableBackgroundPicture = (byte)sVar5 ^ 1;
          sVar5 = Avs2GetUv(&avs2Dec->sBitContext,1,"mhpskipEnabled");
          avs2Dec->pAvs2TempSeqInf->enableMhpSkip = (u8)sVar5;
          sVar5 = Avs2GetUv(&avs2Dec->sBitContext,1,"dhpEnabled");
          avs2Dec->pAvs2TempSeqInf->enableDhp = (u8)sVar5;
          sVar5 = Avs2GetUv(&avs2Dec->sBitContext,1,"wsmEnabled");
          avs2Dec->pAvs2TempSeqInf->enableWsm = (u8)sVar5;
          sVar5 = Avs2GetUv(&avs2Dec->sBitContext,1,"AsymmetricMotionPartitions");
          avs2Dec->pAvs2TempSeqInf->enableAmp = (u8)sVar5;
          sVar5 = Avs2GetUv(&avs2Dec->sBitContext,1,"useNSQT");
          avs2Dec->pAvs2TempSeqInf->enableNsqt = (u8)sVar5;
          sVar5 = Avs2GetUv(&avs2Dec->sBitContext,1,"useNSIP");
          avs2Dec->pAvs2TempSeqInf->enableSdip = (u8)sVar5;
          sVar5 = Avs2GetUv(&avs2Dec->sBitContext,1,"secTEnabled");
          avs2Dec->pAvs2TempSeqInf->enable2ndTransform = (u8)sVar5;
          sVar5 = Avs2GetUv(&avs2Dec->sBitContext,1,"SAOEnableFlag");
          avs2Dec->pAvs2TempSeqInf->enableSao = (u8)sVar5;
          sVar5 = Avs2GetUv(&avs2Dec->sBitContext,1,"ALFEnableFlag");
          avs2Dec->pAvs2TempSeqInf->enableAlf = (u8)sVar5;
          sVar5 = Avs2GetUv(&avs2Dec->sBitContext,1,"pmvrEnabled");
          avs2Dec->pAvs2TempSeqInf->enablePmvr = (u8)sVar5;
          sVar5 = Avs2GetUv(&avs2Dec->sBitContext,1,"markerBit");
          if ((sVar5 != 1) && (_GLOBAL_LOG_LEVEL < 4)) {
            printf("%s: %s <%s:%u>: expected marker_bit 1 while received 0, FILE %s, Row %d\n\n",
                   _abort,"cedarc","Avs2ParseSequenceInf",0x107,"avs2_parse.c",0x107);
          }
          sVar5 = Avs2GetUv(&avs2Dec->sBitContext,6,"numOfRPS");
          if (sVar5 < 0x21) {
            avs2Dec->pAvs2DecInf->numOfRps = sVar5;
            for (i = 0; i < sVar5; i = i + 1) {
              pAVar9 = avs2Dec->pAvs2DecInf;
              pAVar1 = pAVar9->totalRps + i;
              sVar7 = Avs2GetUv(&avs2Dec->sBitContext,1,"referedByOthers");
              pAVar1->referedByOthers = (u8)sVar7;
              sVar7 = Avs2GetUv(&avs2Dec->sBitContext,3,"numOfReferencePicture");
              pAVar9->totalRps[i].numOfRef = (s16)sVar7;
              for (j = 0; j < pAVar9->totalRps[i].numOfRef; j = j + 1) {
                sVar7 = Avs2GetUv(&avs2Dec->sBitContext,6,"delta COI of ref pic");
                pAVar1->refPicDeltaCoi[j] = (s16)sVar7;
              }
              sVar7 = Avs2GetUv(&avs2Dec->sBitContext,3,"num of removed picture");
              pAVar9->totalRps[i].numToRemove = (s16)sVar7;
              for (j = 0; j < pAVar9->totalRps[i].numToRemove; j = j + 1) {
                sVar7 = Avs2GetUv(&avs2Dec->sBitContext,6,"delta COI of removed pic");
                pAVar1->removePicDeltaCoi[j] = (s16)sVar7;
              }
              sVar7 = Avs2GetUv(&avs2Dec->sBitContext,1,"marker bit");
              if ((sVar7 != 1) && (_GLOBAL_LOG_LEVEL < 7)) {
                printf("%s: %s <%s:%u>: \x1b[40;31mexpected marker_bit 1 while received 0, FILE %s, Row %d\n\x1b[0m\n"
                       ,_FbmDestroy,"cedarc","Avs2ParseSequenceInf",300,"avs2_parse.c",300);
              }
            }
            if (avs2Dec->pAvs2TempSeqInf->lowDelay == 0) {
              pAVar10 = avs2Dec->pAvs2TempSeqInf;
              sVar5 = Avs2GetUv(&avs2Dec->sBitContext,5,"picture_reorder_delay");
              pAVar10->pictureReorderDelay = sVar5;
            }
            sVar5 = Avs2GetUv(&avs2Dec->sBitContext,1,"Cross Loop Filter Flag");
            avs2Dec->pAvs2TempSeqInf->crossLoopFilterFlag = (u8)sVar5;
            if (((avs2Dec->pAvs2TempSeqInf->profileId == 0x21) ||
                (avs2Dec->pAvs2TempSeqInf->profileId == 0x23)) &&
               (avs2Dec->pAvs2TempSeqInf->enableBackgroundPicture != '\0')) {
              sVar5 = Avs2GetUv(&avs2Dec->sBitContext,1,"block_composed_background_picture_enable");
              avs2Dec->pAvs2TempSeqInf->enableBcbr = (u8)sVar5;
              Avs2GetUv(&avs2Dec->sBitContext,1,"reserved bits");
            }
            else {
              avs2Dec->pAvs2TempSeqInf->enableBcbr = '\0';
              Avs2GetUv(&avs2Dec->sBitContext,2,"reserved bits");
            }
            Avs2BsAlain(&avs2Dec->sBitContext);
            avs2Dec->pAvs2TempSeqInf->bitrate = (sVar4 * 0x40000 + sVar3) * 400;
            avs2Dec->pAvs2TempSeqInf->frameRate =
                 FRAME_RATE[avs2Dec->pAvs2TempSeqInf->frameRateId - 1];
            avs2Dec->pAvs2TempSeqInf->iEncWidth =
                 avs2Dec->pAvs2TempSeqInf->nPicWidth + 7 & 0xfffffff8;
            avs2Dec->pAvs2TempSeqInf->iEncHeight =
                 avs2Dec->pAvs2TempSeqInf->nPicHeight + 7 & 0xfffffff8;
            avs2Dec->pAvs2TempSeqInf->validFlag = 1;
            if (((avs2Dec->pAvs2SeqInf->nPicHeight != 0) && (avs2Dec->pAvs2SeqInf->nPicWidth != 0))
               && ((avs2Dec->pAvs2SeqInf->nPicHeight != avs2Dec->pAvs2TempSeqInf->nPicHeight ||
                   (avs2Dec->pAvs2SeqInf->nPicWidth != avs2Dec->pAvs2TempSeqInf->nPicWidth)))) {
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>: ************************here3: nPicHeight1=%d, picHeight2=%d, width1=%d, width2=%d\n\n"
                       ,_abort,"cedarc","Avs2ParseSequenceInf",0x160,
                       avs2Dec->pAvs2SeqInf->nPicHeight,avs2Dec->pAvs2TempSeqInf->nPicHeight,
                       avs2Dec->pAvs2SeqInf->nPicWidth,avs2Dec->pAvs2TempSeqInf->nPicWidth);
              }
              avs2Dec->pAvs2DecInf->prevCoi = -1;
                    /* WARNING: Subroutine does not return */
              abort();
            }
            memcpy(avs2Dec->pAvs2SeqInf,avs2Dec->pAvs2TempSeqInf,0x170);
            sVar3 = 0;
          }
          else {
            sVar3 = 7;
          }
        }
      }
    }
    else {
      sVar3 = 7;
    }
  }
  return sVar3;
}

