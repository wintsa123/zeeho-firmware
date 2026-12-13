// 功能：功能未能确认；可见对 CdcVeGetIcVeVersion、SUB41 的调用。
// rea decompile_all
// name: Mp4Divx311SetVopInfo
// address: 0x1110cc
// body: available
// range: 0x1110cc-0x11324f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s16 Mp4Divx311SetVopInfo(Mp4DecCtx *ctx)

{
  u8 uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined3 uVar5;
  ushort uVar6;
  char cVar7;
  Mp4Divx311DecState *s;
  uint64_t uVar8;
  void *pvVar9;
  Mp4DecCtx *ctx_local;
  u32 tmp;
  vetop_reglist_t *vetop_reg_list;
  u64 nIcVeVersion;
  u32 *pdwTemp;
  Mp4Divx311DecState *MP4State;
  size_addr tmpaddr;
  u32 startAddr;
  u32 v;
  
  s = ctx->s;
  DAT_0013139b = (byte)((s->pMp4HdrInf->short_video_header & 1U) << 7);
  bVar2 = DAT_0013139b | (byte)((s->pMp4HdrInf->interlaced & 1U) << 6);
  if (s->pMp4HdrInf->prediction_type == '\x02') {
    bVar2 = bVar2 | (s->pMp4HdrInf->old_prediction_type & 3) << 4;
  }
  bVar2 = bVar2 | (byte)((s->pMp4HdrInf->sprite_warping_accuracy & 3U) << 1) |
          (byte)s->pMp4HdrInf->quant_type & 1;
  bVar3 = (byte)((s->pMp4HdrInf->quarter_pixel & 1U) << 7) |
          (byte)((s->pMp4HdrInf->iEffectiveWarpingPoints & 3U) << 4) |
          (byte)((s->pMp4HdrInf->resync_marker_disable & 1U) << 6) |
          (s->pMp4HdrInf->prediction_type & 3) << 2 | (s->pMp4HdrInf->rounding_type & 1) << 1;
  _DAT_0013139a = CONCAT11(bVar2,bVar3);
  if (s->pMp4HdrInf->short_video_header != 0) {
    _DAT_0013139a = CONCAT11(bVar2,bVar3) | 1;
  }
  uVar6 = _DAT_0013139a >> 8;
  mp4mvophr_reg04 = (s->pMp4HdrInf->fcode_for & 7) << 3 | 0x80;
  _mp4mvophr_reg04 =
       CONCAT31(CONCAT21(_DAT_0013139a,s->pMp4HdrInf->intra_dc_vlc_thr),
                mp4mvophr_reg04 | s->pMp4HdrInf->fcode_back & 7) & 0xffff07ff;
  if (((s->pMp4HdrInf->userDataCodecVersion == 0x137) || (s->pMp4HdrInf->msmpegVersion == 4)) ||
     (s->pMp4HdrInf->msmpegVersion == 5)) {
    _mp4mvophr_reg04 = CONCAT13((char)uVar6,_mp4mvophr_reg04) | 0x8000000;
  }
  _mp4msmpeg4_pichdr_reg88 = 0;
  if ((_mp4mvophr_reg04 & 0x8000000) != 0) {
    if (s->pDivx311Inf->j_type != 0) {
      _mp4msmpeg4_pichdr_reg88 = 4;
    }
    if (((s->pMp4HdrInf->msmpegVersion != 0) && (s->pMp4HdrInf->msmpegVersion != 1)) &&
       (s->pMp4HdrInf->msmpegVersion != 2)) {
      if (s->pMp4HdrInf->msmpegVersion == 4) {
        mp4msmpeg4_pichdr_reg88 = mp4msmpeg4_pichdr_reg88 | 2;
      }
      else {
        mp4msmpeg4_pichdr_reg88 = mp4msmpeg4_pichdr_reg88 | 3;
      }
    }
    bVar2 = (byte)((s->pDivx311Inf->per_mb_rl_table & 1U) << 6);
    mp4msmpeg4_pichdr_reg88 = mp4msmpeg4_pichdr_reg88 | bVar2;
    DAT_00131049 = 0;
    if (bVar2 == 0) {
      _mp4msmpeg4_pichdr_reg88 =
           CONCAT11((char)s->pDivx311Inf->rl_table_index,mp4msmpeg4_pichdr_reg88) & 0xffff03ff;
      DAT_00131049 = DAT_00131049 | (byte)((s->pDivx311Inf->rl_chroma_table_index & 3U) << 2);
    }
    _mp4msmpeg4_pichdr_reg88 =
         CONCAT11(DAT_00131049 | (byte)((s->pDivx311Inf->cbp_table_index & 3U) << 4) |
                  (byte)((s->pDivx311Inf->mv_table_index & 1U) << 6) |
                  (byte)((s->pDivx311Inf->inter_intra_pred & 1U) << 7),
                  mp4msmpeg4_pichdr_reg88 | (byte)((s->pDivx311Inf->dc_table_index & 1U) << 7));
    _mp4msmpeg4_pichdr_reg88 =
         CONCAT12((char)s->pDivx311Inf->mspel,_mp4msmpeg4_pichdr_reg88) & 0x1ffff;
    bVar3 = (byte)((s->pDivx311Inf->per_mb_abt & 1U) << 1);
    bVar2 = DAT_0013104a | bVar3;
    if (bVar3 == 0) {
      bVar2 = bVar2 | (byte)((s->pDivx311Inf->abt_type & 3U) << 2);
    }
    _mp4msmpeg4_pichdr_reg88 =
         CONCAT12(bVar2 | (byte)((s->pMp4HdrInf->has_skips & 1U) << 4) |
                  (s->pMp4HdrInf->deblockingflag & 1) << 5 |
                  (byte)((s->pDivx311Inf->top_left_mv_flag & 1U) << 6),_mp4msmpeg4_pichdr_reg88);
    _mp4msmpeg4_pichdr_reg88 = CONCAT13((char)s->pDivx311Inf->slice_height,_mp4msmpeg4_pichdr_reg88)
    ;
  }
  if (((s->pMp4HdrInf->userDataCodecVersion < 500) && (s->pMp4HdrInf->userDataCodecVersion != 0)) &&
     ((s->pMp4HdrInf->userDataCodecVersion != 0x137 &&
      (s->pMp4HdrInf->userDataCodecVersion != 0x107)))) {
    _mp4picsize_reg0c = CONCAT22(s->pMp4HdrInf->width,s->pMp4HdrInf->height) & 0xfff0fff;
  }
  else {
    _mp4picsize_reg0c =
         CONCAT22((short)((int)(s->pMp4HdrInf->width + 0xf) >> 4),
                  (short)((int)(s->pMp4HdrInf->height + 0xf) >> 4)) & 0xfff0fff;
    _mp4picsize_reg0c = CONCAT22((_DAT_00131202 & 0xff) << 4,(_mp4picsize_reg0c & 0xff) << 4);
  }
  _mp4mbaddr_reg10 = 0;
  _mp4vectrl_reg14 = _mp4vectrl_reg14 & 0x78;
  if (s->pMp4HdrInf->userDataCodecVersion == 0x137) {
    _mp4vectrl_reg14 = CONCAT13(4,_mp4vectrl_reg14);
  }
  _mp4vectrl_reg14 = CONCAT11(0x40,mp4vectrl_reg14);
  uVar8 = CdcVeGetIcVeVersion((ctx->vconfig).veOpsS,(ctx->vconfig).pVeOpsSelf);
  if ((uVar8 == 0x1619) || (uVar8 == 0x1663)) {
    _mp4vectrl_reg14 = _mp4vectrl_reg14 | 0x40000000;
  }
  if (s->pMp4HdrInf->bSwVld == '\0') {
    _mp4vectrl_reg14 = _mp4vectrl_reg14 & 0xf7ffffff;
  }
  else {
    _mp4vectrl_reg14 = _mp4vectrl_reg14 | 0x8000000;
  }
  if ((s->pMp4HdrInf->msmpegVersion < 4) || (s->pMp4HdrInf->bSwVld == '\0')) {
    cVar7 = '\0';
  }
  else {
    cVar7 = '\x01';
  }
  _mp4vectrl_reg14 = CONCAT12(DAT_00131302 & 0xfc | cVar7 << 1,_mp4vectrl_reg14);
  if ((s->pMp4HdrInf->msmpegVersion == 2) || (s->pMp4HdrInf->msmpegVersion == 1)) {
    _mp4vectrl_reg14 = CONCAT13(DAT_00131303,_mp4vectrl_reg14) | 0x8020000;
  }
  if ((s->pMp4HdrInf->prediction_type == '\x01') && (s->pMp4HdrInf->bSwVld == '\0')) {
    _mp4vectrl_reg14 = _mp4vectrl_reg14 | 0x1000;
  }
  uVar4 = _mp4vectrl_reg14;
  if (s->pMp4HdrInf->prediction_type == '\x03') {
    _mp4mv5_rega8 =
         CONCAT22(_DAT_001312f2 & 0x8000 |
                  (short)((short)s->pMp4HdrInf->gmc_lum_mv_x * 2) >> 1 & 0x7fffU,
                  _mp4mv5_rega8 & 0x8000 |
                  (short)((short)s->pMp4HdrInf->gmc_lum_mv_y * 2) >> 1 & 0x7fffU);
    _mp4mv6_regac =
         CONCAT22(_DAT_0013132a & 0x8000 |
                  (short)((short)s->pMp4HdrInf->gmc_chrom_mv_x * 2) >> 1 & 0x7fffU,
                  _mp4mv6_regac & 0x8000 |
                  (short)((short)s->pMp4HdrInf->gmc_chrom_mv_y * 2) >> 1 & 0x7fffU);
  }
  _mp4vectrl_reg14 = _mp4vectrl_reg14 | 0x80000;
  if (s->pMp4HdrInf->quarter_pixel != 0) {
    uVar1 = s->pMp4HdrInf->prediction_type;
    if (uVar1 == '\x02') {
      if ((ctx->videoStreamInfo).eCodecFormat == 0x10a) {
        _mp4vectrl_reg14 = uVar4 & 0xfc3fffff | 0x80000;
      }
      else {
        _mp4vectrl_reg14 = uVar4 & 0xfc3fffff | 0x2480000;
      }
      _mp4vectrl_reg14 = CONCAT12(DAT_00131302 & 0xc0 | DAT_00131302 & 0xf | 0x10,_mp4vectrl_reg14);
    }
    else if ((uVar1 == '\x03') || (uVar1 == '\x01')) {
      if ((ctx->videoStreamInfo).eCodecFormat == 0x10a) {
        _mp4vectrl_reg14 = uVar4 & 0xff0fffff | 0x180000;
      }
      else {
        if ((s->pMp4HdrInf->userDataCodecVersion == 0) ||
           (0x1f6 < s->pMp4HdrInf->userDataCodecVersion)) {
          _mp4vectrl_reg14 = uVar4 & 0xff3fffff | 0x880000;
        }
        else {
          _mp4vectrl_reg14 = uVar4 & 0xff3fffff | 0x480000;
        }
        uVar4 = _mp4vectrl_reg14 & 0xfcffffff;
        DAT_00131302 = (byte)(uVar4 >> 0x10);
        _mp4vectrl_reg14 = (undefined2)uVar4;
        _mp4vectrl_reg14 =
             CONCAT12(DAT_00131302 & 0xc0 | DAT_00131302 & 0xf | 0x20,_mp4vectrl_reg14);
        _mp4vectrl_reg14 = CONCAT13((char)(uVar4 >> 0x18),_mp4vectrl_reg14) | 0x1000000;
      }
    }
  }
  uVar4 = _mp4vectrl_reg14;
  bVar2 = (byte)(_mp4vectrl_reg14 >> 8);
  _mp4vectrl_reg14 =
       CONCAT11(bVar2 & 0xc0 | bVar2 & 0x1f | 1 | (byte)((s->enMpeg4Dblk & 1U) << 5),mp4vectrl_reg14
               );
  DAT_00131302 = SUB41(uVar4,2);
  DAT_00131303 = SUB41(uVar4,3);
  _mp4vectrl_reg14 = CONCAT12(DAT_00131302 | (byte)s->enLumaHistogram & 1,_mp4vectrl_reg14);
  uVar5 = (undefined3)(CONCAT13(DAT_00131303,_mp4vectrl_reg14) >> 8);
  bVar2 = mp4vectrl_reg14 & 0x7f |
          ((((s->enRotationOut == 0 && s->enCommonSC == 0) && s->enMpeg4Dblk == 0) &&
           s->bYv12OutFlag == 0) && s->bNv21OutFlag == 0) << 7;
  _mp4vectrl_reg14 = CONCAT31(uVar5,bVar2) | 0x80000000;
  if ((s->pMp4HdrInf->prediction_type == '\x02') &&
     ((((s->enRotationOut != 0 || s->enCommonSC != 0) || s->enMpeg4Dblk != 0) ||
      s->bYv12OutFlag != 0) || s->bNv21OutFlag != 0)) {
    _mp4vectrl_reg14 = CONCAT31(uVar5,bVar2) | 0x80000080;
  }
  _mp4vetrigger_reg18 = 0x4000000;
  _mp4vldbaddr_reg28 = 0;
  _mp4vldoffset_reg2c = 0;
  _mp4vldlen_reg30 = 0;
  _mp4vbvsize_reg34 = 0;
  pvVar9 = CdcMemGetPhysicAddress((ScMemOpsS *)(ctx->vconfig).memops,ctx->pStreamBufferBase);
  _mp4vldbaddr_reg28 =
       _mp4vldbaddr_reg28 & 0xf0000000 | (uint)pvVar9 >> 0x1c | (uint)pvVar9 & 0xffffff0;
  pvVar9 = CdcMemGetPhysicAddress
                     ((ScMemOpsS *)(ctx->vconfig).memops,
                      ctx->pStreamBufferBase + ((ulong)ctx->nStreamBufferSize - 1));
  _mp4vbvsize_reg34 = SUB84(pvVar9,0);
  _mp4trbtrdfld_reg20 = 0;
  _mp4trbtrdfrm_reg24 = 0;
  _mp4socx_reg60 = 0;
  _mp4socy_reg64 = 0;
  _mp4sol_reg68 = 0;
  _mp4sdlx_reg6c = 0;
  _mp4sdly_reg70 = 0;
  _mp4spriteshifter_reg74 = 0;
  _mp4sdcx_reg78 = 0;
  _mp4sdcy_reg7c = 0;
  _mp4qcinput_reg84 = (uint)(s->pMp4HdrInf->quantizer & 0x3f);
  if ((s->pMp4HdrInf->prediction_type == '\x02') &&
     (_mp4trbtrdfrm_reg24 = CONCAT22((short)s->pMp4HdrInf->trb,(short)s->pMp4HdrInf->trd),
     s->pMp4HdrInf->interlaced != 0)) {
    _mp4trbtrdfld_reg20 = CONCAT31((int3)s->pMp4HdrInf->trbi,(char)s->pMp4HdrInf->trdi) & 0xffff;
  }
  if (s->pMp4HdrInf->prediction_type == '\x03') {
    if ((0x7fff < (s->pMp4HdrInf->at_lum).XX) || ((s->pMp4HdrInf->at_lum).XX < -0x8000)) {
      _mp4spriteshifter_reg74 = 0x80000000;
    }
    if ((0x7fff < (s->pMp4HdrInf->at_lum).XY) || ((s->pMp4HdrInf->at_lum).XY < -0x8000)) {
      _mp4spriteshifter_reg74 = 0x80000000;
    }
    if ((0x7fff < (s->pMp4HdrInf->at_lum).YX) || ((s->pMp4HdrInf->at_lum).YX < -0x8000)) {
      _mp4spriteshifter_reg74 = 0x80000000;
    }
    if ((0x7fff < (s->pMp4HdrInf->at_lum).YY) || ((s->pMp4HdrInf->at_lum).YY < -0x8000)) {
      _mp4spriteshifter_reg74 = 0x80000000;
    }
    if ((0x7fff < (s->pMp4HdrInf->at_chrom).XX) || ((s->pMp4HdrInf->at_chrom).XX < -0x8000)) {
      _mp4spriteshifter_reg74 = 0x80000000;
    }
    if ((0x7fff < (s->pMp4HdrInf->at_chrom).XY) || ((s->pMp4HdrInf->at_chrom).XY < -0x8000)) {
      _mp4spriteshifter_reg74 = 0x80000000;
    }
    if ((0x7fff < (s->pMp4HdrInf->at_chrom).YX) || ((s->pMp4HdrInf->at_chrom).YX < -0x8000)) {
      _mp4spriteshifter_reg74 = 0x80000000;
    }
    if ((0x7fff < (s->pMp4HdrInf->at_chrom).YY) || ((s->pMp4HdrInf->at_chrom).YY < -0x8000)) {
      _mp4spriteshifter_reg74 = 0x80000000;
    }
    _mp4sol_reg68 = CONCAT22((short)(s->pMp4HdrInf->at_lum).X0,(short)(s->pMp4HdrInf->at_lum).Y0);
    _mp4spriteshifter_reg74 =
         CONCAT31(_DAT_001311f1,(char)(s->pMp4HdrInf->at_lum).shifter) & 0xffffff1f;
    _mp4socx_reg60 = (s->pMp4HdrInf->at_chrom).X0;
    _mp4socy_reg64 = (s->pMp4HdrInf->at_chrom).Y0;
    _mp4spriteshifter_reg74 =
         CONCAT22(_DAT_001311f2,
                  CONCAT11((char)(s->pMp4HdrInf->at_chrom).shifter,mp4spriteshifter_reg74)) &
         0xffff1fff;
    if (DAT_001311f3 == '\0') {
      _mp4sdlx_reg6c = CONCAT22((short)(s->pMp4HdrInf->at_lum).XX,(short)(s->pMp4HdrInf->at_lum).XY)
      ;
      _mp4sdly_reg70 = CONCAT22((short)(s->pMp4HdrInf->at_lum).YX,(short)(s->pMp4HdrInf->at_lum).YY)
      ;
      _mp4sdcx_reg78 =
           CONCAT22((short)(s->pMp4HdrInf->at_chrom).XX,(short)(s->pMp4HdrInf->at_chrom).XY);
      _mp4sdcy_reg7c =
           CONCAT22((short)(s->pMp4HdrInf->at_chrom).YX,(short)(s->pMp4HdrInf->at_chrom).YY);
    }
    else {
      _mp4sdlx_reg6c =
           CONCAT22((short)((s->pMp4HdrInf->at_lum).XX >> 1),
                    (short)((s->pMp4HdrInf->at_lum).XY >> 1));
      _mp4sdly_reg70 =
           CONCAT22((short)((s->pMp4HdrInf->at_lum).YX >> 1),
                    (short)((s->pMp4HdrInf->at_lum).YY >> 1));
      _mp4sdcx_reg78 =
           CONCAT22((short)((s->pMp4HdrInf->at_chrom).XX >> 1),
                    (short)((s->pMp4HdrInf->at_chrom).XY >> 1));
      _mp4sdcy_reg7c =
           CONCAT22((short)((s->pMp4HdrInf->at_chrom).YX >> 1),
                    (short)((s->pMp4HdrInf->at_chrom).YY >> 1));
      _mp4spriteshifter_reg74 =
           CONCAT13(DAT_001311f3,CONCAT12((char)(s->pMp4HdrInf->at_lum).XX,_mp4spriteshifter_reg74))
           & 0xff01ffff;
      bVar2 = DAT_001311f2 | (byte)(((s->pMp4HdrInf->at_lum).XY & 1U) << 1);
      _mp4spriteshifter_reg74 =
           CONCAT12(bVar2 | (byte)(((s->pMp4HdrInf->at_lum).YX & 1U) << 2) |
                    (byte)(((s->pMp4HdrInf->at_lum).YY & 1U) << 3) |
                    (byte)(((s->pMp4HdrInf->at_chrom).XX & 1U) << 4) |
                    (byte)(((s->pMp4HdrInf->at_chrom).XY & 1U) << 5) |
                    (byte)(((s->pMp4HdrInf->at_chrom).YX & 1U) << 6) |
                    (byte)(((s->pMp4HdrInf->at_chrom).YY & 1U) << 7),_mp4spriteshifter_reg74);
    }
  }
  Mp4Divx311SetBuffer(s);
  _mp4rec_yframaddr_reg48 = 0;
  if (ctx->m_cur != (VideoPicture *)0x0) {
    _mp4rec_yframaddr_reg48 = (uint)ctx->m_cur->phyYBufAddr;
  }
  _mp4rec_cframaddr_reg4c = 0;
  if (ctx->m_cur != (VideoPicture *)0x0) {
    _mp4rec_cframaddr_reg4c = (uint)ctx->m_cur->phyCBufAddr;
  }
  _mp4for_yframaddr_reg50 = 0;
  if (ctx->m_for != (VideoPicture *)0x0) {
    _mp4for_yframaddr_reg50 = (undefined4)ctx->m_for->phyYBufAddr;
  }
  _mp4for_cframaddr_reg54 = 0;
  if (ctx->m_for != (VideoPicture *)0x0) {
    _mp4for_cframaddr_reg54 = (undefined4)ctx->m_for->phyCBufAddr;
  }
  _mp4back_yframaddr_reg58 = 0;
  if (ctx->m_bac != (VideoPicture *)0x0) {
    _mp4back_yframaddr_reg58 = (undefined4)ctx->m_bac->phyYBufAddr;
  }
  _mp4back_cframaddr_reg5c = 0;
  if (ctx->m_bac != (VideoPicture *)0x0) {
    _mp4back_cframaddr_reg5c = (undefined4)ctx->m_bac->phyCBufAddr;
  }
  if (s->bRefDispSameFormat == '\x01') {
    pvVar9 = CdcVeGetGroupRegAddr((ctx->vconfig).veOpsS,(ctx->vconfig).pVeOpsSelf,0);
    *(u32 *)((long)pvVar9 + 0xc4) = s->nRefCBufferSize;
    *(uint *)((long)pvVar9 + 200) =
         *(uint *)((long)pvVar9 + 200) & 0xffff0000 | s->nRefYLineStride & 0xffff;
    *(uint *)((long)pvVar9 + 200) =
         *(uint *)((long)pvVar9 + 200) & 0xffff | s->nRefCLineStride << 0x10;
    *(eDispPixelFormat *)((long)pvVar9 + 0xec) =
         *(uint *)((long)pvVar9 + 0xec) & 0xffffff80 |
         *(uint *)((long)pvVar9 + 0xec) & 0xf |
         (s->eDispFormat & (DISP_FORMAT_NV12|DISP_FORMAT_YV12)) << 4;
    *(eDispPixelFormat *)((long)pvVar9 + 0xec) =
         *(eDispPixelFormat *)((long)pvVar9 + 0xec) & ~(DISP_FORMAT_NV12|DISP_FORMAT_YV12) |
         s->eDispFormat & (DISP_FORMAT_NV12|DISP_FORMAT_YV12);
    *(uint *)((long)pvVar9 + 0xe8) = *(uint *)((long)pvVar9 + 0xe8) | 0x20000000;
    *(uint *)((long)pvVar9 + 0xe8) = *(uint *)((long)pvVar9 + 0xe8) & 0xefffffff;
    if ((s->eDispFormat == DISP_FORMAT_YU12) || (s->eDispFormat == DISP_FORMAT_YV12)) {
      *(eDispPixelFormat *)((long)pvVar9 + 0xe8) =
           *(uint *)((long)pvVar9 + 0xe8) & 0x3fffffff | s->eDispFormat << 0x1e;
    }
    else {
      *(uint *)((long)pvVar9 + 0xe8) = *(uint *)((long)pvVar9 + 0xe8) & 0x3fffffff | 0x40000000;
    }
    *(uint *)((long)pvVar9 + 0xe8) =
         *(uint *)((long)pvVar9 + 0xe8) & 0xf0000000 | s->nDispCBufferSize & 0xfffffff;
    *(uint *)((long)pvVar9 + 0xcc) =
         *(uint *)((long)pvVar9 + 0xcc) & 0xffff0000 | s->nDispYLineStride & 0xffff;
    *(uint *)((long)pvVar9 + 0xcc) =
         *(uint *)((long)pvVar9 + 0xcc) & 0xffff | s->nDispCLineStride << 0x10;
  }
  if ((((s->enRotationOut == 0 && s->enCommonSC == 0) && s->enMpeg4Dblk == 0) &&
      s->bYv12OutFlag == 0) && s->bNv21OutFlag == 0) {
    if (((_mp4vectrl_reg14 & 0x80) != 0) &&
       ((((s->enRotationOut == 0 && s->enCommonSC == 0) && s->enMpeg4Dblk == 0) &&
        s->bYv12OutFlag == 0) && s->bNv21OutFlag == 0)) {
      _mp4rotf_yfrmaddr_regcc = _mp4rec_yframaddr_reg48;
      _mp4rotf_cfrmaddr_regd0 = _mp4rec_cframaddr_reg4c;
      *(uint *)(_nMp4BaseMpegRegisterAddr + 0xcc) = _mp4rec_yframaddr_reg48;
      *(uint *)(_nMp4BaseMpegRegisterAddr + 0xd0) = _mp4rotf_cfrmaddr_regd0;
    }
  }
  else {
    Mp4Divx311SetRotatedInfo(ctx);
  }
  if ((s->pMp4HdrInf->msmpegVersion == 5) && (s->pDivx311Inf->j_type != 0)) {
    v = 0;
    *_nMp4BaseVC1RegisterAddr = (uint)s->pMp4HdrInf->deblockingflag << 2 | 0x8000;
    _nMp4BaseVC1RegisterAddr[1] = 7;
    _nMp4BaseVC1RegisterAddr[2] = (uint)s->pMp4HdrInf->quantizer;
    _nMp4BaseVC1RegisterAddr[7] = _mp4fsize_reg08;
    _nMp4BaseVC1RegisterAddr[8] = _mp4picsize_reg0c;
    if (s->enRotationOut != 0 || s->enCommonSC != 0) {
      v = 0x200;
    }
    if (s->enLumaHistogram != 0) {
      v = v | 0x2000;
    }
    _nMp4BaseVC1RegisterAddr[9] = v | 0x403;
    _nMp4BaseVC1RegisterAddr[0x10] = _mp4rec_yframaddr_reg48;
    _nMp4BaseVC1RegisterAddr[0x11] = _mp4rec_cframaddr_reg4c;
  }
  else {
    if (s->pMp4HdrInf->quant_type != 0) {
      Mp4Divx311SetQuantMatrix(s,1);
      Mp4Divx311SetQuantMatrix(s,0);
    }
    *(uint *)(_nMp4BaseMpegRegisterAddr + 4) = _mp4mvophr_reg04;
    *(uint *)(_nMp4BaseMpegRegisterAddr + 8) = _mp4fsize_reg08 & 0xffffff;
    *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x10) = _mp4mbaddr_reg10;
    *(uint *)(_nMp4BaseMpegRegisterAddr + 0x14) = _mp4vectrl_reg14;
    _mp4vetrigger_reg18 = _mp4vetrigger_reg18 & 0xfffffff0;
    *(uint *)(_nMp4BaseMpegRegisterAddr + 0x18) = _mp4vetrigger_reg18;
    *(uint *)(_nMp4BaseMpegRegisterAddr + 0xc) = _mp4picsize_reg0c;
    *(uint *)(_nMp4BaseMpegRegisterAddr + 0x84) = _mp4qcinput_reg84;
    *(uint *)(_nMp4BaseMpegRegisterAddr + 0x88) = _mp4msmpeg4_pichdr_reg88;
    *(uint *)(_nMp4BaseMpegRegisterAddr + 0x48) = _mp4rec_yframaddr_reg48;
    *(uint *)(_nMp4BaseMpegRegisterAddr + 0x4c) = _mp4rec_cframaddr_reg4c;
    *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x50) = _mp4for_yframaddr_reg50;
    *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x54) = _mp4for_cframaddr_reg54;
    *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x58) = _mp4back_yframaddr_reg58;
    *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x5c) = _mp4back_cframaddr_reg5c;
    if (s->pMp4HdrInf->prediction_type == '\x03') {
      *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x68) = _mp4sol_reg68;
      *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x6c) = _mp4sdlx_reg6c;
      *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x70) = _mp4sdly_reg70;
      *(uint *)(_nMp4BaseMpegRegisterAddr + 0x74) = _mp4spriteshifter_reg74;
      *(s32 *)(_nMp4BaseMpegRegisterAddr + 0x60) = _mp4socx_reg60;
      *(s32 *)(_nMp4BaseMpegRegisterAddr + 100) = _mp4socy_reg64;
      *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x78) = _mp4sdcx_reg78;
      *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x7c) = _mp4sdcy_reg7c;
      *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xa8) = _mp4mv5_rega8;
      *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xac) = _mp4mv6_regac;
    }
    if (s->pMp4HdrInf->prediction_type == '\x02') {
      *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x24) = _mp4trbtrdfrm_reg24;
      *(uint *)(_nMp4BaseMpegRegisterAddr + 0x20) = _mp4trbtrdfld_reg20;
    }
  }
  return 0;
}

