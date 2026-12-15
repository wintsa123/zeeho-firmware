// 功能：功能未能确认；可见对 Avs2GetUv、Avs2GetUev 的调用。
// rea decompile_all
// name: Avs2ParseInterPicHeader
// address: 0x10afd0
// body: available
// range: 0x10afd0-0x10ba73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Avs2ParseInterPicHeader(Avs2Dec *avs2Dec)

{
  char cVar1;
  s32 sVar2;
  s32 sVar3;
  uint uVar4;
  Avs2PicInf *pAvs2PicInf_00;
  Avs2Dec *avs2Dec_local;
  s32 loopFilterParameterFlag;
  int index;
  s8 picCodingType;
  u8 referedByOthers;
  u8 predict;
  Avs2DecInf *pAvs2DecInf;
  Avs2PicInf *pAvs2PicInf;
  u8 i;
  u8 backgroundPredFlag;
  
  pAvs2PicInf_00 = avs2Dec->pAvs2PicInf;
  Avs2GetUv(&avs2Dec->sBitContext,0x20,"bbv delay");
  sVar2 = Avs2GetUv(&avs2Dec->sBitContext,2,"picture_coding_type");
  cVar1 = (char)sVar2;
  if ((avs2Dec->pAvs2SeqInf->enableBackgroundPicture == '\0') ||
     ((cVar1 != '\x01' && (cVar1 != '\x03')))) {
    pAvs2PicInf_00->bBkgndReference = '\0';
  }
  else {
    if (cVar1 == '\x01') {
      sVar2 = Avs2GetUv(&avs2Dec->sBitContext,1,"background_pred_flag");
      backgroundPredFlag = (u8)sVar2;
    }
    else {
      backgroundPredFlag = '\0';
    }
    if (backgroundPredFlag == '\0') {
      sVar2 = Avs2GetUv(&avs2Dec->sBitContext,1,"background_reference_enable");
      pAvs2PicInf_00->bBkgndReference = (u8)sVar2;
    }
    else {
      pAvs2PicInf_00->bBkgndReference = '\0';
    }
  }
  if (cVar1 == '\x01') {
    pAvs2PicInf_00->type = 1;
  }
  else if (cVar1 == '\x03') {
    pAvs2PicInf_00->type = 4;
  }
  else {
    pAvs2PicInf_00->type = 2;
  }
  if ((cVar1 == '\x01') && (pAvs2PicInf_00->bBkgndReference != '\0')) {
    pAvs2PicInf_00->typeb = 5;
  }
  else {
    pAvs2PicInf_00->typeb = 0;
  }
  sVar2 = Avs2GetUv(&avs2Dec->sBitContext,8,"coding_order");
  pAvs2PicInf_00->coi = sVar2;
  if (avs2Dec->pAvs2SeqInf->bTemporalIdExist == '\x01') {
    sVar2 = Avs2GetUv(&avs2Dec->sBitContext,3,"temporal_id");
    pAvs2PicInf_00->curLayer = sVar2;
  }
  if (avs2Dec->pAvs2SeqInf->lowDelay == 0) {
    sVar2 = Avs2GetUev(&avs2Dec->sBitContext,"displaydelay");
    pAvs2PicInf_00->displayDelay = (u8)sVar2;
    if (0x3f < pAvs2PicInf_00->displayDelay) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31minvalid picture output delay inter.\n\x1b[0m\n",
               _FbmDestroy,"cedarc","Avs2ParseInterPicHeader",0x377);
      }
      return 7;
    }
  }
  sVar2 = Avs2GetUv(&avs2Dec->sBitContext,1,"use RPS in SPS");
  if ((char)sVar2 == '\0') {
    sVar2 = Avs2GetUv(&avs2Dec->sBitContext,1,"refered by others");
    sVar3 = Avs2GetUv(&avs2Dec->sBitContext,3,"num of reference picture");
    (avs2Dec->pAvs2DecInf->curRps).numOfRef = (s16)sVar3;
    for (i = '\0'; (short)(ushort)i < (avs2Dec->pAvs2DecInf->curRps).numOfRef; i = i + '\x01') {
      sVar3 = Avs2GetUv(&avs2Dec->sBitContext,6,"delta COI of ref pic");
      (avs2Dec->pAvs2DecInf->curRps).refPicDeltaCoi[(int)(uint)i] = (s16)sVar3;
    }
    sVar3 = Avs2GetUv(&avs2Dec->sBitContext,3,"num of removed picture");
    (avs2Dec->pAvs2DecInf->curRps).numToRemove = (s16)sVar3;
    for (i = '\0'; (short)(ushort)i < (avs2Dec->pAvs2DecInf->curRps).numToRemove; i = i + '\x01') {
      sVar3 = Avs2GetUv(&avs2Dec->sBitContext,6,"delta COI of removed pic");
      (avs2Dec->pAvs2DecInf->curRps).removePicDeltaCoi[(int)(uint)i] = (s16)sVar3;
    }
    Avs2GetUv(&avs2Dec->sBitContext,1,"marker bit");
    avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->bReferedFlag = (s8)sVar2;
  }
  else {
    sVar2 = Avs2GetUv(&avs2Dec->sBitContext,5,"predict for RPS");
    if (avs2Dec->pAvs2DecInf->numOfRps <= sVar2) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31minvalid rps index.\n\x1b[0m\n",_FbmDestroy,"cedarc",
               "Avs2ParseInterPicHeader",899);
      }
      return 7;
    }
    (avs2Dec->pAvs2DecInf->curRps).referedByOthers =
         avs2Dec->pAvs2DecInf->totalRps[sVar2].referedByOthers;
    (avs2Dec->pAvs2DecInf->curRps).numOfRef = avs2Dec->pAvs2DecInf->totalRps[sVar2].numOfRef;
    (avs2Dec->pAvs2DecInf->curRps).numToRemove = avs2Dec->pAvs2DecInf->totalRps[sVar2].numToRemove;
    for (i = '\0'; (short)(ushort)i < (avs2Dec->pAvs2DecInf->curRps).numOfRef; i = i + '\x01') {
      (avs2Dec->pAvs2DecInf->curRps).refPicDeltaCoi[(int)(uint)i] =
           (&avs2Dec->pAvs2DecInf->curRps)[sVar2].refPicDeltaCoi[(long)(int)(uint)i + -0xe80];
    }
    for (i = '\0'; (short)(ushort)i < (avs2Dec->pAvs2DecInf->curRps).numToRemove; i = i + '\x01') {
      (avs2Dec->pAvs2DecInf->curRps).removePicDeltaCoi[(int)(uint)i] =
           (&avs2Dec->pAvs2DecInf->curRps)[sVar2].refPicDeltaCoi[(long)(int)(uint)i + -0xe77];
    }
    avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->bReferedFlag =
         (avs2Dec->pAvs2DecInf->curRps).referedByOthers;
  }
  if (avs2Dec->pAvs2SeqInf->lowDelay != 0) {
    Avs2GetUv(&avs2Dec->sBitContext,1,"bbv check times");
  }
  sVar2 = Avs2GetUv(&avs2Dec->sBitContext,1,"progressive_frame");
  pAvs2PicInf_00->bProgressiveFrame = (u8)sVar2;
  if (pAvs2PicInf_00->bProgressiveFrame == '\0') {
    sVar2 = Avs2GetUv(&avs2Dec->sBitContext,1,"picture_structure");
    pAvs2PicInf_00->picCodingStruct = (s8)sVar2;
  }
  else {
    pAvs2PicInf_00->picCodingStruct = '\0';
  }
  sVar2 = Avs2GetUv(&avs2Dec->sBitContext,1,"top_field_first");
  pAvs2PicInf_00->bTopFieldFirst = (u8)sVar2;
  sVar2 = Avs2GetUv(&avs2Dec->sBitContext,1,"repeat_first_field");
  pAvs2PicInf_00->bRepeatFirstField = (u8)sVar2;
  if (avs2Dec->pAvs2SeqInf->bFieldCoding != '\0') {
    sVar2 = Avs2GetUv(&avs2Dec->sBitContext,1,"is_top_field");
    pAvs2PicInf_00->bTopField = (u8)sVar2;
    Avs2GetUv(&avs2Dec->sBitContext,1,"reserved bit for interlace coding");
  }
  sVar2 = Avs2GetUv(&avs2Dec->sBitContext,1,"fixed_picture_qp");
  pAvs2PicInf_00->bFixedPictureQp = (u8)sVar2;
  sVar2 = Avs2GetUv(&avs2Dec->sBitContext,7,"picture_qp");
  pAvs2PicInf_00->pictureQp = sVar2;
  if ((cVar1 != '\x02') || (pAvs2PicInf_00->picCodingStruct != '\0')) {
    Avs2GetUv(&avs2Dec->sBitContext,1,"reserved_bit");
  }
  sVar2 = Avs2GetUv(&avs2Dec->sBitContext,1,"random_access_decodable_flag");
  pAvs2PicInf_00->bRaDecodable = sVar2;
  if (avs2Dec->bNeedRaDecodable == '\x01') {
    if (pAvs2PicInf_00->bRaDecodable == 0) {
      return 8;
    }
    avs2Dec->bNeedRaDecodable = '\0';
  }
  uVar4 = Avs2GetUv(&avs2Dec->sBitContext,1,"loop_filter_disable");
  pAvs2PicInf_00->bLoopFilter = uVar4 ^ 1;
  if (pAvs2PicInf_00->bLoopFilter != 0) {
    sVar2 = Avs2GetUv(&avs2Dec->sBitContext,1,"loop_filter_parameter_flag");
    if (sVar2 == 0) {
      pAvs2PicInf_00->alphaOffset = 0;
      pAvs2PicInf_00->betaOffset = 0;
    }
    else {
      sVar2 = Avs2GetSev(&avs2Dec->sBitContext,"alpha_offset");
      pAvs2PicInf_00->alphaOffset = sVar2;
      sVar2 = Avs2GetSev(&avs2Dec->sBitContext,"beta_offset");
      pAvs2PicInf_00->betaOffset = sVar2;
    }
    Avs2DeblockInitFrameParames(pAvs2PicInf_00,avs2Dec);
  }
  sVar2 = Avs2GetUv(&avs2Dec->sBitContext,1,"chroma_quant_param_disable");
  pAvs2PicInf_00->enableChromaQuantParam = sVar2 == 0;
  if (pAvs2PicInf_00->enableChromaQuantParam == '\0') {
    pAvs2PicInf_00->chromaQuantParamDeltaU = 0;
    pAvs2PicInf_00->chromaQuantParamDeltaV = 0;
  }
  else {
    sVar2 = Avs2GetSev(&avs2Dec->sBitContext,"chroma_quant_param_delta_cb");
    pAvs2PicInf_00->chromaQuantParamDeltaU = sVar2;
    sVar2 = Avs2GetSev(&avs2Dec->sBitContext,"chroma_quant_param_delta_cr");
    pAvs2PicInf_00->chromaQuantParamDeltaV = sVar2;
  }
  Avs2UpdateAlfWqmParam(avs2Dec);
  return 0;
}

