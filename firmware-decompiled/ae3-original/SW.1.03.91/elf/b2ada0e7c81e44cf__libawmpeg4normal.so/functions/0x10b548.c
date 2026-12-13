// 功能：功能未能确认；可见对 Mp4Initbits、Mp4Getbits 的调用。
// rea decompile_all
// name: mp4_set_stream_normal
// address: 0x10b548
// body: available
// range: 0x10b548-0x10bf7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 mp4_set_stream_normal(Mp4DecCtx *ctx,VideoStreamDataInfo *stream)

{
  Mp4Stream *_ld;
  u8 *puVar1;
  uint param6;
  s16 sVar2;
  short sVar3;
  int param5;
  int param6_00;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  s32 sVar8;
  Mp4DecState *_MP4State;
  u8 *puVar9;
  char *pcVar10;
  VideoStreamDataInfo *stream_local;
  Mp4DecCtx *ctx_local;
  u32 temPicHeightN;
  u32 temPicWidthN;
  u32 temPicHeight;
  u32 temPicWidth;
  s16 err;
  s32 parser_fps;
  u8 *vbv_end;
  u32 vbv_size;
  u8 *vbv_base;
  s32 ret;
  Mp4Stream *ld;
  Mp4DecState *s;
  u32 picHeight;
  u32 picWidth;
  u32 len;
  u8 *pv;
  
  _MP4State = ctx->s;
  _ld = &_MP4State->Mp4BitsStream;
  puVar9 = ctx->pStreamBufferBase;
  puVar1 = puVar9 + ((ulong)ctx->nStreamBufferSize - 1);
  pcVar10 = stream->pData;
  param5 = (int)_MP4State->width;
  param6_00 = (int)_MP4State->height;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 1-###pMp4HdrInf->width: %d, pMp4HdrInf->height: %d\n",
           _Mp4ResetSwBitsStatus,"cedarc","mp4_set_stream_normal",0x39,
           (uint)_MP4State->pMp4HdrInf->width,(uint)_MP4State->pMp4HdrInf->height);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 2-###s->width: %d, s->height: %d\n",_Mp4ResetSwBitsStatus,"cedarc",
           "mp4_set_stream_normal",0x3a,param5,param6_00);
  }
  Mp4Initbits(_ld,pcVar10,0xc,puVar9,puVar1);
  uVar4 = Mp4Getbits(_ld,8);
  iVar5 = Mp4Getbits(_ld,8);
  iVar6 = Mp4Getbits(_ld,8);
  iVar7 = Mp4Getbits(_ld,8);
  len = uVar4 | iVar5 << 8 | iVar6 << 0x10 | iVar7 << 0x18;
  if (len + 4 == ctx->data_len) {
    if (puVar1 < pcVar10 + 4) {
      pv = puVar9 + (long)(pcVar10 + (3 - (long)puVar1));
    }
    else {
      pv = (u8 *)(pcVar10 + 4);
    }
    ctx->stream_data_format = '\0';
  }
  else {
    pv = (u8 *)stream->pData;
    len = ctx->data_len;
    ctx->stream_data_format = '\x01';
  }
  Mp4Initbits(_ld,pv,len,puVar9,puVar1);
  if ((ctx->videoStreamInfo).eCodecFormat == 0x10c) {
    _MP4State->isSorenssonH263 = '\x01';
  }
  else {
    _MP4State->isSorenssonH263 = '\0';
  }
  _MP4State->pMp4HdrInf->gob_number = 0;
  if (((len < 3) && (*pv == '\x7f')) || (len == 0)) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: Mpeg4 decode frame failed, stuffing chunk! len=%d\n\n",_Mp4Bitpos,
             "cedarc","mp4_set_stream_normal",0x62,len);
    }
    _MP4State->notCodedFrmCnt = _MP4State->notCodedFrmCnt + 1;
    sVar8 = -1;
  }
  else {
    _MP4State->pXvidInf->prefixed = 0;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: s->isSorenssonH263: %d\n",_Mp4ResetSwBitsStatus,"cedarc",
             "mp4_set_stream_normal",0x69,(uint)_MP4State->isSorenssonH263);
    }
    if (_MP4State->isSorenssonH263 == '\0') {
      Mp4GetVosHdr(_ld,_MP4State);
      sVar2 = Mp4GetVsoHdr(_ld,_MP4State);
      if (sVar2 != 0) {
        sVar3 = Mp4Bytealign(_ld);
        if (sVar3 == 8) {
          _MP4State->pXvidInf->prefixed = 1;
        }
        while (iVar5 = Mp4Showbits(_ld,0x18), iVar5 != 1) {
          Mp4Getbits(_ld,8);
        }
        while (iVar5 = Mp4Showbits(_ld,0x20), iVar5 == 0x1b2) {
          Mp4GetUsrHdr(_ld,_MP4State);
        }
      }
      sVar2 = Mp4GetVolHdr(_ld,_MP4State);
      if (sVar2 < 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Mpeg4 decode frame failed, get vol header failed(%d)!\n\n",
                 _Mp4Bitpos,"cedarc","mp4_set_stream_normal",0x7e,(int)sVar2);
        }
        return -1;
      }
      iVar5 = (ctx->videoStreamInfo).nFrameRate / 1000;
      if (((((_MP4State->newfrmrate != 0) && (iVar5 != 0xf)) &&
           ((iVar5 != 0x17 && ((iVar5 != 0x18 && (iVar5 != 0x19)))))) && (iVar5 != 0x1d)) &&
         (((iVar5 != 0x1e && (iVar5 != 0x3b)) && (iVar5 != 0x3c)))) {
        Mp4UpdateFramerate(ctx,_MP4State->newfrmrate);
        _MP4State->newfrmrate = 0;
      }
    }
    if (_MP4State->isSorenssonH263 == '\0') {
      Mp4GetShvHdr(_ld,_MP4State);
    }
    else {
      Mp4GetFlvPicHdr(_ld,_MP4State);
    }
    if ((_MP4State->pMp4HdrInf->data_partitioning == 1) ||
       (_MP4State->pMp4HdrInf->reversible_vlc == 1)) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: Mpeg4 decode frame failed, data_partitioning(%d), reversible_vlc(%d)!\n\n"
               ,_Mp4Bitpos,"cedarc","mp4_set_stream_normal",0x95,
               _MP4State->pMp4HdrInf->data_partitioning,_MP4State->pMp4HdrInf->reversible_vlc);
      }
      sVar8 = -1;
    }
    else {
      if ((_MP4State->pMp4HdrInf->shape != 0) && (iVar5 = Mp4Showbits(_ld,0x20), iVar5 == 0x1c3)) {
        Mp4Getbits(_ld,0x20);
        while (iVar5 = Mp4Showbits(_ld,0x18), iVar5 != 1) {
          Mp4Getbits(_ld,8);
        }
      }
      if (_MP4State->isSorenssonH263 == '\0') {
        Mp4GetGopHdr(_ld,_MP4State);
      }
      if ((_MP4State->pMp4HdrInf->short_video_header == 0) &&
         (sVar2 = Mp4GetVopHdr(_ld,_MP4State), sVar2 < 0)) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Mpeg4 decode frame failed, get vop header failed(%d)!\n\n",
                 _Mp4Bitpos,"cedarc","mp4_set_stream_normal",0xab,(int)sVar2);
        }
        sVar8 = -1;
      }
      else {
        ctx->data_len = len;
        if (_MP4State->pMp4HdrInf->prediction_type == '\0') {
          _MP4State->pXvidInf->history_prefixed = (uint)(_MP4State->pXvidInf->prefixed != 0);
        }
        if (_MP4State->pMp4HdrInf->vop_coded == '\0') {
          if (_MP4State->chunkExtraFrmCnt == 0) {
            _MP4State->notCodedFrmCnt = _MP4State->notCodedFrmCnt + 1;
          }
          else {
            _MP4State->chunkExtraFrmCnt = _MP4State->chunkExtraFrmCnt - 1;
          }
          sVar8 = -1;
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: s->pMp4HdrInf->width: %d,s->pMp4HdrInf->height: %d\n",
                   _Mp4ResetSwBitsStatus,"cedarc","mp4_set_stream_normal",0xc3,
                   (uint)_MP4State->pMp4HdrInf->width,(uint)_MP4State->pMp4HdrInf->height);
          }
          if ((param5 == 0) || (param6_00 == 0)) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: first get mp4 wxh!\n",_Mp4ResetSwBitsStatus,"cedarc",
                     "mp4_set_stream_normal",0xda);
            }
          }
          else {
            uVar4 = _MP4State->pMp4HdrInf->width + 0xf & 0xfffffff0;
            param6 = _MP4State->pMp4HdrInf->height + 0xf & 0xfffffff0;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: temPicWidth: %d,temPicHeight: %d\n",_Mp4ResetSwBitsStatus,
                     "cedarc","mp4_set_stream_normal",0xd0,uVar4,param6);
            }
            if (((param5 + 0xfU & 0xfffffff0) != uVar4) ||
               ((param6_00 + 0xfU & 0xfffffff0) != param6)) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: the width or height of the new frame is changed.\n\n",
                       _Mp4Bitpos,"cedarc","mp4_set_stream_normal",0xd4);
              }
              return 6;
            }
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: ####bMallocFrmBufFlag: %d\n",_Mp4ResetSwBitsStatus,"cedarc",
                   "mp4_set_stream_normal",0xdd,(uint)_MP4State->bMallocFrmBufFlag);
          }
          if (_MP4State->bMallocFrmBufFlag == '\0') {
            sVar8 = Mp4MallocBuffer(ctx,_MP4State);
            if (sVar8 < 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mMp4 Malloc Buffer Failed.\x1b[0m\n",
                       _mp4sdcx_reg78,"cedarc","mp4_set_stream_normal",0xe3);
              }
              return -1;
            }
            _MP4State->bMallocFrmBufFlag = '\x01';
            Mp4SetBuffer(_MP4State);
            Mp4SetPicSize(_MP4State);
          }
          sVar8 = 0;
        }
      }
    }
  }
  return sVar8;
}

