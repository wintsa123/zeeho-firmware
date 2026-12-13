// 功能：功能未能确认；可见对 Mp4Showbits、Mp4Getbits 的调用。
// rea decompile_all
// name: Mp4GetVolHdr
// address: 0x106908
// body: available
// range: 0x106908-0x107427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s16 Mp4GetVolHdr(Mp4Stream *_ld,Mp4DecState *_MP4State)

{
  s16 sVar1;
  u16 uVar2;
  int3 iVar3;
  int iVar4;
  s32 sVar5;
  u32 uVar6;
  Mp4DecState *_MP4State_local;
  Mp4Stream *_ld_local;
  u32 val_1;
  u32 val;
  s32 not_8_bit;
  s32 fixed_vop_time_increment;
  s32 fixed_vop_rate;
  s32 vbv_parameters;
  s32 vol_control_parameters;
  s32 aspect_ratio_info;
  s32 visual_object_layer_priority;
  s32 code;
  s32 is_object_layer_identifier;
  Mp4DecState *MP4State;
  Mp4Stream *ld;
  s32 k_1;
  s32 i_1;
  s32 k;
  s32 i;
  s32 bits;
  u32 nextCode;
  s32 visual_object_layer_verid;
  
  iVar4 = Mp4Showbits(_ld,0x20);
  if ((0xff < iVar4) && (iVar4 < 0x120)) {
    Mp4Getbits(_ld,0x18);
    Mp4Getbits(_ld,8);
  }
  nextCode = Mp4Showbits(_ld,0x18);
  while ((nextCode != 1 && (nextCode != 0))) {
    nextCode = Mp4Getbits(_ld,8);
  }
  _MP4State->newfrmrate = 0;
  iVar4 = Mp4Showbits(_ld,0x1c);
  if (iVar4 == 0x12) {
    Mp4Getbits(_ld,0x18);
    Mp4Getbits(_ld,4);
    sVar5 = Mp4Getbits(_ld,4);
    _MP4State->pXvidInf->ident = sVar5;
    Mp4Getbits(_ld,1);
    Mp4Getbits(_ld,8);
    iVar4 = Mp4Getbits(_ld,1);
    if (iVar4 == 0) {
      visual_object_layer_verid = 1;
    }
    else {
      visual_object_layer_verid = Mp4Getbits(_ld,4);
      Mp4Getbits(_ld,3);
    }
    iVar4 = Mp4Getbits(_ld,4);
    if (iVar4 == 0xf) {
      Mp4Getbits(_ld,8);
      Mp4Getbits(_ld,8);
    }
    iVar4 = Mp4Getbits(_ld,1);
    if (iVar4 != 0) {
      Mp4Getbits(_ld,2);
      Mp4Getbits(_ld,1);
      iVar4 = Mp4Getbits(_ld,1);
      if (iVar4 != 0) {
        Mp4Getbits(_ld,0xf);
        Mp4Getbits1(_ld);
        Mp4Getbits(_ld,0xf);
        Mp4Getbits1(_ld);
        Mp4Getbits(_ld,0xf);
        Mp4Getbits1(_ld);
        Mp4Getbits(_ld,3);
        Mp4Getbits(_ld,0xb);
        Mp4Getbits1(_ld);
        Mp4Getbits(_ld,0xf);
        Mp4Getbits1(_ld);
      }
    }
    sVar5 = Mp4Getbits(_ld,2);
    _MP4State->pMp4HdrInf->shape = sVar5;
    if (_MP4State->pMp4HdrInf->shape == 0) {
      if ((_MP4State->pMp4HdrInf->shape == 3) && (visual_object_layer_verid != 1)) {
        Mp4Getbits(_ld,4);
        sVar1 = -1;
      }
      else {
        Mp4Getbits1(_ld);
        sVar5 = Mp4Getbits(_ld,0x10);
        _MP4State->pMp4HdrInf->time_increment_resolution = sVar5;
        Mp4Getbits1(_ld);
        iVar4 = Mp4Getbits(_ld,1);
        if (iVar4 != 0) {
          bits = Mp4Log2ceil(_MP4State->pMp4HdrInf->time_increment_resolution);
          if (bits < 1) {
            bits = 1;
          }
          iVar4 = Mp4Getbits(_ld,bits);
          if (iVar4 != 0) {
            uVar6 = 0;
            if ((long)iVar4 != 0) {
              uVar6 = (u32)(((long)_MP4State->pMp4HdrInf->time_increment_resolution * 1000) /
                           (long)iVar4);
            }
            _MP4State->newfrmrate = uVar6;
          }
        }
        if (_MP4State->pMp4HdrInf->shape != 2) {
          if (_MP4State->pMp4HdrInf->shape == 0) {
            Mp4Getbits1(_ld);
            uVar2 = Mp4Getbits(_ld,0xd);
            _MP4State->pMp4HdrInf->width = uVar2;
            Mp4Getbits1(_ld);
            uVar2 = Mp4Getbits(_ld,0xd);
            _MP4State->pMp4HdrInf->height = uVar2;
            Mp4Getbits1(_ld);
          }
          sVar5 = Mp4Getbits(_ld,1);
          _MP4State->pMp4HdrInf->interlaced = sVar5;
          Mp4Getbits(_ld,1);
          if (visual_object_layer_verid == 1) {
            sVar5 = Mp4Getbits(_ld,1);
            _MP4State->pMp4HdrInf->sprite_usage = sVar5;
          }
          else {
            sVar5 = Mp4Getbits(_ld,2);
            _MP4State->pMp4HdrInf->sprite_usage = sVar5;
          }
          if ((_MP4State->pMp4HdrInf->sprite_usage == 1) ||
             (_MP4State->pMp4HdrInf->sprite_usage == 2)) {
            if (_MP4State->pMp4HdrInf->sprite_usage != 2) {
              Mp4Getbits(_ld,0xd);
              Mp4Getbits(_ld,1);
              Mp4Getbits(_ld,0xd);
              Mp4Getbits(_ld,1);
              Mp4Getbits(_ld,0xd);
              Mp4Getbits(_ld,1);
              Mp4Getbits(_ld,0xd);
              Mp4Getbits(_ld,1);
            }
            sVar5 = Mp4Getbits(_ld,6);
            _MP4State->pMp4HdrInf->no_of_sprite_warping_points = sVar5;
            sVar5 = Mp4Getbits(_ld,2);
            _MP4State->pMp4HdrInf->sprite_warping_accuracy = sVar5;
            sVar5 = Mp4Getbits(_ld,1);
            _MP4State->pMp4HdrInf->sprite_brightness_change = sVar5;
            if (_MP4State->pMp4HdrInf->sprite_usage != 2) {
              Mp4Getbits(_ld,1);
            }
          }
          if (_MP4State->pMp4HdrInf->sprite_usage == 1) {
            return -1;
          }
          if ((visual_object_layer_verid != 1) && (_MP4State->pMp4HdrInf->shape != 0)) {
            Mp4Getbits(_ld,1);
          }
          iVar4 = Mp4Getbits(_ld,1);
          if (iVar4 != 0) {
            return -1;
          }
          _MP4State->pMp4HdrInf->quant_precision = 5;
          if (_MP4State->pMp4HdrInf->shape == 3) {
            Mp4Getbits(_ld,1);
            Mp4Getbits(_ld,1);
            Mp4Getbits(_ld,1);
          }
          sVar5 = Mp4Getbits(_ld,1);
          _MP4State->pMp4HdrInf->quant_type = sVar5;
          if (_MP4State->pMp4HdrInf->quant_type != 0) {
            sVar5 = Mp4Getbits(_ld,1);
            _MP4State->pMp4HdrInf->load_intra_quant_matrix = sVar5;
            if (_MP4State->pMp4HdrInf->load_intra_quant_matrix == 0) {
              memcpy(_MP4State->pMp4HdrInf->intra_quant_matrix,&intra_quant_matrix,0x100);
            }
            else {
              k = 0;
              iVar4 = k;
              do {
                k = iVar4;
                uVar6 = Mp4Getbits(_ld,8);
                _MP4State->pMp4HdrInf->intra_quant_matrix
                [*(uint *)(&mp4_zig_zag_scan + (long)k * 4)] = uVar6;
                iVar4 = k + 1;
                if (0x3f < iVar4) break;
              } while (uVar6 != 0);
              if (iVar4 < 0x40) {
                iVar4 = k;
              }
              k = iVar4;
              for (i = k; i < 0x40; i = i + 1) {
                _MP4State->pMp4HdrInf->intra_quant_matrix
                [*(uint *)(&mp4_zig_zag_scan + (long)i * 4)] =
                     _MP4State->pMp4HdrInf->intra_quant_matrix
                     [*(uint *)(&mp4_zig_zag_scan + (long)(k + -1) * 4)];
              }
            }
            sVar5 = Mp4Getbits(_ld,1);
            _MP4State->pMp4HdrInf->load_nonintra_quant_matrix = sVar5;
            if (_MP4State->pMp4HdrInf->load_nonintra_quant_matrix == 0) {
              memcpy(_MP4State->pMp4HdrInf->nonintra_quant_matrix,&nonintra_quant_matrix,0x100);
            }
            else {
              k_1 = 0;
              iVar4 = k_1;
              do {
                k_1 = iVar4;
                uVar6 = Mp4Getbits(_ld,8);
                _MP4State->pMp4HdrInf->nonintra_quant_matrix
                [*(uint *)(&mp4_zig_zag_scan + (long)k_1 * 4)] = uVar6;
                iVar4 = k_1 + 1;
                if (0x3f < iVar4) break;
              } while (uVar6 != 0);
              if (iVar4 < 0x40) {
                iVar4 = k_1;
              }
              k_1 = iVar4;
              for (i_1 = k_1; i_1 < 0x40; i_1 = i_1 + 1) {
                _MP4State->pMp4HdrInf->nonintra_quant_matrix
                [*(uint *)(&mp4_zig_zag_scan + (long)i_1 * 4)] =
                     _MP4State->pMp4HdrInf->nonintra_quant_matrix
                     [*(uint *)(&mp4_zig_zag_scan + (long)(k_1 + -1) * 4)];
              }
            }
          }
          if (visual_object_layer_verid == 1) {
            _MP4State->pMp4HdrInf->quarter_pixel = 0;
          }
          else {
            sVar5 = Mp4Getbits(_ld,1);
            _MP4State->pMp4HdrInf->quarter_pixel = sVar5;
          }
          sVar5 = Mp4Getbits(_ld,1);
          _MP4State->pMp4HdrInf->complexity_estimation_disable = sVar5;
          if (_MP4State->pMp4HdrInf->complexity_estimation_disable == 0) {
            getcomplexityestimationhdr(_ld,_MP4State);
          }
          sVar5 = Mp4Getbits(_ld,1);
          _MP4State->pMp4HdrInf->resync_marker_disable = sVar5;
          sVar5 = Mp4Getbits(_ld,1);
          _MP4State->pMp4HdrInf->data_partitioning = sVar5;
          if (_MP4State->pMp4HdrInf->data_partitioning != 0) {
            sVar5 = Mp4Getbits(_ld,1);
            _MP4State->pMp4HdrInf->reversible_vlc = sVar5;
          }
          if (visual_object_layer_verid != 1) {
            sVar5 = Mp4Getbits(_ld,1);
            _MP4State->pMp4HdrInf->newpred_enable = sVar5;
            if (_MP4State->pMp4HdrInf->newpred_enable != 0) {
              return -1;
            }
            Mp4Getbits(_ld,1);
          }
          sVar5 = Mp4Getbits(_ld,1);
          _MP4State->pMp4HdrInf->scalability = sVar5;
          if ((_MP4State->pMp4HdrInf->scalability != 0) &&
             (_MP4State->pMp4HdrInf->userDataCodecVersion != 0x19c)) {
            return -1;
          }
        }
        Mp4Bytealign(_ld);
        iVar4 = Mp4Showbits(_ld,0x18);
        if ((iVar4 != 1) && (iVar3 = Mp4Showbits(_ld,0x20), iVar3 == 1)) {
          Mp4NextStartCode(_ld);
        }
        iVar4 = Mp4Showbits(_ld,0x20);
        if (iVar4 == 0x1b2) {
          Mp4GetUsrHdr(_ld,_MP4State);
        }
        _MP4State->pMp4HdrInf->tframe = -1;
        sVar1 = 0;
      }
    }
    else {
      sVar1 = -1;
    }
  }
  else {
    sVar1 = 0;
  }
  return sVar1;
}

