// 功能：功能未能确认；可见对 MotionVector、cdc_malloc 的调用。
// rea decompile_all
// name: Mp4Divx311MallocDecodeBuffer
// address: 0x105028
// body: available
// range: 0x105028-0x105ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Mp4Divx311MallocDecodeBuffer(Mp4DecCtx *p,Mp4Divx311DecState *s)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  s32 sVar6;
  Mp4HeaderInf *pMVar7;
  void *pvVar8;
  uint64_t uVar9;
  Mp4DecBufInfo *pMVar10;
  s32 *psVar11;
  s16 *psVar12;
  MotionVector (*paMVar13) [6];
  u8 *puVar14;
  Mp4Divx311Inf *pMVar15;
  Mp4Divx311DecState *s_local;
  Mp4DecCtx *p_local;
  u64 versionId;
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
  
  pMVar7 = (Mp4HeaderInf *)cdc_malloc(0x344,"Mp4Divx311MallocDecodeBuffer",0x79);
  s->pMp4HdrInf = pMVar7;
  if (s->pMp4HdrInf == (Mp4HeaderInf *)0x0) {
    sVar6 = -1;
  }
  else {
    memset(s->pMp4HdrInf,0,0x344);
    s->width = (s16)(p->videoStreamInfo).nWidth;
    s->height = (s16)(p->videoStreamInfo).nHeight;
    s->pMp4HdrInf->mb_xsize = (s16)(s->width + 0xf >> 4);
    s->pMp4HdrInf->mb_ysize = (s16)(s->height + 0xf >> 4);
    s->pMp4HdrInf->width = s->pMp4HdrInf->mb_xsize << 4;
    s->pMp4HdrInf->height = s->pMp4HdrInf->mb_ysize << 4;
    s->pMp4HdrInf->mba_size = (int)s->pMp4HdrInf->mb_xsize * (int)s->pMp4HdrInf->mb_ysize;
    pMVar7 = s->pMp4HdrInf;
    sVar6 = Mp4Log2ceil(s->pMp4HdrInf->mba_size);
    pMVar7->mb_in_vop_length = sVar6;
    s->pMp4HdrInf->resync_marker_disable = 1;
    s->memops = (ScMemOpsS *)(p->vconfig).memops;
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
    pvVar8 = CdcMemPalloc((ScMemOpsS *)(p->vconfig).memops,size_mbh,(p->vconfig).veOpsS,
                          (p->vconfig).pVeOpsSelf);
    s->mbhBuf = (size_addr)pvVar8;
    if (s->mbhBuf == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for mbh information fail.\n\x1b[0m\n",
               _Mp4Bitpos,"cedarc","Mp4Divx311MallocDecodeBuffer",0xa5);
      }
      sVar6 = -1;
    }
    else {
      pvVar8 = CdcMemPalloc((ScMemOpsS *)(p->vconfig).memops,x << 6,(p->vconfig).veOpsS,
                            (p->vconfig).pVeOpsSelf);
      s->fdcQacBuf = (size_addr)pvVar8;
      if (s->fdcQacBuf == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for fdc and qac information fail.\n\x1b[0m\n"
                 ,_Mp4Bitpos,"cedarc","Mp4Divx311MallocDecodeBuffer",0xae);
        }
        sVar6 = -1;
      }
      else {
        pvVar8 = CdcMemPalloc((ScMemOpsS *)(p->vconfig).memops,size_nc_flag,(p->vconfig).veOpsS,
                              (p->vconfig).pVeOpsSelf);
        s->ncFagBuf = (size_addr)pvVar8;
        if (s->ncFagBuf == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for nc flag fail.\n\x1b[0m\n",
                   _Mp4Bitpos,"cedarc","Mp4Divx311MallocDecodeBuffer",0xb8);
          }
          sVar6 = -1;
        }
        else {
          uVar9 = CdcVeGetIcVeVersion((p->vconfig).veOpsS,(p->vconfig).pVeOpsSelf);
          if (((uVar9 == 0x1625) || (uVar9 == 0x1651)) &&
             (((p->videoStreamInfo).eCodecFormat == 0x10e ||
              ((p->videoStreamInfo).eCodecFormat == 0x10f)))) {
            pvVar8 = CdcMemPalloc((ScMemOpsS *)(p->vconfig).memops,0x400,(p->vconfig).veOpsS,
                                  (p->vconfig).pVeOpsSelf);
            s->deblkBuf = (size_addr)pvVar8;
            if (s->deblkBuf == 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mallocate deblock fail.\n\x1b[0m\n",_Mp4Bitpos,
                       "cedarc","Mp4Divx311MallocDecodeBuffer",0xc6);
              }
              return -1;
            }
          }
          if (((((p->videoStreamInfo).eCodecFormat != 0x108) &&
               ((p->videoStreamInfo).eCodecFormat != 0x109)) &&
              ((p->videoStreamInfo).eCodecFormat != 0x10a)) &&
             (((p->videoStreamInfo).eCodecFormat != 0x10c &&
              ((p->videoStreamInfo).eCodecFormat != 0x111)))) {
            pMVar10 = (Mp4DecBufInfo *)cdc_malloc(0x60,"Mp4Divx311MallocDecodeBuffer",0xd3);
            s->pMp4DecBuf = pMVar10;
            if (s->pMp4DecBuf == (Mp4DecBufInfo *)0x0) {
              return -1;
            }
            memset(s->pMp4DecBuf,0,0x60);
            s->pMp4DecBuf->codedmap_stride = s->pMp4HdrInf->mb_xsize + 1;
            s->pMp4DecBuf->modemap_stride = s->pMp4HdrInf->mb_xsize + 2;
            s->pMp4DecBuf->cbp_store_stride = s->pMp4HdrInf->mb_xsize + 1;
            s->pMp4DecBuf->quant_store_stride = s->pMp4HdrInf->mb_xsize + 1;
            s->pMp4DecBuf->MV_stride = s->pMp4HdrInf->mb_xsize + 2;
            s->pMp4DecBuf->fieldpredictedmap_stride = s->pMp4HdrInf->mb_xsize + 1;
            s->pMp4DecBuf->fieldrefmap_stride = s->pMp4HdrInf->mb_xsize * 2;
            uVar1 = (s->pMp4HdrInf->mb_ysize + 1) * (s->pMp4HdrInf->mb_xsize + 1) * 4;
            uVar5 = (s->pMp4HdrInf->mb_ysize + 1) * (s->pMp4HdrInf->mb_xsize + 1) * 2;
            uVar3 = (s->pMp4HdrInf->mb_ysize + 1) * (s->pMp4HdrInf->mb_xsize + 2) * 0x30;
            uVar2 = (s->pMp4HdrInf->mb_ysize + 1) * (s->pMp4HdrInf->mb_xsize + 1) * 4;
            uVar4 = s->pMp4HdrInf->mb_ysize * 2 * (int)s->pMp4HdrInf->mb_xsize;
            pMVar10 = s->pMp4DecBuf;
            psVar11 = (s32 *)cdc_malloc(uVar1,"Mp4Divx311MallocDecodeBuffer",0xed);
            pMVar10->codedmap = psVar11;
            if (s->pMp4DecBuf->codedmap == (s32 *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for codedmap fail.\n\x1b[0m\n",
                       _Mp4Bitpos,"cedarc","Mp4Divx311MallocDecodeBuffer",0xf0);
              }
              return -1;
            }
            memset(s->pMp4DecBuf->codedmap,0xff,(ulong)uVar1);
            pMVar10 = s->pMp4DecBuf;
            psVar12 = (s16 *)cdc_malloc(uVar5,"Mp4Divx311MallocDecodeBuffer",0xf5);
            pMVar10->cbp_store = psVar12;
            if (s->pMp4DecBuf->cbp_store == (s16 *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for cbp_store fail.\n\x1b[0m\n",
                       _Mp4Bitpos,"cedarc","Mp4Divx311MallocDecodeBuffer",0xf8);
              }
              return -1;
            }
            memset(s->pMp4DecBuf->cbp_store,0,(ulong)uVar5);
            pMVar10 = s->pMp4DecBuf;
            paMVar13 = (MotionVector (*) [6])cdc_malloc(uVar3,"Mp4Divx311MallocDecodeBuffer",0xfd);
            pMVar10->MV = paMVar13;
            if (s->pMp4DecBuf->MV == (MotionVector (*) [6])0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for MV fail.\n\x1b[0m\n",
                       _Mp4Bitpos,"cedarc","Mp4Divx311MallocDecodeBuffer",0x100);
              }
              return -1;
            }
            memset(s->pMp4DecBuf->MV,0,(ulong)uVar3);
            pMVar10 = s->pMp4DecBuf;
            paMVar13 = (MotionVector (*) [6])cdc_malloc(uVar3,"Mp4Divx311MallocDecodeBuffer",0x105);
            pMVar10->MV_field = paMVar13;
            if (s->pMp4DecBuf->MV_field == (MotionVector (*) [6])0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for MV_field fail.\n\x1b[0m\n",
                       _Mp4Bitpos,"cedarc","Mp4Divx311MallocDecodeBuffer",0x108);
              }
              return -1;
            }
            memset(s->pMp4DecBuf->MV_field,0,(ulong)uVar3);
            pMVar10 = s->pMp4DecBuf;
            paMVar13 = (MotionVector (*) [6])cdc_malloc(uVar3,"Mp4Divx311MallocDecodeBuffer",0x10d);
            pMVar10->MVBack = paMVar13;
            if (s->pMp4DecBuf->MVBack == (MotionVector (*) [6])0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for MVBack fail.\n\x1b[0m\n",
                       _Mp4Bitpos,"cedarc","Mp4Divx311MallocDecodeBuffer",0x110);
              }
              return -1;
            }
            memset(s->pMp4DecBuf->MVBack,0,(ulong)uVar3);
            pMVar10 = s->pMp4DecBuf;
            psVar11 = (s32 *)cdc_malloc(uVar2,"Mp4Divx311MallocDecodeBuffer",0x115);
            pMVar10->fieldpredictedmap = psVar11;
            if (s->pMp4DecBuf->fieldpredictedmap == (s32 *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for fieldpredictedmap fail.\n\x1b[0m\n"
                       ,_Mp4Bitpos,"cedarc","Mp4Divx311MallocDecodeBuffer",0x118);
              }
              return -1;
            }
            memset(s->pMp4DecBuf->fieldpredictedmap,0,(ulong)uVar2);
            pMVar10 = s->pMp4DecBuf;
            puVar14 = (u8 *)cdc_malloc(uVar4,"Mp4Divx311MallocDecodeBuffer",0x11d);
            pMVar10->fieldrefmap = puVar14;
            if (s->pMp4DecBuf->fieldrefmap == (u8 *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for fieldrefmap fail.\n\x1b[0m\n"
                       ,_Mp4Bitpos,"cedarc","Mp4Divx311MallocDecodeBuffer",0x120);
              }
              return -1;
            }
            memset(s->pMp4DecBuf->fieldrefmap,0,(ulong)uVar4);
            if ((p->videoStreamInfo).eCodecFormat == 0x10d) {
              pMVar10 = s->pMp4DecBuf;
              psVar11 = (s32 *)cdc_malloc(0x400,"Mp4Divx311MallocDecodeBuffer",0x127);
              pMVar10->data_offset = psVar11;
              if (s->pMp4DecBuf->data_offset == (s32 *)0x0) {
                return -1;
              }
              memset(s->pMp4DecBuf->data_offset,0,0x400);
            }
          }
          pMVar15 = (Mp4Divx311Inf *)cdc_malloc(0x13598,"Mp4Divx311MallocDecodeBuffer",0x130);
          s->pDivx311Inf = pMVar15;
          if (s->pDivx311Inf == (Mp4Divx311Inf *)0x0) {
            sVar6 = -1;
          }
          else {
            memset(s->pDivx311Inf,0,0x13598);
            sVar6 = 0;
          }
        }
      }
    }
  }
  return sVar6;
}

