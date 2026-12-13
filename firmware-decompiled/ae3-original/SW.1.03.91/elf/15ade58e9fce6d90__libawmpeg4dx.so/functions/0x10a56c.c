// 功能：功能未能确认；可见对 Mp4VeModeSelect、Mp4Divx311SetVopInfo 的调用。
// rea decompile_all
// name: mp4_decode_stream_311
// address: 0x10a56c
// body: available
// range: 0x10a56c-0x10be13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 mp4_decode_stream_311(Mp4DecCtx *ctx,VideoStreamDataInfo *stream)

{
  Mp4Stream *ld_00;
  u32 vbv_buf_size;
  short sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  s16 sVar8;
  int iVar9;
  int iVar10;
  uint32_t uVar11;
  s32 sVar12;
  Mp4Divx311DecState *_MP4State;
  Mp4Divx311Inf *pMVar13;
  Mp4Divx311Inf *pMVar14;
  VideoStreamDataInfo *stream_local;
  Mp4DecCtx *ctx_local;
  MotionVector wmv2_pmv;
  u32 hw_off;
  int ret;
  u32 bit_length;
  s32 cbpy;
  u8 per_block_abt;
  s32 coded;
  s32 h263_aic_dir;
  u32 code;
  u32 vbv_size;
  Mp4Stream *ld;
  Mp4Divx311DecState *s;
  s32 index2;
  s32 index1;
  s32 index;
  s32 i_2;
  s32 i_1;
  s32 i;
  s32 error_mb;
  u32 start_bit_pos;
  s32 is_skipmb;
  s32 l;
  s32 k;
  s32 cbp;
  s32 intraFlag;
  s32 check_for_skips;
  
  _MP4State = ctx->s;
  ld_00 = &_MP4State->Mp4BitsStream;
  vbv_buf_size = ctx->nStreamBufferSize;
  if (3 < _MP4State->pMp4HdrInf->msmpegVersion) {
    _MP4State->pDivx311Inf->dc_scaler_y =
         (ushort)wmv1_y_dc_scale_table[(int)(uint)_MP4State->pMp4HdrInf->quantizer];
    _MP4State->pDivx311Inf->dc_scaler_c =
         (ushort)wmv1_c_dc_scale_table[(int)(uint)_MP4State->pMp4HdrInf->quantizer];
    sVar1 = _MP4State->pDivx311Inf->dc_scaler_y;
    iVar9 = (int)_MP4State->pDivx311Inf->dc_scaler_y;
    iVar10 = 0;
    if (iVar9 != 0) {
      iVar10 = ((short)((int)(((uint)((ulong)(long)sVar1 >> 0x1f) & 1) + (int)sVar1) >> 1) + 0x400)
               / iVar9;
    }
    _MP4State->pDivx311Inf->dcDefvalLum = iVar10;
    sVar1 = _MP4State->pDivx311Inf->dc_scaler_c;
    iVar9 = (int)_MP4State->pDivx311Inf->dc_scaler_c;
    iVar10 = 0;
    if (iVar9 != 0) {
      iVar10 = ((short)((int)(((uint)((ulong)(long)sVar1 >> 0x1f) & 1) + (int)sVar1) >> 1) + 0x400)
               / iVar9;
    }
    _MP4State->pDivx311Inf->dcDefvalChrom = iVar10;
  }
  if ((_MP4State->pMp4HdrInf->msmpegVersion == 1) || (_MP4State->pMp4HdrInf->msmpegVersion == 2)) {
    _MP4State->pDivx311Inf->dc_scaler_y =
         (ushort)mpeg1_dc_scale_table[(int)(uint)_MP4State->pMp4HdrInf->quantizer];
    _MP4State->pDivx311Inf->dc_scaler_c =
         (ushort)mpeg1_dc_scale_table[(int)(uint)_MP4State->pMp4HdrInf->quantizer];
    sVar1 = _MP4State->pDivx311Inf->dc_scaler_y;
    iVar9 = (int)_MP4State->pDivx311Inf->dc_scaler_y;
    iVar10 = 0;
    if (iVar9 != 0) {
      iVar10 = ((short)((int)(((uint)((ulong)(long)sVar1 >> 0x1f) & 1) + (int)sVar1) >> 1) + 0x400)
               / iVar9;
    }
    _MP4State->pDivx311Inf->dcDefvalLum = iVar10;
    sVar1 = _MP4State->pDivx311Inf->dc_scaler_c;
    iVar9 = (int)_MP4State->pDivx311Inf->dc_scaler_c;
    iVar10 = 0;
    if (iVar9 != 0) {
      iVar10 = ((short)((int)(((uint)((ulong)(long)sVar1 >> 0x1f) & 1) + (int)sVar1) >> 1) + 0x400)
               / iVar9;
    }
    _MP4State->pDivx311Inf->dcDefvalChrom = iVar10;
  }
  if (((_MP4State->pMp4HdrInf->msmpegVersion == 5) && (_MP4State->pDivx311Inf->j_type != 0)) &&
     (_MP4State->hwDivx3Wmv7Wmv8 != '\0')) {
    Mp4VeModeSelect(&ctx->vconfig,2);
  }
  Mp4Divx311SetVopInfo(ctx);
  if (_MP4State->hwDivx3Wmv7Wmv8 == '\0') {
    _MP4State->pMp4HdrInf->mba = 0;
    _MP4State->pMp4HdrInf->mb_xpos = 0;
    _MP4State->pMp4HdrInf->mb_ypos = 0;
    if ((_MP4State->pMp4HdrInf->prediction_type == '\0') || (_MP4State->pMp4HdrInf->has_skips == 0))
    {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if ((_MP4State->pMp4HdrInf->msmpegVersion == 1) &&
       (_MP4State->pMp4HdrInf->prediction_type == '\x01')) {
      bVar5 = true;
    }
    _MP4State->pDivx311Inf->pCurMB = _MP4State->pDivx311Inf->CurMB;
    _MP4State->pDivx311Inf->pAbvMB = _MP4State->pDivx311Inf->AbvMB;
    if (_MP4State->pMp4HdrInf->msmpegVersion == 1) {
      pMVar14 = _MP4State->pDivx311Inf;
      pMVar14->last_dc[2] = 0x80;
      pMVar13 = _MP4State->pDivx311Inf;
      pMVar13->last_dc[1] = pMVar14->last_dc[2];
      _MP4State->pDivx311Inf->last_dc[0] = pMVar13->last_dc[1];
    }
    for (k = 0; k < _MP4State->pMp4HdrInf->mba_size; k = k + 1) {
      bVar6 = false;
      if (_MP4State->pMp4HdrInf->msmpegVersion < 4) {
LAB_0010aba8:
        _MP4State->pDivx311Inf->first_slice_line = 0;
      }
      else {
        iVar10 = _MP4State->pMp4HdrInf->mb_ypos;
        iVar9 = _MP4State->pDivx311Inf->slice_height;
        iVar3 = 0;
        if (iVar9 != 0) {
          iVar3 = iVar10 / iVar9;
        }
        if (iVar10 != iVar3 * iVar9) goto LAB_0010aba8;
        _MP4State->pDivx311Inf->first_slice_line = 1;
      }
      if (k == 0) {
        _MP4State->pMp4HdrInf->macroblok_bounday = '\x01';
      }
      if (((_MP4State->pMp4HdrInf->vol_mode == 0x18) && (_MP4State->pMp4HdrInf->mb_xpos == 0)) &&
         (sVar12 = is_edge(_MP4State->pMp4HdrInf->mb_ypos,(int)_MP4State->pMp4HdrInf->mb_ysize,
                           _MP4State->pMp4HdrInf->height & 0xf), sVar12 != 0)) {
        _MP4State->pMp4HdrInf->macroblok_bounday = '\x01';
      }
      _MP4State->pMp4HdrInf->not_coded = 0;
      if (_MP4State->pMp4HdrInf->msmpegVersion < 5) {
        if ((bVar5) && (iVar10 = Mp4Getbits1(ld_00), iVar10 != 0)) {
          is_skipmb = 1;
        }
        else {
          is_skipmb = 0;
        }
      }
      else if (_MP4State->pMp4HdrInf->prediction_type == '\0') {
        is_skipmb = 0;
      }
      else {
        is_skipmb = _MP4State->pDivx311Inf->mb_skip[k];
      }
      if (is_skipmb == 0) {
        if (_MP4State->pMp4HdrInf->prediction_type == '\x01') {
          if (_MP4State->pMp4HdrInf->msmpegVersion == 1) {
            uVar11 = get_vlc2(ld_00,(short (*) [2])
                                    (_MP4State->pDivx311Inf->h263_inter_MCBPC_vlc).table,7,2);
            intraFlag = uVar11 >> 2;
            cbp = uVar11 & 3;
          }
          else if (_MP4State->pMp4HdrInf->msmpegVersion == 2) {
            uVar11 = get_vlc2(ld_00,(short (*) [2])(_MP4State->pDivx311Inf->v2_mb_type_vlc).table,7,
                              1);
            intraFlag = uVar11 >> 2;
            cbp = uVar11 & 3;
          }
          else {
            sVar8 = Mp4GetCBP311P(ld_00);
            cbp = (s32)sVar8;
            if (cbp < 0x40) {
              intraFlag = 0;
            }
            else {
              intraFlag = 1;
            }
          }
        }
        else {
          if (_MP4State->pMp4HdrInf->msmpegVersion == 1) {
            cbp = get_vlc2(ld_00,(short (*) [2])(_MP4State->pDivx311Inf->h263_intra_MCBPC_vlc).table
                           ,6,1);
          }
          else if (_MP4State->pMp4HdrInf->msmpegVersion == 2) {
            cbp = get_vlc2(ld_00,(short (*) [2])(_MP4State->pDivx311Inf->v2_intra_cbpc_vlc).table,3,
                           1);
          }
          else {
            sVar8 = Mp4GetCBP311I(ld_00);
            cbp = (s32)sVar8;
          }
          intraFlag = 1;
        }
        if (_MP4State->pMp4HdrInf->prediction_type == '\0') {
          sVar12 = lookup_cbp_prediction
                             ((int)_MP4State->pMp4DecBuf->cbp_store
                                   [(_MP4State->pMp4HdrInf->mb_ypos + 1) *
                                    _MP4State->pMp4DecBuf->cbp_store_stride +
                                    _MP4State->pMp4HdrInf->mb_xpos],
                              (int)_MP4State->pMp4DecBuf->cbp_store
                                   [_MP4State->pMp4HdrInf->mb_ypos *
                                    _MP4State->pMp4DecBuf->cbp_store_stride +
                                    _MP4State->pMp4HdrInf->mb_xpos + 1],
                              (int)_MP4State->pMp4DecBuf->cbp_store
                                   [_MP4State->pMp4HdrInf->mb_ypos *
                                    _MP4State->pMp4DecBuf->cbp_store_stride +
                                    _MP4State->pMp4HdrInf->mb_xpos],(s16)cbp);
          cbp = (s32)(short)sVar12;
          _MP4State->pMp4DecBuf->cbp_store
          [(_MP4State->pMp4HdrInf->mb_ypos + 1) * _MP4State->pMp4DecBuf->cbp_store_stride +
           _MP4State->pMp4HdrInf->mb_xpos + 1] = (short)sVar12;
        }
        if (intraFlag == 0) {
          _MP4State->pMp4HdrInf->derived_mb_type = 0;
        }
        else {
          _MP4State->pMp4HdrInf->derived_mb_type = 3;
        }
        if (_MP4State->pMp4HdrInf->msmpegVersion < 4) {
          if ((_MP4State->pMp4HdrInf->msmpegVersion == 1) ||
             (_MP4State->pMp4HdrInf->msmpegVersion == 2)) {
            for (i_2 = 0; i_2 < 6; i_2 = i_2 + 1) {
              _MP4State->pDivx311Inf->pCurMB->sBlk[i_2].eBlkType =
                   (s16)_MP4State->pMp4HdrInf->derived_mb_type;
            }
          }
        }
        else {
          for (i_1 = 0; i_1 < 6; i_1 = i_1 + 1) {
            _MP4State->pDivx311Inf->pCurMB->sBlk[i_1].eBlkType =
                 (s16)_MP4State->pMp4HdrInf->derived_mb_type;
          }
        }
        _MP4State->pMp4HdrInf->cbp = cbp & 0x3f;
        if (intraFlag != 0) {
          if (_MP4State->pMp4HdrInf->msmpegVersion == 1) {
            _MP4State->pMp4HdrInf->ac_pred_flag = 0;
            uVar11 = get_vlc2(ld_00,(short (*) [2])(_MP4State->pDivx311Inf->h263_cbpy_vlc).table,6,1
                             );
            cbp = uVar11 << 2 | cbp;
            if (_MP4State->pMp4HdrInf->prediction_type == '\x01') {
              cbp = cbp ^ 0x3c;
            }
            _MP4State->pMp4HdrInf->cbp = cbp & 0x3f;
          }
          else if (_MP4State->pMp4HdrInf->msmpegVersion == 2) {
            sVar12 = Mp4Getbits1(ld_00);
            _MP4State->pMp4HdrInf->ac_pred_flag = sVar12;
            uVar11 = get_vlc2(ld_00,(short (*) [2])(_MP4State->pDivx311Inf->h263_cbpy_vlc).table,6,1
                             );
            cbp = uVar11 << 2 | cbp;
            _MP4State->pMp4HdrInf->cbp = cbp & 0x3f;
          }
          else {
            sVar12 = Mp4Getbits1(ld_00);
            _MP4State->pMp4HdrInf->ac_pred_flag = sVar12;
            if (((_MP4State->pDivx311Inf->inter_intra_pred != 0) &&
                (iVar10 = Mp4Getbits1(ld_00), iVar10 != 0)) &&
               (iVar9 = Mp4Getbits1(ld_00), iVar9 + iVar10 == 2)) {
              Mp4Getbits1(ld_00);
            }
          }
        }
        if (intraFlag == 0) {
          if (_MP4State->pMp4HdrInf->msmpegVersion == 5) {
            wmv2_pmv = find_pmv_311(_MP4State,ld_00);
          }
          if ((_MP4State->pMp4HdrInf->msmpegVersion == 1) ||
             (_MP4State->pMp4HdrInf->msmpegVersion == 2)) {
            uVar11 = get_vlc2(ld_00,(short (*) [2])(_MP4State->pDivx311Inf->h263_cbpy_vlc).table,6,1
                             );
            bVar6 = (int)uVar11 < 0;
            uVar2 = cbp | uVar11 << 2;
            if ((_MP4State->pMp4HdrInf->msmpegVersion == 1) ||
               (uVar4 = cbp & 3, cbp = uVar2, uVar4 != 3)) {
              cbp = uVar2 ^ 0x3c;
            }
            _MP4State->pMp4HdrInf->cbp = cbp & 0x3f;
            setMV_311_V2(ld_00,_MP4State);
          }
          else {
            if ((cbp == 0) || (_MP4State->pMp4HdrInf->msmpegVersion != 5)) {
              if ((cbp != 0) && (_MP4State->pDivx311Inf->per_mb_rl_table != 0)) {
                sVar12 = Mp4Getbits1(ld_00);
                _MP4State->pDivx311Inf->rl_table_index = sVar12;
                if (_MP4State->pDivx311Inf->rl_table_index != 0) {
                  iVar10 = Mp4Getbits1(ld_00);
                  _MP4State->pDivx311Inf->rl_table_index =
                       iVar10 + _MP4State->pDivx311Inf->rl_table_index;
                }
                _MP4State->pDivx311Inf->rl_chroma_table_index =
                     _MP4State->pDivx311Inf->rl_table_index;
              }
            }
            else {
              if (_MP4State->pDivx311Inf->per_mb_rl_table != 0) {
                sVar12 = Mp4Getbits1(ld_00);
                _MP4State->pDivx311Inf->rl_table_index = sVar12;
                if (_MP4State->pDivx311Inf->rl_table_index != 0) {
                  iVar10 = Mp4Getbits1(ld_00);
                  _MP4State->pDivx311Inf->rl_table_index =
                       iVar10 + _MP4State->pDivx311Inf->rl_table_index;
                }
                _MP4State->pDivx311Inf->rl_chroma_table_index =
                     _MP4State->pDivx311Inf->rl_table_index;
              }
              if (((_MP4State->pDivx311Inf->abt_flag != 0) &&
                  (_MP4State->pDivx311Inf->per_mb_abt != 0)) &&
                 (cVar7 = Mp4Getbits1(ld_00), cVar7 == '\0')) {
                sVar12 = Mp4Getbits1(ld_00);
                _MP4State->pDivx311Inf->abt_type = sVar12;
                if (_MP4State->pDivx311Inf->abt_type != 0) {
                  iVar10 = Mp4Getbits1(ld_00);
                  _MP4State->pDivx311Inf->abt_type = iVar10 + _MP4State->pDivx311Inf->abt_type;
                }
              }
            }
            setMV_311(ld_00,_MP4State,wmv2_pmv);
          }
          Mp4SetMbInfo(_MP4State);
          if (3 < _MP4State->pMp4HdrInf->msmpegVersion) {
            iVar10 = _MP4State->pDivx311Inf->rl_table_index;
            if (iVar10 == 1) {
              _MP4State->pDivx311Inf->ac_inter_table = Mp4VldInterDct10;
              _MP4State->pDivx311Inf->ac_intra_chrom_table = Mp4VldIntraDct10Chrom;
              _MP4State->pDivx311Inf->ac_intra_lum_table = Mp4VldIntraDct10Lum;
            }
            else if (iVar10 == 2) {
              _MP4State->pDivx311Inf->ac_inter_table = Mp4VldInterDct11;
              _MP4State->pDivx311Inf->ac_intra_chrom_table = Mp4VldIntraDct11Chrom;
              _MP4State->pDivx311Inf->ac_intra_lum_table = Mp4VldIntraDct11Lum;
            }
            else if (iVar10 == 0) {
              _MP4State->pDivx311Inf->ac_inter_table = Mp4VldInterDct0;
              _MP4State->pDivx311Inf->ac_intra_chrom_table = Mp4VldIntraDct0Chrom;
              _MP4State->pDivx311Inf->ac_intra_lum_table = Mp4VldIntraDct0Lum;
            }
          }
          for (l = 0; l < 6; l = l + 1) {
            if ((cbp >> (5U - l & 0x1f) & 1U) != 0) {
              if (_MP4State->pMp4HdrInf->msmpegVersion < 4) {
                if ((_MP4State->pMp4HdrInf->msmpegVersion == 1) ||
                   (_MP4State->pMp4HdrInf->msmpegVersion == 2)) {
                  sVar12 = Mp4V1V2BlockInter(ld_00,_MP4State);
                  if (sVar12 < 0) {
                    bVar6 = true;
                  }
                }
                else {
                  sVar12 = blockInter_311(ld_00,_MP4State);
                  if (sVar12 < 0) {
                    bVar6 = true;
                  }
                }
              }
              else {
                sVar12 = Mp4WmvBlockInter(ld_00,_MP4State);
                if (sVar12 < 0) {
                  bVar6 = true;
                }
              }
            }
          }
        }
        else {
          _MP4State->pMp4DecBuf->MV
          [(_MP4State->pMp4HdrInf->mb_ypos + 1) * _MP4State->pMp4DecBuf->MV_stride +
           _MP4State->pMp4HdrInf->mb_xpos + 1][0].x = 0;
          _MP4State->pMp4DecBuf->MV
          [(_MP4State->pMp4HdrInf->mb_ypos + 1) * _MP4State->pMp4DecBuf->MV_stride +
           _MP4State->pMp4HdrInf->mb_xpos + 1][0].y = 0;
          if (((_MP4State->pDivx311Inf->per_mb_rl_table != 0) && ((cbp & 0x3fU) != 0)) &&
             (3 < _MP4State->pMp4HdrInf->msmpegVersion)) {
            sVar12 = Mp4Getbits1(ld_00);
            _MP4State->pDivx311Inf->rl_table_index = sVar12;
            if (_MP4State->pDivx311Inf->rl_table_index != 0) {
              iVar10 = Mp4Getbits1(ld_00);
              _MP4State->pDivx311Inf->rl_table_index =
                   iVar10 + _MP4State->pDivx311Inf->rl_table_index;
            }
            _MP4State->pDivx311Inf->rl_chroma_table_index = _MP4State->pDivx311Inf->rl_table_index;
          }
          Mp4SetMbInfo(_MP4State);
          for (l = 0; l < 6; l = l + 1) {
            uVar2 = cbp & 1 << (ulong)(5U - l & 0x1f);
            if (_MP4State->pMp4HdrInf->msmpegVersion < 4) {
              if ((_MP4State->pMp4HdrInf->msmpegVersion == 1) ||
                 (_MP4State->pMp4HdrInf->msmpegVersion == 2)) {
                sVar12 = blockIntra_v1v2(ld_00,_MP4State,l,(uint)(uVar2 != 0));
                if (sVar12 < 0) {
                  bVar6 = true;
                }
              }
              else {
                sVar12 = blockIntra_311(ld_00,_MP4State,l,(uint)(uVar2 != 0));
                if (sVar12 < 0) {
                  bVar6 = true;
                }
              }
            }
            else {
              sVar12 = blockIntra_wmv(ld_00,_MP4State,l,(uint)(uVar2 != 0));
              if (sVar12 < 0) {
                bVar6 = true;
              }
            }
          }
        }
      }
      else {
        _MP4State->pMp4HdrInf->not_coded = 1;
        _MP4State->pMp4DecBuf->MV
        [(_MP4State->pMp4HdrInf->mb_ypos + 1) * _MP4State->pMp4DecBuf->MV_stride +
         _MP4State->pMp4HdrInf->mb_xpos + 1][0].x = 0;
        _MP4State->pMp4DecBuf->MV
        [(_MP4State->pMp4HdrInf->mb_ypos + 1) * _MP4State->pMp4DecBuf->MV_stride +
         _MP4State->pMp4HdrInf->mb_xpos + 1][0].y = 0;
        if (_MP4State->pMp4HdrInf->msmpegVersion < 4) {
          if ((_MP4State->pMp4HdrInf->msmpegVersion == 1) ||
             (_MP4State->pMp4HdrInf->msmpegVersion == 2)) {
            for (i = 0; i < 6; i = i + 1) {
              _MP4State->pDivx311Inf->pCurMB->sBlk[i].eBlkType = 0;
            }
          }
        }
        else {
          for (i = 0; i < 6; i = i + 1) {
            _MP4State->pDivx311Inf->pCurMB->sBlk[i].eBlkType = 0;
          }
        }
        Mp4SetMbInfo(_MP4State);
      }
      _MP4State->pDivx311Inf->pCurMB = _MP4State->pDivx311Inf->pCurMB + 1;
      _MP4State->pDivx311Inf->pAbvMB = _MP4State->pDivx311Inf->pAbvMB + 1;
      if (_MP4State->pMp4HdrInf->mb_xpos < _MP4State->pMp4HdrInf->mb_xsize + -1) {
        _MP4State->pMp4HdrInf->mb_xpos = _MP4State->pMp4HdrInf->mb_xpos + 1;
      }
      else {
        if ((_MP4State->pMp4HdrInf->mb_ypos & 1U) == 0) {
          _MP4State->pDivx311Inf->pCurMB = _MP4State->pDivx311Inf->AbvMB;
          _MP4State->pDivx311Inf->pAbvMB = _MP4State->pDivx311Inf->CurMB;
        }
        else {
          _MP4State->pDivx311Inf->pCurMB = _MP4State->pDivx311Inf->CurMB;
          _MP4State->pDivx311Inf->pAbvMB = _MP4State->pDivx311Inf->AbvMB;
        }
        if (_MP4State->pMp4HdrInf->msmpegVersion == 1) {
          pMVar14 = _MP4State->pDivx311Inf;
          pMVar14->last_dc[2] = 0x80;
          pMVar13 = _MP4State->pDivx311Inf;
          pMVar13->last_dc[1] = pMVar14->last_dc[2];
          _MP4State->pDivx311Inf->last_dc[0] = pMVar13->last_dc[1];
        }
        _MP4State->pMp4HdrInf->mb_ypos = _MP4State->pMp4HdrInf->mb_ypos + 1;
        _MP4State->pMp4HdrInf->mb_xpos = 0;
      }
      _MP4State->pMp4HdrInf->mba = _MP4State->pMp4HdrInf->mba + 1;
      if (bVar6) goto LAB_0010bdf4;
    }
    Mp4CheckVEFree();
    if (_MP4State->pMp4HdrInf->prediction_type == '\0') {
      iVar10 = Mp4Bitpos(ld_00);
      if (iVar10 + 0x10U < ld_00->length << 3) {
        Mp4Getbits(ld_00,5);
        Mp4Getbits(ld_00,0xb);
        sVar12 = Mp4Getbits(ld_00,1);
        _MP4State->pMp4HdrInf->switch_rounding = sVar12;
      }
      else {
        _MP4State->pMp4HdrInf->switch_rounding = 0;
      }
    }
  }
  else {
    if ((_MP4State->pMp4HdrInf->msmpegVersion == 5) &&
       (_MP4State->pMp4HdrInf->prediction_type != '\0')) {
      Mp4Wmv2SetSkipFlags(_MP4State);
    }
    iVar9 = Mp4Bitpos(ld_00);
    iVar10 = ld_00->length * 8 - iVar9;
    start_bit_pos =
         iVar9 + ((int)(_MP4State->Mp4BitsStream).startptr -
                 (int)(_MP4State->Mp4BitsStream).buf_start_ptr) * 8;
    if (vbv_buf_size << 3 <= start_bit_pos) {
      start_bit_pos = start_bit_pos + vbv_buf_size * -8;
    }
    if ((_MP4State->pMp4HdrInf->msmpegVersion == 5) && (_MP4State->pDivx311Inf->j_type != 0)) {
      Mp4x8SetVbvInfo(start_bit_pos,iVar10,vbv_buf_size);
    }
    else {
      Mp4Divx311SetVbvInfo(ctx,_MP4State->pMp4HdrInf->mba_size,1,start_bit_pos,iVar10,vbv_buf_size);
    }
    iVar10 = CdcVeWaitInterrupt((ctx->vconfig).veOpsS,(ctx->vconfig).pVeOpsSelf);
    if (iVar10 == 0) {
      Mp4ClearStatusReg(&ctx->vconfig);
    }
    else {
      Mp4ResetVeCore(ctx);
      Mp4Divx311SetBuffer(_MP4State);
      Mp4Divx311SetPicSize(_MP4State);
    }
    if ((_MP4State->pMp4HdrInf->msmpegVersion == 5) && (_MP4State->pDivx311Inf->j_type != 0)) {
      Mp4x8GetBitoffset();
      Mp4VeModeSelect(&ctx->vconfig,0);
    }
    else {
      Mp4GetBitoffset();
    }
    if (_MP4State->pMp4HdrInf->prediction_type == '\0') {
      detecFrameSuffix(ctx,stream);
    }
  }
LAB_0010bdf4:
  _MP4State->frameCtr = _MP4State->frameCtr + 1;
  return 0;
}

