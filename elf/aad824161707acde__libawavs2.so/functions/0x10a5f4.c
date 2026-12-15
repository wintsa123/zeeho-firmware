// 功能：功能未能确认；可见对 Avs2GetUv、Avs2GetUev 的调用。
// rea decompile_all
// name: Avs2ParseIntraPicHeader
// address: 0x10a5f4
// body: available
// range: 0x10a5f4-0x10afcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Avs2ParseIntraPicHeader(Avs2Dec *avs2Dec)

{
  s32 sVar1;
  s32 sVar2;
  uint uVar3;
  Avs2PicInf *pAvs2PicInf_00;
  Avs2Dec *avs2Dec_local;
  int loop_filter_parameter_flag;
  int index;
  s8 bOutputFlag;
  int backgroundPictureFlag;
  u8 referedByOthers;
  Avs2PicInf *pAvs2PicInf;
  s32 predict;
  s32 progressiveFrame;
  s32 timeCodeFlag;
  s32 i;
  
  pAvs2PicInf_00 = avs2Dec->pAvs2PicInf;
  pAvs2PicInf_00->typeb = 0;
  Avs2GetUv(&avs2Dec->sBitContext,0x20,"bbvDelay");
  sVar1 = Avs2GetUv(&avs2Dec->sBitContext,1,"time_code_flag");
  if (sVar1 != 0) {
    Avs2GetUv(&avs2Dec->sBitContext,0x18,"time_code");
  }
  if ((avs2Dec->pAvs2SeqInf->enableBackgroundPicture == '\x01') &&
     (sVar1 = Avs2GetUv(&avs2Dec->sBitContext,1,"background_picture_flag"), sVar1 != 0)) {
    pAvs2PicInf_00->typeb = 3;
    sVar1 = Avs2GetUv(&avs2Dec->sBitContext,1,"background_picture_output_flag");
    pAvs2PicInf_00->backGroundPicShowFlag = (s8)sVar1;
  }
  sVar1 = Avs2GetUv(&avs2Dec->sBitContext,8,"coding_order");
  pAvs2PicInf_00->coi = sVar1;
  if (avs2Dec->pAvs2SeqInf->bTemporalIdExist == '\x01') {
    sVar1 = Avs2GetUv(&avs2Dec->sBitContext,3,"temporal_id");
    pAvs2PicInf_00->curLayer = sVar1;
  }
  if (avs2Dec->pAvs2SeqInf->lowDelay == 0) {
    sVar1 = Avs2GetUev(&avs2Dec->sBitContext,"picture_output_delay");
    pAvs2PicInf_00->displayDelay = (u8)sVar1;
    if (0x3f < pAvs2PicInf_00->displayDelay) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31minvalid picture output delay intra.\n\x1b[0m\n",
               _FbmDestroy,"cedarc","Avs2ParseIntraPicHeader",0x2a5);
      }
      return 7;
    }
  }
  sVar1 = Avs2GetUv(&avs2Dec->sBitContext,1,"use RCS in SPS");
  if (sVar1 == 0) {
    sVar1 = Avs2GetUv(&avs2Dec->sBitContext,1,"refered by others");
    sVar2 = Avs2GetUv(&avs2Dec->sBitContext,3,"num of reference picture");
    (avs2Dec->pAvs2DecInf->curRps).numOfRef = (s16)sVar2;
    if (4 < (avs2Dec->pAvs2DecInf->curRps).numOfRef) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31minvalid number of references.\x1b[0m\n",_FbmDestroy,
               "cedarc","Avs2ParseIntraPicHeader",0x2cd);
      }
      return 7;
    }
    for (i = 0; i < (avs2Dec->pAvs2DecInf->curRps).numOfRef; i = i + 1) {
      sVar2 = Avs2GetUv(&avs2Dec->sBitContext,6,"delta COI of ref pic");
      (avs2Dec->pAvs2DecInf->curRps).refPicDeltaCoi[i] = (s16)sVar2;
    }
    sVar2 = Avs2GetUv(&avs2Dec->sBitContext,3,"num of removed picture");
    (avs2Dec->pAvs2DecInf->curRps).numToRemove = (s16)sVar2;
    for (i = 0; i < (avs2Dec->pAvs2DecInf->curRps).numToRemove; i = i + 1) {
      sVar2 = Avs2GetUv(&avs2Dec->sBitContext,6,"delta COI of removed pic");
      (avs2Dec->pAvs2DecInf->curRps).removePicDeltaCoi[i] = (s16)sVar2;
    }
    Avs2GetUv(&avs2Dec->sBitContext,1,"marker bit");
    avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->bReferedFlag = (s8)sVar1;
  }
  else {
    sVar1 = Avs2GetUv(&avs2Dec->sBitContext,5,"predict for RCS");
    if (avs2Dec->pAvs2DecInf->numOfRps <= sVar1) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31minvalid rps index.\n\x1b[0m\n",_FbmDestroy,"cedarc",
               "Avs2ParseIntraPicHeader",0x2b0);
      }
      return 7;
    }
    (avs2Dec->pAvs2DecInf->curRps).referedByOthers =
         avs2Dec->pAvs2DecInf->totalRps[sVar1].referedByOthers;
    (avs2Dec->pAvs2DecInf->curRps).numOfRef = avs2Dec->pAvs2DecInf->totalRps[sVar1].numOfRef;
    (avs2Dec->pAvs2DecInf->curRps).numToRemove = avs2Dec->pAvs2DecInf->totalRps[sVar1].numToRemove;
    for (i = 0; i < (avs2Dec->pAvs2DecInf->curRps).numOfRef; i = i + 1) {
      (avs2Dec->pAvs2DecInf->curRps).refPicDeltaCoi[i] =
           (&avs2Dec->pAvs2DecInf->curRps)[sVar1].refPicDeltaCoi[(long)i + -0xe80];
    }
    for (i = 0; i < (avs2Dec->pAvs2DecInf->curRps).numToRemove; i = i + 1) {
      (avs2Dec->pAvs2DecInf->curRps).removePicDeltaCoi[i] =
           (&avs2Dec->pAvs2DecInf->curRps)[sVar1].refPicDeltaCoi[(long)i + -0xe77];
    }
    avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->bReferedFlag =
         (avs2Dec->pAvs2DecInf->curRps).referedByOthers;
  }
  if (avs2Dec->pAvs2SeqInf->lowDelay != 0) {
    Avs2GetUv(&avs2Dec->sBitContext,1,"bbv check times");
  }
  sVar1 = Avs2GetUv(&avs2Dec->sBitContext,1,"progressive_frame");
  pAvs2PicInf_00->bProgressiveFrame = (u8)sVar1;
  if (pAvs2PicInf_00->bProgressiveFrame == '\0') {
    sVar1 = Avs2GetUv(&avs2Dec->sBitContext,1,"picture_structure");
    pAvs2PicInf_00->picCodingStruct = (s8)sVar1;
  }
  else {
    pAvs2PicInf_00->picCodingStruct = '\0';
  }
  sVar1 = Avs2GetUv(&avs2Dec->sBitContext,1,"top_field_first");
  pAvs2PicInf_00->bTopFieldFirst = (u8)sVar1;
  sVar1 = Avs2GetUv(&avs2Dec->sBitContext,1,"repeat_first_field");
  pAvs2PicInf_00->bRepeatFirstField = (u8)sVar1;
  if (avs2Dec->pAvs2SeqInf->bFieldCoding != '\0') {
    sVar1 = Avs2GetUv(&avs2Dec->sBitContext,1,"is_top_field");
    pAvs2PicInf_00->bTopField = (u8)sVar1;
    Avs2GetUv(&avs2Dec->sBitContext,1,"reserved bit for interlace coding");
  }
  sVar1 = Avs2GetUv(&avs2Dec->sBitContext,1,"fixed_picture_qp");
  pAvs2PicInf_00->bFixedPictureQp = (u8)sVar1;
  sVar1 = Avs2GetUv(&avs2Dec->sBitContext,7,"picture_qp");
  pAvs2PicInf_00->pictureQp = sVar1;
  uVar3 = Avs2GetUv(&avs2Dec->sBitContext,1,"loop_filter_disable");
  pAvs2PicInf_00->bLoopFilter = uVar3 ^ 1;
  if (pAvs2PicInf_00->bLoopFilter != 0) {
    sVar1 = Avs2GetUv(&avs2Dec->sBitContext,1,"loop_filter_parameter_flag");
    if (sVar1 == 0) {
      pAvs2PicInf_00->alphaOffset = 0;
      pAvs2PicInf_00->betaOffset = 0;
    }
    else {
      sVar1 = Avs2GetSev(&avs2Dec->sBitContext,"alpha_offset");
      pAvs2PicInf_00->alphaOffset = sVar1;
      sVar1 = Avs2GetSev(&avs2Dec->sBitContext,"beta_offset");
      pAvs2PicInf_00->betaOffset = sVar1;
    }
    Avs2DeblockInitFrameParames(pAvs2PicInf_00,avs2Dec);
  }
  sVar1 = Avs2GetUv(&avs2Dec->sBitContext,1,"chroma_quant_param_disable");
  pAvs2PicInf_00->enableChromaQuantParam = sVar1 == 0;
  if (pAvs2PicInf_00->enableChromaQuantParam == '\0') {
    pAvs2PicInf_00->chromaQuantParamDeltaU = 0;
    pAvs2PicInf_00->chromaQuantParamDeltaV = 0;
  }
  else {
    sVar1 = Avs2GetSev(&avs2Dec->sBitContext,"chroma_quant_param_delta_cb");
    pAvs2PicInf_00->chromaQuantParamDeltaU = sVar1;
    sVar1 = Avs2GetSev(&avs2Dec->sBitContext,"chroma_quant_param_delta_cr");
    pAvs2PicInf_00->chromaQuantParamDeltaV = sVar1;
  }
  Avs2UpdateAlfWqmParam(avs2Dec);
  pAvs2PicInf_00->type = 0;
  return 0;
}

