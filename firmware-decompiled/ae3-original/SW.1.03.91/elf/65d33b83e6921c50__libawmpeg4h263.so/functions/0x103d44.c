// 功能：功能未能确认；可见对 MotionVector、CdcMemPalloc 的调用。
// rea decompile_all
// name: Mp4H263MallocDecodeBuffer
// address: 0x103d44
// body: available
// range: 0x103d44-0x10484b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Mp4H263MallocDecodeBuffer(Mp4DecCtx *p,Mp4DecState *s)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  s32 sVar6;
  void *pvVar7;
  Mp4DecBufInfo *pMVar8;
  s32 *psVar9;
  s16 *psVar10;
  MotionVector (*paMVar11) [6];
  u8 *puVar12;
  Mp4DecState *s_local;
  Mp4DecCtx *p_local;
  u32 size_data_offset;
  u32 size_fieldrefmap;
  u32 size_fieldpredictedmap;
  u32 size_mv;
  u32 size_cbp_store;
  u32 size_codedmap;
  u32 size_fdc_qac;
  u32 size_nc_flag;
  u32 size_mbh;
  u32 y;
  u32 x;
  
  s->width = (s16)(p->videoStreamInfo).nWidth;
  s->height = (s16)(p->videoStreamInfo).nHeight;
  s->pMp4HdrInf->mb_xsize = (s16)(s->width + 0xf >> 4);
  s->pMp4HdrInf->mb_ysize = (s16)(s->height + 0xf >> 4);
  s->pMp4HdrInf->width = s->pMp4HdrInf->mb_xsize << 4;
  s->pMp4HdrInf->height = s->pMp4HdrInf->mb_ysize << 4;
  s->pMp4HdrInf->mba_size = (int)s->pMp4HdrInf->mb_xsize * (int)s->pMp4HdrInf->mb_ysize;
  s->pMp4HdrInf->resync_marker_disable = 1;
  s->memops = (ScMemOpsS_conflict *)(p->vconfig).memops;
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
  pvVar7 = CdcMemPalloc((ScMemOpsS *)s->memops,size_mbh,(p->vconfig).veOpsS,(p->vconfig).pVeOpsSelf)
  ;
  s->mbhBuf = (size_addr)pvVar7;
  if (s->mbhBuf == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for mbh information fail.\n\x1b[0m\n",
             _Mp4Bitpos,"cedarc","Mp4H263MallocDecodeBuffer",0x97);
    }
    sVar6 = -1;
  }
  else {
    pvVar7 = CdcMemPalloc((ScMemOpsS *)s->memops,x << 6,(p->vconfig).veOpsS,(p->vconfig).pVeOpsSelf)
    ;
    s->fdcQacBuf = (size_addr)pvVar7;
    if (s->fdcQacBuf == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for fdc and qac information fail.\n\x1b[0m\n"
               ,_Mp4Bitpos,"cedarc","Mp4H263MallocDecodeBuffer",0xa0);
      }
      sVar6 = -1;
    }
    else {
      pvVar7 = CdcMemPalloc((ScMemOpsS *)s->memops,size_nc_flag,(p->vconfig).veOpsS,
                            (p->vconfig).pVeOpsSelf);
      s->ncFagBuf = (size_addr)pvVar7;
      if (s->ncFagBuf == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for nc flag fail.\n\x1b[0m\n",
                 _Mp4Bitpos,"cedarc","Mp4H263MallocDecodeBuffer",0xaa);
        }
        sVar6 = -1;
      }
      else {
        if (((((p->videoStreamInfo).eCodecFormat != 0x108) &&
             ((p->videoStreamInfo).eCodecFormat != 0x109)) &&
            ((p->videoStreamInfo).eCodecFormat != 0x10a)) &&
           (((p->videoStreamInfo).eCodecFormat != 0x10c &&
            ((p->videoStreamInfo).eCodecFormat != 0x111)))) {
          pMVar8 = (Mp4DecBufInfo *)cdc_malloc(0x60,"Mp4H263MallocDecodeBuffer",0xb5);
          s->pMp4DecBuf = pMVar8;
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
          uVar5 = (s->pMp4HdrInf->mb_ysize + 1) * (s->pMp4HdrInf->mb_xsize + 1) * 2;
          uVar3 = (s->pMp4HdrInf->mb_ysize + 1) * (s->pMp4HdrInf->mb_xsize + 2) * 0x30;
          uVar2 = (s->pMp4HdrInf->mb_ysize + 1) * (s->pMp4HdrInf->mb_xsize + 1) * 4;
          uVar4 = s->pMp4HdrInf->mb_ysize * 2 * (int)s->pMp4HdrInf->mb_xsize;
          pMVar8 = s->pMp4DecBuf;
          psVar9 = (s32 *)cdc_malloc(uVar1,"Mp4H263MallocDecodeBuffer",0xcd);
          pMVar8->codedmap = psVar9;
          if (s->pMp4DecBuf->codedmap == (s32 *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for codedmap fail.\n\x1b[0m\n",
                     _Mp4Bitpos,"cedarc","Mp4H263MallocDecodeBuffer",0xd0);
            }
            return -1;
          }
          memset(s->pMp4DecBuf->codedmap,0xff,(ulong)uVar1);
          pMVar8 = s->pMp4DecBuf;
          psVar10 = (s16 *)cdc_malloc(uVar5,"Mp4H263MallocDecodeBuffer",0xd5);
          pMVar8->cbp_store = psVar10;
          if (s->pMp4DecBuf->cbp_store == (s16 *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for cbp_store fail.\n\x1b[0m\n",
                     _Mp4Bitpos,"cedarc","Mp4H263MallocDecodeBuffer",0xd8);
            }
            return -1;
          }
          memset(s->pMp4DecBuf->cbp_store,0,(ulong)uVar5);
          pMVar8 = s->pMp4DecBuf;
          paMVar11 = (MotionVector (*) [6])cdc_malloc(uVar3,"Mp4H263MallocDecodeBuffer",0xdd);
          pMVar8->MV = paMVar11;
          if (s->pMp4DecBuf->MV == (MotionVector (*) [6])0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for MV fail.\n\x1b[0m\n",_Mp4Bitpos
                     ,"cedarc","Mp4H263MallocDecodeBuffer",0xe0);
            }
            return -1;
          }
          memset(s->pMp4DecBuf->MV,0,(ulong)uVar3);
          pMVar8 = s->pMp4DecBuf;
          paMVar11 = (MotionVector (*) [6])cdc_malloc(uVar3,"Mp4H263MallocDecodeBuffer",0xe5);
          pMVar8->MV_field = paMVar11;
          if (s->pMp4DecBuf->MV_field == (MotionVector (*) [6])0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for MV_field fail.\n\x1b[0m\n",
                     _Mp4Bitpos,"cedarc","Mp4H263MallocDecodeBuffer",0xe8);
            }
            return -1;
          }
          memset(s->pMp4DecBuf->MV_field,0,(ulong)uVar3);
          pMVar8 = s->pMp4DecBuf;
          paMVar11 = (MotionVector (*) [6])cdc_malloc(uVar3,"Mp4H263MallocDecodeBuffer",0xed);
          pMVar8->MVBack = paMVar11;
          if (s->pMp4DecBuf->MVBack == (MotionVector (*) [6])0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for MVBack fail.\n\x1b[0m\n",
                     _Mp4Bitpos,"cedarc","Mp4H263MallocDecodeBuffer",0xf0);
            }
            return -1;
          }
          memset(s->pMp4DecBuf->MVBack,0,(ulong)uVar3);
          pMVar8 = s->pMp4DecBuf;
          psVar9 = (s32 *)cdc_malloc(uVar2,"Mp4H263MallocDecodeBuffer",0xf5);
          pMVar8->fieldpredictedmap = psVar9;
          if (s->pMp4DecBuf->fieldpredictedmap == (s32 *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for fieldpredictedmap fail.\n\x1b[0m\n"
                     ,_Mp4Bitpos,"cedarc","Mp4H263MallocDecodeBuffer",0xf8);
            }
            return -1;
          }
          memset(s->pMp4DecBuf->fieldpredictedmap,0,(ulong)uVar2);
          pMVar8 = s->pMp4DecBuf;
          puVar12 = (u8 *)cdc_malloc(uVar4,"Mp4H263MallocDecodeBuffer",0xfd);
          pMVar8->fieldrefmap = puVar12;
          if (s->pMp4DecBuf->fieldrefmap == (u8 *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for fieldrefmap fail.\n\x1b[0m\n",
                     _Mp4Bitpos,"cedarc","Mp4H263MallocDecodeBuffer",0x100);
            }
            return -1;
          }
          memset(s->pMp4DecBuf->fieldrefmap,0,(ulong)uVar4);
          s->pMp4DecBuf->data_offset = (s32 *)0x0;
          if ((p->videoStreamInfo).eCodecFormat == 0x10d) {
            pMVar8 = s->pMp4DecBuf;
            psVar9 = (s32 *)cdc_malloc(0x400,"Mp4H263MallocDecodeBuffer",0x108);
            pMVar8->data_offset = psVar9;
            if (s->pMp4DecBuf->data_offset == (s32 *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed!\x1b[0m\n",_Mp4Bitpos,"cedarc",
                       "Mp4H263MallocDecodeBuffer",0x10b);
              }
              return -1;
            }
            memset(s->pMp4DecBuf->data_offset,0,0x400);
          }
        }
        sVar6 = 0;
      }
    }
  }
  return sVar6;
}

