// 功能：功能未能确认；可见对 Mp4Initbits、Mp4GetRmPicHdr 的调用。
// rea decompile_all
// name: mp4_set_stream_rxg2
// address: 0x10652c
// body: available
// range: 0x10652c-0x106b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 mp4_set_stream_rxg2(Mp4DecCtx *ctx,VideoStreamDataInfo *stream)

{
  Mp4Stream *_ld;
  u8 *puVar1;
  u8 *puVar2;
  byte bVar3;
  u8 uVar4;
  u8 uVar5;
  u8 uVar6;
  int iVar7;
  s32 sVar8;
  uint uVar9;
  Mp4DecState *_MP4State;
  u8 *puVar10;
  VideoStreamDataInfo *stream_local;
  Mp4DecCtx *ctx_local;
  u32 packet_len;
  u32 packet_id;
  u8 *vbv_end;
  u32 vbv_size;
  u8 *vbv_base;
  Mp4Stream *ld;
  Mp4DecState *s;
  u32 display_time;
  u32 i;
  u32 len;
  u8 *pv;
  
  _MP4State = ctx->s;
  _ld = &_MP4State->Mp4BitsStream;
  puVar10 = ctx->pStreamBufferBase;
  uVar9 = ctx->nStreamBufferSize;
  puVar2 = puVar10 + ((ulong)uVar9 - 1);
  pv = (u8 *)(stream->pData + 1);
  _MP4State->pMp4HdrInf->packet_num = (ushort)(byte)*stream->pData;
  if (0 < (long)pv - (long)puVar2) {
    pv = pv + -(ulong)uVar9;
  }
  len = 0;
  i = 0;
  while( true ) {
    if ((uint)(int)_MP4State->pMp4HdrInf->packet_num <= i) {
      _MP4State->pMp4DecBuf->data_offset[i] = 0;
      pv = (u8 *)(stream->pData + 6);
      if (0 < (long)pv - (long)puVar2) {
        pv = pv + -(ulong)uVar9;
      }
      _MP4State->nValidDataOffset = (int)pv - (int)puVar10;
      Mp4Initbits(_ld,pv,len - 6,puVar10,puVar2);
      Mp4GetRmPicHdr(_ld,_MP4State);
      Mp4H263GetGopHdr(_ld,_MP4State);
      _MP4State->h263_aic = _MP4State->pH263Inf->h263_aic_bak;
      init_platform_vld(_MP4State);
      if ((_MP4State->pH263Inf->rvVersion == 0x15) || (_MP4State->pH263Inf->rvVersion == 0x16)) {
        sVar8 = Mp4Showbits(_ld,2);
        _MP4State->pMp4HdrInf->picture_coding_type = sVar8;
        if ((_MP4State->pMp4HdrInf->picture_coding_type == 0) ||
           (_MP4State->pMp4HdrInf->picture_coding_type == 1)) {
          _MP4State->pMp4HdrInf->prediction_type = '\0';
          _MP4State->pMp4HdrInf->picture_coding_type = 0;
          _MP4State->pH263Inf->flag_disposable = 0;
          _MP4State->pMp4HdrInf->bSwVld = '\0';
        }
        else if (_MP4State->pMp4HdrInf->picture_coding_type == 2) {
          _MP4State->pMp4HdrInf->picture_coding_type = 1;
          _MP4State->pMp4HdrInf->prediction_type = '\x01';
          _MP4State->pH263Inf->flag_disposable = 0;
          if (_MP4State->h263_aic != 0) {
            _MP4State->h263_aic = 0;
          }
          _MP4State->pMp4HdrInf->bSwVld = '\0';
        }
        else if (_MP4State->pMp4HdrInf->picture_coding_type == 3) {
          _MP4State->pMp4HdrInf->picture_coding_type = 2;
          _MP4State->pMp4HdrInf->prediction_type = '\x02';
          _MP4State->pH263Inf->flag_disposable = 1;
          if (_MP4State->h263_aic != 0) {
            _MP4State->h263_aic = 0;
          }
          _MP4State->pMp4HdrInf->bSwVld = '\x01';
        }
        uVar9 = Mp4Showbits(_ld,0x18);
        if (_MP4State->pH263Inf->rvVersion == 0x15) {
          display_time = uVar9 >> 8 & 0xff;
        }
        else {
          display_time = uVar9 >> 2 & 0x1fff;
        }
        if (_MP4State->pMp4HdrInf->picture_coding_type == 2) {
          _MP4State->pMp4HdrInf->trb = display_time - _MP4State->pMp4HdrInf->display_time_prev;
          if (_MP4State->pMp4HdrInf->trb < 0) {
            _MP4State->pMp4HdrInf->trb = _MP4State->pMp4HdrInf->trb + 0x2000;
          }
        }
        else {
          _MP4State->pMp4HdrInf->display_time_prev = _MP4State->pMp4HdrInf->display_time_next;
          _MP4State->pMp4HdrInf->display_time_next = display_time;
          if ((display_time != _MP4State->pMp4HdrInf->display_time_prev) &&
             (_MP4State->pMp4HdrInf->trd =
                   _MP4State->pMp4HdrInf->display_time_next -
                   _MP4State->pMp4HdrInf->display_time_prev, _MP4State->pMp4HdrInf->trd < 0)) {
            _MP4State->pMp4HdrInf->trd = _MP4State->pMp4HdrInf->trd + 0x2000;
          }
        }
      }
      ctx->data_len = len - 6;
      return 0;
    }
    puVar1 = pv + 1;
    bVar3 = *pv;
    pv = puVar1;
    if (0 < (long)puVar1 - (long)puVar2) {
      pv = puVar1 + -(ulong)uVar9;
    }
    if ((uint)bVar3 != i + 1) break;
    _MP4State->pMp4DecBuf->data_offset[i] = len;
    puVar1 = pv + 1;
    uVar4 = *pv;
    pv = puVar1;
    if (0 < (long)puVar1 - (long)puVar2) {
      pv = puVar1 + -(ulong)uVar9;
    }
    puVar1 = pv + 1;
    uVar5 = *pv;
    pv = puVar1;
    if (0 < (long)puVar1 - (long)puVar2) {
      pv = puVar1 + -(ulong)uVar9;
    }
    puVar1 = pv + 1;
    uVar6 = *pv;
    pv = puVar1;
    if (0 < (long)puVar1 - (long)puVar2) {
      pv = puVar1 + -(ulong)uVar9;
    }
    puVar1 = pv + 1;
    iVar7 = CONCAT13(*pv,CONCAT12(uVar6,CONCAT11(uVar5,uVar4)));
    pv = puVar1;
    if (0 < (long)puVar1 - (long)puVar2) {
      pv = puVar1 + -(ulong)uVar9;
    }
    len = iVar7 + len + 6;
    pv = pv + (iVar7 + 1);
    if (0 < (long)pv - (long)puVar2) {
      pv = pv + -(ulong)uVar9;
    }
    i = i + 1;
  }
  return -1;
}

