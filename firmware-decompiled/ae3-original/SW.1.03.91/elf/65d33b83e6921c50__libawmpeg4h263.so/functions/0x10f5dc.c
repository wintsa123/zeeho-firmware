// 功能：功能未能确认；可见对 Mp4Nextbits、Mp4Getbits 的调用。
// rea decompile_all
// name: Mp4H263GetGobHdr
// address: 0x10f5dc
// body: available
// range: 0x10f5dc-0x11012f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 Mp4H263GetGobHdr(Mp4DecCtx *ctx,s32 gob_index)

{
  Mp4Stream *pMVar1;
  short sVar2;
  u8 uVar3;
  s32 sVar4;
  int iVar5;
  int iVar6;
  Mp4DecState *_MP4State;
  Mp4HeaderInf *pMVar7;
  s32 gob_index_local;
  Mp4DecCtx *ctx_local;
  int ret;
  u32 bit_length;
  u32 start_bit_pos;
  s32 next_sliceMba;
  s32 m_mbaSize;
  s32 j;
  Mp4Stream *ld;
  Mp4DecState *MP4State;
  s32 display_time;
  u8 temporal_reference;
  s32 i;
  s32 sliceMba;
  u32 end_bit_pos;
  
  sliceMba = 0;
  _MP4State = ctx->s;
  pMVar1 = &_MP4State->Mp4BitsStream;
  _MP4State->pMp4HdrInf->macroblok_bounday = '\0';
  if (_MP4State->pH263Inf->bSliceStructured != 0) {
    (_MP4State->pH263Inf->GobEdge).iAbove = (int)_MP4State->pMp4HdrInf->mb_xsize;
    (_MP4State->pH263Inf->GobEdge).iLeft = 1;
  }
  if ((_MP4State->pMp4HdrInf->gob_number == 0) && (_MP4State->isRmH263 == 0)) {
    _MP4State->pMp4HdrInf->macroblok_bounday = '\x01';
  }
  else if (_MP4State->isRmH263 == 0) {
    iVar5 = Mp4Nextbits(pMVar1,0x11);
    if (iVar5 == 1) {
      iVar5 = Mp4Getbits(pMVar1,0x11);
      if (iVar5 != 1) {
        return -1;
      }
      sVar4 = Mp4Getbits(pMVar1,5);
      _MP4State->pMp4HdrInf->gob_number = sVar4;
      Mp4Getbits(pMVar1,2);
      sVar4 = Mp4Getbits(pMVar1,5);
      _MP4State->pMp4HdrInf->quant_scale = sVar4;
      _MP4State->pMp4HdrInf->quantizer = (u8)_MP4State->pMp4HdrInf->quant_scale;
      uVar3 = Mp4GetUseIntraDcVlc(_MP4State->pMp4HdrInf->quantizer,
                                  _MP4State->pMp4HdrInf->intra_dc_vlc_thr);
      _MP4State->pMp4HdrInf->use_intra_dc_vlc = uVar3;
      _MP4State->pMp4HdrInf->macroblok_bounday = '\x01';
    }
  }
  else {
    if ((_MP4State->pH263Inf->rvVersion == 0x15) || (_MP4State->pH263Inf->rvVersion == 0x16)) {
      sVar4 = Mp4Getbits(pMVar1,2);
      _MP4State->pMp4HdrInf->picture_coding_type = sVar4;
      if ((_MP4State->pMp4HdrInf->picture_coding_type == 0) ||
         (_MP4State->pMp4HdrInf->picture_coding_type == 1)) {
        _MP4State->pMp4HdrInf->prediction_type = '\0';
        _MP4State->pMp4HdrInf->picture_coding_type = 0;
        _MP4State->pH263Inf->flag_disposable = 0;
      }
      else if (_MP4State->pMp4HdrInf->picture_coding_type == 2) {
        _MP4State->pMp4HdrInf->picture_coding_type = 1;
        _MP4State->pMp4HdrInf->prediction_type = '\x01';
        _MP4State->pH263Inf->flag_disposable = 0;
        if (_MP4State->h263_aic != 0) {
          _MP4State->h263_aic = 0;
        }
      }
      else if (_MP4State->pMp4HdrInf->picture_coding_type == 3) {
        _MP4State->pMp4HdrInf->picture_coding_type = 2;
        _MP4State->pMp4HdrInf->prediction_type = '\x02';
        _MP4State->pH263Inf->flag_disposable = 1;
        if (_MP4State->h263_aic != 0) {
          _MP4State->h263_aic = 0;
        }
      }
      if (_MP4State->h263_aic == 0) {
        _MP4State->pMp4HdrInf->vld_intra_fun = Mp4VldRxg2IntraDct;
      }
      else {
        _MP4State->pMp4HdrInf->vld_intra_fun = Mp4VldIntraAicDct;
      }
      Mp4Getbits(pMVar1,1);
      sVar4 = Mp4Getbits(pMVar1,5);
      _MP4State->pMp4HdrInf->vop_quant = sVar4;
      _MP4State->pMp4HdrInf->quantizer = (u8)_MP4State->pMp4HdrInf->vop_quant;
      if (_MP4State->pH263Inf->rvVersion == 0x16) {
        Mp4Getbits(pMVar1,1);
      }
      if (_MP4State->pH263Inf->rvVersion == 0x15) {
        Mp4Getbits(pMVar1,8);
      }
      else {
        Mp4Getbits(pMVar1,0xd);
      }
      if (0 < _MP4State->pMp4HdrInf->m_pctszSize) {
        Mp4Getbits(pMVar1,_MP4State->pMp4HdrInf->m_pctszSize);
      }
      i = 0;
      while ((i < 6 && (*(int *)(&mp4_mba_numMBs + (long)i * 4) <
                        (int)_MP4State->pMp4HdrInf->mb_ysize * (int)_MP4State->pMp4HdrInf->mb_xsize
                        + -1))) {
        i = i + 1;
      }
      sVar4 = *(s32 *)(&mp4_mba_fieldWidth + (long)i * 4);
      sliceMba = Mp4Getbits(pMVar1,sVar4);
      sVar4 = Mp4H263GetNextSliceMba(ctx,sVar4);
      _MP4State->pMp4HdrInf->num_mb_in_gob = sVar4 - sliceMba;
      uVar3 = Mp4Getbits(pMVar1,1);
      _MP4State->pMp4HdrInf->rounding_type = uVar3;
      _MP4State->pMp4HdrInf->mba = sliceMba;
      if ((_MP4State->pH263Inf->rvVersion == 0x15) &&
         (_MP4State->pMp4HdrInf->picture_coding_type == 2)) {
        sVar4 = Mp4Getbits(pMVar1,3);
        _MP4State->pMp4HdrInf->trb = sVar4;
        Mp4Getbits(pMVar1,2);
      }
    }
    else {
      Mp4Getbits(pMVar1,1);
      i = 0;
      while ((i < 6 && (*(int *)(&mp4_mba_numMBs + (long)i * 4) <
                        _MP4State->pMp4HdrInf->mba_size + -1))) {
        i = i + 1;
      }
      iVar5 = *(int *)(&mp4_mba_fieldWidth + (long)i * 4);
      sliceMba = Mp4Getbits(pMVar1,iVar5);
      if (0xb < iVar5) {
        Mp4Getbits(pMVar1,1);
      }
      if (_MP4State->pMp4HdrInf->gob_number != 0) {
        sVar4 = Mp4Getbits(pMVar1,5);
        _MP4State->pMp4HdrInf->vop_quant = sVar4;
        _MP4State->pMp4HdrInf->quantizer = (u8)_MP4State->pMp4HdrInf->vop_quant;
        _MP4State->pMp4HdrInf->quant_scale = _MP4State->pMp4HdrInf->vop_quant;
      }
      Mp4Getbits(pMVar1,1);
      if (_MP4State->pMp4HdrInf->gob_number != 0) {
        Mp4Getbits(pMVar1,2);
      }
      if (_MP4State->h263_aic == 0) {
        _MP4State->pMp4HdrInf->vld_intra_fun = Mp4VldRxg2IntraDct;
      }
      else {
        _MP4State->pMp4HdrInf->vld_intra_fun = Mp4VldIntraAicDct;
      }
      if ((_MP4State->pMp4HdrInf->picture_coding_type == 2) || (gob_index != 0)) {
        _MP4State->pMp4HdrInf->trb = -_MP4State->pMp4HdrInf->display_time_prev;
        if (_MP4State->pMp4HdrInf->trb < 0) {
          _MP4State->pMp4HdrInf->trb = _MP4State->pMp4HdrInf->trb + 0x2000;
        }
      }
      else {
        _MP4State->pMp4HdrInf->display_time_prev = _MP4State->pMp4HdrInf->display_time_next;
        _MP4State->pMp4HdrInf->display_time_next = 0;
        if ((_MP4State->pMp4HdrInf->display_time_prev != 0) &&
           (_MP4State->pMp4HdrInf->trd =
                 _MP4State->pMp4HdrInf->display_time_next - _MP4State->pMp4HdrInf->display_time_prev
           , _MP4State->pMp4HdrInf->trd < 0)) {
          _MP4State->pMp4HdrInf->trd = _MP4State->pMp4HdrInf->trd + 0x2000;
        }
      }
      sVar4 = Mp4H263GetNextSliceMba(ctx,iVar5);
      _MP4State->pMp4HdrInf->num_mb_in_gob = sVar4 - sliceMba;
      _MP4State->pMp4HdrInf->mba = sliceMba;
    }
    _MP4State->pMp4HdrInf->macroblok_bounday = '\x01';
    Mp4H263SetPacketInfo(_MP4State);
  }
  iVar5 = Mp4Bitpos(pMVar1);
  if ((_MP4State->isRmH263 == 0) || (_MP4State->pMp4HdrInf->prediction_type != '\x02')) {
    Mp4H263SetPacketInfo(_MP4State);
    if (_MP4State->isRmH263 == 0) {
      iVar5 = Mp4Bitpos(pMVar1);
      Mp4H263SetVbvInfo(_MP4State->pMp4HdrInf->num_mb_in_gob,
                        (int)_MP4State->pMp4HdrInf->macroblok_bounday,
                        iVar5 + ((int)(_MP4State->Mp4BitsStream).startptr -
                                (int)(_MP4State->Mp4BitsStream).buf_start_ptr) * 8,
                        pMVar1->length * 8 - iVar5,ctx->nStreamBufferSize);
    }
    else {
      Mp4H263SetVbvInfo(_MP4State->pMp4HdrInf->num_mb_in_gob,
                        (int)_MP4State->pMp4HdrInf->macroblok_bounday,
                        _MP4State->nValidDataOffset * 8 + iVar5,pMVar1->length * 8 - iVar5,
                        ctx->nStreamBufferSize);
    }
    iVar5 = CdcVeWaitInterrupt((ctx->vconfig).veOpsS,(ctx->vconfig).pVeOpsSelf);
    if (iVar5 == 0) {
      Mp4ClearStatusReg(&ctx->vconfig);
    }
    else {
      Mp4ResetVeCore(ctx);
      Mp4H263SetBuffer(_MP4State);
      Mp4H263SetPicSize(_MP4State);
    }
    _MP4State->pMp4HdrInf->mba = _MP4State->pMp4HdrInf->mba + _MP4State->pMp4HdrInf->num_mb_in_gob;
    iVar5 = _MP4State->pMp4HdrInf->mba;
    sVar2 = _MP4State->pMp4HdrInf->mb_xsize;
    iVar6 = 0;
    if (sVar2 != 0) {
      iVar6 = iVar5 / (int)sVar2;
    }
    _MP4State->pMp4HdrInf->mb_xpos = iVar5 - iVar6 * sVar2;
    iVar6 = (int)_MP4State->pMp4HdrInf->mb_xsize;
    iVar5 = 0;
    if (iVar6 != 0) {
      iVar5 = _MP4State->pMp4HdrInf->mba / iVar6;
    }
    _MP4State->pMp4HdrInf->mb_ypos = iVar5;
    end_bit_pos = Mp4GetBitoffset();
    if ((end_bit_pos & 7) != 0) {
      end_bit_pos = end_bit_pos + 7 & 0xfffffff8;
    }
    Mp4ResetSwBitsStatus(pMVar1,end_bit_pos);
  }
  else {
    pMVar7 = _MP4State->pMp4HdrInf;
    pMVar7->mba = sliceMba;
    i = pMVar7->mba;
    while ((i < _MP4State->pMp4HdrInf->mba_size &&
           (((_MP4State->pH263Inf->bSliceStructured == 0 || (sVar4 = GetSSC(_MP4State), sVar4 == 0))
            && (sVar4 = Mp4MacroblockH263Bvop(_MP4State), -1 < sVar4))))) {
      _MP4State->pMp4HdrInf->mba = _MP4State->pMp4HdrInf->mba + 1;
      i = i + 1;
    }
  }
  iVar5 = Mp4Nextbits(pMVar1,0x11);
  if ((iVar5 != 1) && (iVar5 = Mp4NextbitsBytealigned(pMVar1,0x11,1,0), iVar5 == 1)) {
    Mp4Bytealign(pMVar1);
  }
  _MP4State->pMp4HdrInf->gob_number = _MP4State->pMp4HdrInf->gob_number + 1;
  return 0;
}

