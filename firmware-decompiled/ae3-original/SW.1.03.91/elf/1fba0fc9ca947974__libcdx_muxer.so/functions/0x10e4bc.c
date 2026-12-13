// 功能：功能未能确认；可见对 setTsVideoInfo、setTsAudioInfo 的调用。
// rea decompile_all
// name: __TsMuxerSetMediaInfo
// address: 0x10e4bc
// body: available
// range: 0x10e4bc-0x10ebcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __TsMuxerSetMediaInfo(CdxMuxerT *mux,CdxMuxerMediaInfoT *p_media_info)

{
  int iVar1;
  void *pvVar2;
  CdxMuxerOpsS *__s;
  _func_cdx_int32_CdxMuxerT_ptr_CdxMuxerMediaInfoT_ptr *p_Var3;
  CdxMuxerOpsS *pCVar4;
  undefined4 *__s_00;
  _func_cdx_int32_CdxMuxerT_ptr_uchar_ptr_int_int *__s_01;
  CdxMuxerMediaInfoT *p_media_info_local;
  CdxMuxerT *mux_local;
  MpegTSService *service;
  MpegTSWriteStream *ts_st;
  AVStream *st;
  TsWriter *ts;
  TsMuxContext *impl;
  int i;
  
  pvVar2 = malloc(0x2f000);
  *(void **)(mux + 10) = pvVar2;
  if (*(long *)(mux + 10) == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mimpl->cache_in_ts_stream malloc failed\n\x1b[0m\n",
             _pthread_cond_wait,"awplayer","__TsMuxerSetMediaInfo",0x52);
    }
    iVar1 = -1;
  }
  else {
    __s = malloc(0x98);
    if (__s == (CdxMuxerOpsS *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mimpl->priv_data malloc failed\n\x1b[0m\n",
               _pthread_cond_wait,"awplayer","__TsMuxerSetMediaInfo",0x58);
      }
      iVar1 = -1;
    }
    else {
      memset(__s,0,0x98);
      mux[1].ops = __s;
      __s[1].control = (_func_cdx_int32_CdxMuxerT_ptr_int_void_ptr *)0x0;
      *(undefined4 *)&__s[1].writePacket = 1;
      *(undefined4 *)&__s[1].writeTrailer = 0;
      *(undefined4 *)((long)&__s[1].writePacket + 4) = 1;
      *(undefined4 *)&__s->writeTrailer = 0x11;
      *(undefined4 *)((long)&__s->writeTrailer + 4) = 0xf;
      __s->control = TsSectionWritePacket;
      __s->close = (_func_cdx_int32_CdxMuxerT_ptr *)mux;
      *(undefined4 *)&__s->writeExtraData = 0;
      *(undefined4 *)((long)&__s->writeExtraData + 4) = 0xf;
      __s->writeHeader = TsSectionWritePacket;
      __s->writePacket = (_func_cdx_int32_CdxMuxerT_ptr_CdxMuxerPacketT_ptr *)mux;
      __s[1].close = *(_func_cdx_int32_CdxMuxerT_ptr **)(mux + 10);
      __s[1].setMediaInfo =
           (_func_cdx_int32_CdxMuxerT_ptr_CdxMuxerMediaInfoT_ptr *)(*(long *)(mux + 10) + 0x2efff);
      __s[2].writeTrailer = __s[1].close;
      __s[2].writePacket = (_func_cdx_int32_CdxMuxerT_ptr_CdxMuxerPacketT_ptr *)__s[2].writeTrailer;
      *(undefined4 *)&__s[2].writeExtraData = 0;
      *(undefined4 *)&__s[2].control = 0;
      __s[2].writeHeader = (_func_cdx_int32_CdxMuxerT_ptr *)0x0;
      *(undefined4 *)((long)&__s[1].writeExtraData + 4) = 200;
      *(undefined4 *)((long)&__s[1].writeHeader + 4) = 3;
      *(undefined4 *)&__s[1].writeHeader = *(undefined4 *)((long)&__s[1].writeHeader + 4);
      __s->setMediaInfo = (_func_cdx_int32_CdxMuxerT_ptr_CdxMuxerMediaInfoT_ptr *)0x0;
      p_Var3 = malloc(8);
      __s->setMediaInfo = p_Var3;
      if (__s->setMediaInfo == (_func_cdx_int32_CdxMuxerT_ptr_CdxMuxerMediaInfoT_ptr *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mts->services malloc failed\n\x1b[0m\n",
                 _pthread_cond_wait,"awplayer","__TsMuxerSetMediaInfo",0x7d);
        }
        iVar1 = -1;
      }
      else {
        pCVar4 = malloc(0x80000);
        mux[10].ops = pCVar4;
        if (mux[10].ops == (CdxMuxerOpsS *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mimpl->pes_buffer malloc failed\n\x1b[0m\n",
                   _pthread_cond_wait,"awplayer","__TsMuxerSetMediaInfo",0x83);
          }
          iVar1 = -1;
        }
        else {
          mux[0xb].type = 0x80000;
          *(undefined4 *)&mux[9].ops = 1;
          mux[0xb].ops = (CdxMuxerOpsS *)0x0;
          *(undefined4 *)((long)&mux[0xc].ops + 4) = 0;
          mux[4].type = CDX_MUXER_MOV;
          *(undefined8 *)(mux + 0xc) = 0;
          *(undefined4 *)&mux[0xc].ops = 1;
          mux[0xd].type = CDX_MUXER_TS;
          mux[0xd].ops = (CdxMuxerOpsS *)0x0;
          mux[0xe].type = CDX_MUXER_MOV;
          for (i = 0; i < 1; i = i + 1) {
            __s_00 = malloc(0x40);
            if (__s_00 == (undefined4 *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mts->services[%d] malloc failed\n\x1b[0m\n",
                       _pthread_cond_wait,"awplayer","__TsMuxerSetMediaInfo",0x97,(ulong)(uint)i);
              }
              return -1;
            }
            memset(__s_00,0,0x40);
            *(code **)(__s_00 + 2) = TsSectionWritePacket;
            *(CdxMuxerT **)(__s_00 + 4) = mux;
            __s_00[1] = 0xf;
            *__s_00 = 0x100;
            __s_00[0xc] = 0x1000;
            __s_00[6] = 1;
            *(undefined4 **)(__s->setMediaInfo + (long)i * 8) = __s_00;
          }
          for (i = 0; i < 2; i = i + 1) {
            pCVar4 = malloc(0x78);
            if (pCVar4 == (CdxMuxerOpsS *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mimpl->streams[%d] failed\n\x1b[0m\n",
                       _pthread_cond_wait,"awplayer","__TsMuxerSetMediaInfo",0xab,(ulong)(uint)i);
              }
              return -1;
            }
            memset(pCVar4,0,0x78);
            (&mux[4].ops)[i] = pCVar4;
            *(undefined4 *)((long)&(&mux[4].ops)[i][2].writeExtraData + 4) = 1;
            __s_01 = malloc(0xba0);
            if (__s_01 == (_func_cdx_int32_CdxMuxerT_ptr_uchar_ptr_int_int *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mst->priv_data malloc failed\n\x1b[0m\n",
                       _pthread_cond_wait,"awplayer","__TsMuxerSetMediaInfo",0xb4);
              }
              return -1;
            }
            memset(__s_01,0,0xba0);
            pCVar4[1].writeExtraData = __s_01;
            *(undefined8 *)__s_01 = *(undefined8 *)__s->setMediaInfo;
            *(int *)(__s_01 + 8) = i + 0x100;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: ts_st->pid: %x\n",_pthread_mutex_destroy,"awplayer",
                     "__TsMuxerSetMediaInfo",0xbc,*(uint *)(__s_01 + 8));
            }
            *(undefined8 *)(__s_01 + 0x18) = 0xffffffffffffffff;
            *(undefined8 *)(__s_01 + 0x20) = 0xffffffffffffffff;
            *(undefined4 *)(__s_01 + 0x14) = 1;
            *(undefined4 *)(__s_01 + 0xc) = 0xf;
            *(uint *)((long)&pCVar4->writePacket + 4) = (uint)(i != 0);
            if (*(int *)((long)&pCVar4->writePacket + 4) == 0) {
              *(undefined4 *)(__s_01 + 8) = 0x1011;
            }
            else {
              *(undefined4 *)(__s_01 + 8) = 0x1100;
            }
          }
          if ((p_media_info->videoNum == 0) ||
             (iVar1 = setTsVideoInfo((TsMuxContext *)mux,&p_media_info->video), iVar1 == 0)) {
            if ((p_media_info->audioNum == 0) ||
               (iVar1 = setTsAudioInfo((TsMuxContext *)mux,&p_media_info->audio), iVar1 == 0)) {
              iVar1 = 0;
            }
            else {
              iVar1 = -1;
            }
          }
          else {
            iVar1 = -1;
          }
        }
      }
    }
  }
  return iVar1;
}

