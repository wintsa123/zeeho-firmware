// 功能：功能未能确认；可见对 vp8_parse_data_info、memcpy 的调用。
// rea decompile_all
// name: Vp8DecoderDecode
// address: 0x102f84
// body: available
// range: 0x102f84-0x103677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Vp8DecoderDecode(DecoderInterface *pSelf,int bEndOfStream,int bDecodeKeyFrameOnly,
                    int bSkipBFrameIfDelay,int64_t nCurrentTimeUs)

{
  uint uVar1;
  char cVar2;
  s8 sVar3;
  byte bVar4;
  u8 uVar5;
  s32 sVar6;
  u32 uVar7;
  int iVar8;
  vp8_dec_t *vp8Dec_00;
  u32 *puVar9;
  int64_t nCurrentTimeUs_local;
  int bSkipBFrameIfDelay_local;
  int bDecodeKeyFrameOnly_local;
  int bEndOfStream_local;
  DecoderInterface *pSelf_local;
  u8 anciDataBuf [16];
  u8 *vp8decProbptr;
  Vp8DecodeContext *pVp8Context;
  vp8_dec_t *vp8Dec;
  u32 remainDataSize;
  s8 ret;
  u8 inrCode;
  u8 *curPtr;
  
  curPtr = (u8 *)0x0;
  anciDataBuf[0] = '\0';
  anciDataBuf[1] = '\0';
  anciDataBuf[2] = '\0';
  anciDataBuf[3] = '\0';
  anciDataBuf[4] = '\0';
  anciDataBuf[5] = '\0';
  anciDataBuf[6] = '\0';
  anciDataBuf[7] = '\0';
  anciDataBuf[8] = '\0';
  anciDataBuf[9] = '\0';
  anciDataBuf[10] = '\0';
  anciDataBuf[0xb] = '\0';
  anciDataBuf[0xc] = '\0';
  anciDataBuf[0xd] = '\0';
  anciDataBuf[0xe] = '\0';
  anciDataBuf[0xf] = '\0';
  vp8Dec_00 = (vp8_dec_t *)pSelf[4].Init;
  vp8Dec_00->bEndOfStream = bEndOfStream;
  if (vp8Dec_00->curDecStep == '\0') {
    sVar3 = vp8_parse_data_info((Vp8DecodeContext *)pSelf,vp8Dec_00);
    if (sVar3 != '\0') {
      return (int)sVar3;
    }
    curPtr = (vp8Dec_00->sbmInfo).readPtr;
    if ((vp8Dec_00->sbmInfo).pSbmBufEnd < (vp8Dec_00->sbmInfo).readPtr + 10) {
      uVar1 = ((int)(vp8Dec_00->sbmInfo).pSbmBufEnd - (int)(vp8Dec_00->sbmInfo).readPtr) + 1;
      memcpy(anciDataBuf,(vp8Dec_00->sbmInfo).readPtr,(ulong)uVar1);
      memcpy(anciDataBuf + uVar1,(vp8Dec_00->sbmInfo).pSbmBuf,(ulong)(10 - uVar1));
      curPtr = anciDataBuf;
    }
    (vp8Dec_00->vp8DecInf).curFrmType = *curPtr & VP8_NORMAL_FRAME;
    if (((bDecodeKeyFrameOnly == 1) || (vp8Dec_00->dropToKeyFrm == '\x01')) &&
       ((vp8Dec_00->vp8DecInf).curFrmType != VP8_KEY_FRAME)) {
      return 0;
    }
    (vp8Dec_00->vp8DecInf).onlyDispKeyfrm = (u8)bDecodeKeyFrameOnly;
    vp8Dec_00->dropToKeyFrm = '\0';
    (vp8Dec_00->vp8DecInf).version = *curPtr >> 1 & 7;
    (vp8Dec_00->vp8DecInf).showFrm = *curPtr >> 4 & 1;
    vp8Dec_00->fstDataPartionLen = (int)(uint)*(uint3 *)curPtr >> 5;
    curPtr = curPtr + 3;
    vp8_vbv_update_read_pointer(vp8Dec_00,3);
    vp8_setup_version(&vp8Dec_00->vp8DecInf);
    vp8Dec_00->curDecStep = '\x01';
  }
  if (vp8Dec_00->curDecStep == '\x01') {
    if ((vp8Dec_00->vp8DecInf).curFrmType == VP8_KEY_FRAME) {
      sVar6 = vp8_parse_keyFrame_info((Vp8DecodeContext *)pSelf,vp8Dec_00,curPtr);
      cVar2 = (char)sVar6;
      if (cVar2 == '\x02') {
        vp8Dec_00->curDecStep = '\0';
        return 0;
      }
      if (cVar2 != '\0') {
        return (int)cVar2;
      }
      curPtr = curPtr + 7;
    }
    vp8Dec_00->curDecStep = '\x02';
  }
  if (vp8Dec_00->curDecStep == '\x02') {
    sVar3 = vp8_get_empty_frm_buf(vp8Dec_00,'\0',(Fbm *)pSelf[4].GetFbm,(Fbm *)pSelf[4].Decode);
    if (sVar3 != '\0') {
      return 4;
    }
    CdcVeReset((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
    vp8_configure_deblock_register(vp8Dec_00);
    vp8_set_statusCtrl_register(vp8Dec_00);
    vp8_configure_bitStream_register(vp8Dec_00);
    if ((vp8Dec_00->vp8DecInf).curFrmType == VP8_KEY_FRAME) {
      vp8_init_dec_frm(vp8Dec_00);
      bVar4 = vp8_read_bits(vp8Dec_00,1,0x80);
      (vp8Dec_00->vp8DecInf).clrType = (uint)bVar4;
      bVar4 = vp8_read_bits(vp8Dec_00,1,0x80);
      (vp8Dec_00->vp8DecInf).clampType = (uint)bVar4;
    }
    uVar5 = vp8_read_bits(vp8Dec_00,1,0x80);
    (vp8Dec_00->vp8MbInf).segmentationEnabled = uVar5;
    if ((vp8Dec_00->vp8MbInf).segmentationEnabled == '\x01') {
      vp8_process_segmentation_info(vp8Dec_00);
    }
    puVar9 = (vp8Dec_00->vp8DecInf).vp8CoeffProbs;
    *(u8 *)(puVar9 + 0x406) = (vp8Dec_00->vp8MbInf).mbSegmentTreeProbs[0];
    *(u8 *)((long)puVar9 + 0x1019) = (vp8Dec_00->vp8MbInf).mbSegmentTreeProbs[1];
    *(u8 *)((long)puVar9 + 0x101a) = (vp8Dec_00->vp8MbInf).mbSegmentTreeProbs[2];
    bVar4 = vp8_read_bits(vp8Dec_00,1,0x80);
    (vp8Dec_00->vp8DecInf).filterType = (uint)bVar4;
    uVar5 = vp8_read_bits(vp8Dec_00,6,0x80);
    (vp8Dec_00->vp8DecInf).filterLevel = uVar5;
    bVar4 = vp8_read_bits(vp8Dec_00,3,0x80);
    (vp8Dec_00->vp8DecInf).sharpnessLevel = (uint)bVar4;
    (vp8Dec_00->vp8MbInf).modeRefLfDeltaUpdate = '\0';
    uVar5 = vp8_read_bits(vp8Dec_00,1,0x80);
    (vp8Dec_00->vp8MbInf).modeRefLfDeltaEnabled = uVar5;
    if ((vp8Dec_00->vp8MbInf).modeRefLfDeltaEnabled == '\x01') {
      vp8_process_refLfDelta_info(vp8Dec_00);
    }
    vp8_setup_token_decoder(vp8Dec_00,curPtr + vp8Dec_00->fstDataPartionLen);
    vp8_read_default_quantizers(vp8Dec_00);
    vp8_check_refresh_reference_frame(vp8Dec_00);
    vp8_parse_coeff_probs(vp8Dec_00);
    vp8_config_coeff_probs_decoding(vp8Dec_00);
    CdcVeWaitInterrupt((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
    uVar7 = vp8_ve_isr(vp8Dec_00);
    if (((uVar7 & 1) == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcannot receive the finish interrrupt.\n\x1b[0m\n",
             _FbmDestroy,"cedarc","Vp8DecoderDecode",0x1c7);
    }
    bVar4 = vp8_read_bits(vp8Dec_00,1,0x80);
    (vp8Dec_00->vp8DecInf).mbNoCoeffSkip = (uint)bVar4;
    vp8Dec_00->curDecStep = '\x03';
  }
  if (vp8Dec_00->curDecStep == '\x03') {
    if ((vp8Dec_00->vp8DecInf).curFrmType == VP8_KEY_FRAME) {
      vp8_kfread_modes(vp8Dec_00);
    }
    else {
      vp8_decode_mode_mvs(vp8Dec_00);
    }
    CdcVeWaitInterrupt((VeOpsS *)pSelf[2].SetSpecialData,pSelf[2].SetExtraScaleInfo);
    uVar7 = vp8_ve_isr(vp8Dec_00);
    if (((char)uVar7 != '\x01') && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mdec the error failed.\n\x1b[0m\n",_FbmDestroy,"cedarc",
             "Vp8DecoderDecode",0x1df);
    }
    if (bDecodeKeyFrameOnly == 0) {
      vp8_process_frame_info(vp8Dec_00);
    }
    else {
      (vp8Dec_00->frmBufInfo).curFrame = (vp8Dec_00->frmBufInfo).newFrame;
    }
    vp8_process_pic_finish((Vp8DecodeContext *)pSelf,vp8Dec_00);
    vp8_put_out_frame(vp8Dec_00,(Fbm *)pSelf[4].GetFbm,(Fbm *)pSelf[4].Decode);
    vp8Dec_00->curDecStep = '\0';
    if ((vp8Dec_00->vp8DecInf).curFrmType == VP8_KEY_FRAME) {
      iVar8 = 3;
    }
    else {
      iVar8 = 1;
    }
  }
  else {
    iVar8 = 0;
  }
  return iVar8;
}

