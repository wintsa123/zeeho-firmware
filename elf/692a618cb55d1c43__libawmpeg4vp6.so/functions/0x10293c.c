// 功能：功能未能确认；可见对 MotionVector、cdc_malloc 的调用。
// rea decompile_all
// name: Mp4Vp6MallocDecodeBuffer
// address: 0x10293c
// body: available
// range: 0x10293c-0x1035a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: afa681783e3ba5466788966f714838477fd1621be6d013a9c851ad5bd9de6c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Mp4Vp6MallocDecodeBuffer(Mp4DecCtx *p,Mp4DecState *s)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  u8 uVar7;
  s32 sVar8;
  Mp4HeaderInf *pMVar9;
  void *pvVar10;
  Mp4Vp62Inf *pMVar11;
  Mp4DecBufInfo *pMVar12;
  s32 *psVar13;
  s16 *psVar14;
  MotionVector (*paMVar15) [6];
  u8 *puVar16;
  Mp4DecState *s_local;
  Mp4DecCtx *p_local;
  s32 v;
  Mp4Vp62Inf *pVP62;
  u32 size_data_offset;
  u32 size_fieldrefmap;
  u32 size_fieldpredictedmap;
  u32 size_mv;
  u32 size_cbp_store;
  u32 size_codedmap;
  u32 size_deblkBuf;
  u32 size_fdc_qac;
  u32 size_nc_flag;
  u32 size_mbh;
  u32 y;
  u32 x;
  s32 i;
  
  s->memops = (p->vconfig).memops;
  pMVar9 = (Mp4HeaderInf *)cdc_malloc(0x14,"Mp4Vp6MallocDecodeBuffer",0x6b);
  s->pMp4HdrInf = pMVar9;
  if (s->pMp4HdrInf == (Mp4HeaderInf *)0x0) {
    sVar8 = -1;
  }
  else {
    memset(s->pMp4HdrInf,0,0x14);
    s->width = (s16)(p->videoStreamInfo).nWidth;
    s->height = (s16)(p->videoStreamInfo).nHeight;
    s->pMp4HdrInf->mb_xsize = (s16)(s->width + 0xf >> 4);
    s->pMp4HdrInf->mb_ysize = (s16)(s->height + 0xf >> 4);
    s->pMp4HdrInf->width = s->pMp4HdrInf->mb_xsize << 4;
    s->pMp4HdrInf->height = s->pMp4HdrInf->mb_ysize << 4;
    s->pMp4HdrInf->mba_size = (int)s->pMp4HdrInf->mb_xsize * (int)s->pMp4HdrInf->mb_ysize;
    x = (u32)s->pMp4HdrInf->mb_xsize;
    if ((x & 1) != 0) {
      x = x + 1;
    }
    y = (u32)s->pMp4HdrInf->mb_ysize;
    if ((y & 1) != 0) {
      y = y + 1;
    }
    size_mbh = y << 0xb;
    size_nc_flag = y << 4;
    if (0x800 < s->width) {
      size_mbh = y << 0xc;
      size_nc_flag = y << 5;
    }
    pvVar10 = CdcMemPalloc(s->memops,size_mbh,(p->vconfig).veOpsS,(p->vconfig).pVeOpsSelf);
    s->mbhBuf = (size_addr)pvVar10;
    if (s->mbhBuf == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for mbh information fail.\n\x1b[0m\n",
               _mp4qcinput_reg84,"cedarc","Mp4Vp6MallocDecodeBuffer",0x96);
      }
      sVar8 = -1;
    }
    else {
      pvVar10 = CdcMemPalloc(s->memops,x << 6,(p->vconfig).veOpsS,(p->vconfig).pVeOpsSelf);
      s->fdcQacBuf = (size_addr)pvVar10;
      if (s->fdcQacBuf == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for fdc and qac information fail.\n\x1b[0m\n"
                 ,_mp4qcinput_reg84,"cedarc","Mp4Vp6MallocDecodeBuffer",0x9f);
        }
        sVar8 = -1;
      }
      else {
        pvVar10 = CdcMemPalloc(s->memops,size_nc_flag,(p->vconfig).veOpsS,(p->vconfig).pVeOpsSelf);
        s->ncFagBuf = (size_addr)pvVar10;
        if (s->ncFagBuf == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for nc flag fail.\n\x1b[0m\n",
                   _mp4qcinput_reg84,"cedarc","Mp4Vp6MallocDecodeBuffer",0xa9);
          }
          sVar8 = -1;
        }
        else {
          if ((p->videoStreamInfo).eCodecFormat == 0x111) {
            pMVar11 = (Mp4Vp62Inf *)cdc_malloc(0xd50,"Mp4Vp6MallocDecodeBuffer",0xb0);
            s->pVp6Pars = pMVar11;
            if (s->pVp6Pars == (Mp4Vp62Inf *)0x0) {
              return -1;
            }
            pMVar11 = s->pVp6Pars;
            pMVar11->frameType = 0;
            pMVar11->tagFrame = 0;
            pMVar11->movieWidth = 0;
            pMVar11->movieHeight = 0;
            pMVar11->useInterlacing = 0;
            pMVar11->quantizer = 0;
            pMVar11->lastQuantizer = -1;
            pMVar11->blockCopyFiltering = 0;
            pMVar11->blockCopyFilterMode = 0;
            pMVar11->maxVectorLength = 0;
            pMVar11->log2_max_vector_length_plus1 = 0;
            pMVar11->VP62_SampleVarianceThreshold = 0;
            pMVar11->filterSelection = 0;
            pMVar11->ilProb = 0;
            for (i = 0; i < 0x400; i = i + 1) {
              iVar5 = i + -0x200;
              if (iVar5 < 0) {
                uVar7 = '\0';
              }
              else if (iVar5 < 0x100) {
                uVar7 = (u8)iVar5;
              }
              else {
                uVar7 = 0xff;
              }
              pMVar11->clip0to255[i] = uVar7;
            }
          }
          if (((((p->videoStreamInfo).eCodecFormat != 0x108) &&
               ((p->videoStreamInfo).eCodecFormat != 0x109)) &&
              ((p->videoStreamInfo).eCodecFormat != 0x10a)) &&
             (((p->videoStreamInfo).eCodecFormat != 0x10c &&
              ((p->videoStreamInfo).eCodecFormat != 0x111)))) {
            pMVar12 = (Mp4DecBufInfo *)cdc_malloc(0x60,"Mp4Vp6MallocDecodeBuffer",0xd4);
            s->pMp4DecBuf = pMVar12;
            if (s->pMp4DecBuf == (Mp4DecBufInfo *)0x0) {
              return -1;
            }
            s->pMp4DecBuf->codedmap_stride = s->pMp4HdrInf->mb_xsize + 1;
            s->pMp4DecBuf->modemap_stride = s->pMp4HdrInf->mb_xsize + 2;
            s->pMp4DecBuf->cbp_store_stride = s->pMp4HdrInf->mb_xsize + 1;
            s->pMp4DecBuf->quant_store_stride = s->pMp4HdrInf->mb_xsize + 1;
            s->pMp4DecBuf->MV_stride = s->pMp4HdrInf->mb_xsize + 2;
            s->pMp4DecBuf->fieldpredictedmap_stride = s->pMp4HdrInf->mb_xsize + 1;
            s->pMp4DecBuf->fieldrefmap_stride = s->pMp4HdrInf->mb_xsize * 2;
            uVar1 = (s->pMp4HdrInf->mb_ysize + 1) * (s->pMp4HdrInf->mb_xsize + 1) * 4;
            uVar6 = (s->pMp4HdrInf->mb_ysize + 1) * (s->pMp4HdrInf->mb_xsize + 1) * 2;
            uVar3 = (s->pMp4HdrInf->mb_ysize + 1) * (s->pMp4HdrInf->mb_xsize + 2) * 0x30;
            uVar2 = (s->pMp4HdrInf->mb_ysize + 1) * (s->pMp4HdrInf->mb_xsize + 1) * 4;
            uVar4 = s->pMp4HdrInf->mb_ysize * 2 * (int)s->pMp4HdrInf->mb_xsize;
            pMVar12 = s->pMp4DecBuf;
            psVar13 = (s32 *)cdc_malloc(uVar1,"Mp4Vp6MallocDecodeBuffer",0xea);
            pMVar12->codedmap = psVar13;
            if (s->pMp4DecBuf->codedmap == (s32 *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for codedmap fail.\n\x1b[0m\n",
                       _mp4qcinput_reg84,"cedarc","Mp4Vp6MallocDecodeBuffer",0xed);
              }
              return -1;
            }
            memset(s->pMp4DecBuf->codedmap,0xff,(ulong)uVar1);
            pMVar12 = s->pMp4DecBuf;
            psVar14 = (s16 *)cdc_malloc(uVar6,"Mp4Vp6MallocDecodeBuffer",0xf2);
            pMVar12->cbp_store = psVar14;
            if (s->pMp4DecBuf->cbp_store == (s16 *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for cbp_store fail.\n\x1b[0m\n",
                       _mp4qcinput_reg84,"cedarc","Mp4Vp6MallocDecodeBuffer",0xf5);
              }
              return -1;
            }
            memset(s->pMp4DecBuf->cbp_store,0,(ulong)uVar6);
            pMVar12 = s->pMp4DecBuf;
            paMVar15 = (MotionVector (*) [6])cdc_malloc(uVar3,"Mp4Vp6MallocDecodeBuffer",0xfa);
            pMVar12->MV = paMVar15;
            if (s->pMp4DecBuf->MV == (MotionVector (*) [6])0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for MV fail.\n\x1b[0m\n",
                       _mp4qcinput_reg84,"cedarc","Mp4Vp6MallocDecodeBuffer",0xfd);
              }
              return -1;
            }
            memset(s->pMp4DecBuf->MV,0,(ulong)uVar3);
            pMVar12 = s->pMp4DecBuf;
            paMVar15 = (MotionVector (*) [6])cdc_malloc(uVar3,"Mp4Vp6MallocDecodeBuffer",0x102);
            pMVar12->MV_field = paMVar15;
            if (s->pMp4DecBuf->MV_field == (MotionVector (*) [6])0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for MV_field fail.\n\x1b[0m\n",
                       _mp4qcinput_reg84,"cedarc","Mp4Vp6MallocDecodeBuffer",0x105);
              }
              return -1;
            }
            memset(s->pMp4DecBuf->MV_field,0,(ulong)uVar3);
            pMVar12 = s->pMp4DecBuf;
            paMVar15 = (MotionVector (*) [6])cdc_malloc(uVar3,"Mp4Vp6MallocDecodeBuffer",0x10a);
            pMVar12->MVBack = paMVar15;
            if (s->pMp4DecBuf->MVBack == (MotionVector (*) [6])0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for MVBack fail.\n\x1b[0m\n",
                       _mp4qcinput_reg84,"cedarc","Mp4Vp6MallocDecodeBuffer",0x10d);
              }
              return -1;
            }
            memset(s->pMp4DecBuf->MVBack,0,(ulong)uVar3);
            pMVar12 = s->pMp4DecBuf;
            psVar13 = (s32 *)cdc_malloc(uVar2,"Mp4Vp6MallocDecodeBuffer",0x112);
            pMVar12->fieldpredictedmap = psVar13;
            if (s->pMp4DecBuf->fieldpredictedmap == (s32 *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for fieldpredictedmap fail.\n\x1b[0m\n"
                       ,_mp4qcinput_reg84,"cedarc","Mp4Vp6MallocDecodeBuffer",0x115);
              }
              return -1;
            }
            memset(s->pMp4DecBuf->fieldpredictedmap,0,(ulong)uVar2);
            pMVar12 = s->pMp4DecBuf;
            puVar16 = (u8 *)cdc_malloc(uVar4,"Mp4Vp6MallocDecodeBuffer",0x11a);
            pMVar12->fieldrefmap = puVar16;
            if (s->pMp4DecBuf->fieldrefmap == (u8 *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for fieldrefmap fail.\n\x1b[0m\n"
                       ,_mp4qcinput_reg84,"cedarc","Mp4Vp6MallocDecodeBuffer",0x11d);
              }
              return -1;
            }
            memset(s->pMp4DecBuf->fieldrefmap,0,(ulong)uVar4);
            if ((p->videoStreamInfo).eCodecFormat == 0x10d) {
              pMVar12 = s->pMp4DecBuf;
              psVar13 = (s32 *)cdc_malloc(0x400,"Mp4Vp6MallocDecodeBuffer",0x124);
              pMVar12->data_offset = psVar13;
              if (s->pMp4DecBuf->data_offset == (s32 *)0x0) {
                return -1;
              }
              memset(s->pMp4DecBuf->data_offset,0,0x400);
            }
          }
          sVar8 = 0;
        }
      }
    }
  }
  return sVar8;
}

