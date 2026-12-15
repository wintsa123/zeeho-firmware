// 功能：功能未能确认；可见对 MotionVector、Mp4Log2ceil 的调用。
// rea decompile_all
// name: Mp4MallocDecodeBuffer
// address: 0x1039bc
// body: available
// range: 0x1039bc-0x10446b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Mp4MallocDecodeBuffer(Mp4DecCtx *p,Mp4DecState *s)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  s32 sVar6;
  void *pvVar7;
  s32 *psVar8;
  s16 *psVar9;
  MotionVector (*paMVar10) [6];
  u8 *puVar11;
  Mp4HeaderInf *pMVar12;
  Mp4DecBufInfo *pMVar13;
  Mp4DecState *s_local;
  Mp4DecCtx *p_local;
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
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: ***s->pMp4HdrInf->width: %d\n",_Mp4ResetSwBitsStatus,"cedarc",
           "Mp4MallocDecodeBuffer",0xa0,(uint)s->pMp4HdrInf->width);
  }
  if ((s->pMp4HdrInf->width == 0) || (s->pMp4HdrInf->height == 0)) {
    s->width = (s16)(p->videoStreamInfo).nWidth;
    s->height = (s16)(p->videoStreamInfo).nHeight;
  }
  else {
    s->width = s->pMp4HdrInf->width;
    s->height = s->pMp4HdrInf->height;
    (p->videoStreamInfo).nWidth = (int)s->width;
    (p->videoStreamInfo).nHeight = (int)s->height;
  }
  s->pMp4HdrInf->mb_xsize = (s16)(s->width + 0xf >> 4);
  s->pMp4HdrInf->mb_ysize = (s16)(s->height + 0xf >> 4);
  s->pMp4HdrInf->width = s->pMp4HdrInf->mb_xsize << 4;
  s->pMp4HdrInf->height = s->pMp4HdrInf->mb_ysize << 4;
  s->pMp4HdrInf->mba_size = (int)s->pMp4HdrInf->mb_xsize * (int)s->pMp4HdrInf->mb_ysize;
  pMVar12 = s->pMp4HdrInf;
  sVar6 = Mp4Log2ceil(s->pMp4HdrInf->mba_size);
  pMVar12->mb_in_vop_length = sVar6;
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
  pvVar7 = CdcMemPalloc(s->memops,size_mbh,(p->vconfig).veOpsS,(p->vconfig).pVeOpsSelf);
  s->mbhBuf = (size_addr)pvVar7;
  if (s->mbhBuf == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for mbh information fail.\n\x1b[0m\n",
             _mp4sdcx_reg78,"cedarc","Mp4MallocDecodeBuffer",0xd3);
    }
    sVar6 = -1;
  }
  else {
    pvVar7 = CdcMemPalloc(s->memops,x << 6,(p->vconfig).veOpsS,(p->vconfig).pVeOpsSelf);
    s->fdcQacBuf = (size_addr)pvVar7;
    if (s->fdcQacBuf == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for fdc and qac information fail.\n\x1b[0m\n"
               ,_mp4sdcx_reg78,"cedarc","Mp4MallocDecodeBuffer",0xdc);
      }
      sVar6 = -1;
    }
    else {
      pvVar7 = CdcMemPalloc(s->memops,size_nc_flag,(p->vconfig).veOpsS,(p->vconfig).pVeOpsSelf);
      s->ncFagBuf = (size_addr)pvVar7;
      if (s->ncFagBuf == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for nc flag fail.\n\x1b[0m\n",
                 _mp4sdcx_reg78,"cedarc","Mp4MallocDecodeBuffer",0xe6);
        }
        sVar6 = -1;
      }
      else {
        if (((((p->videoStreamInfo).eCodecFormat != 0x108) &&
             ((p->videoStreamInfo).eCodecFormat != 0x109)) &&
            ((p->videoStreamInfo).eCodecFormat != 0x10a)) &&
           (((p->videoStreamInfo).eCodecFormat != 0x10c &&
            ((p->videoStreamInfo).eCodecFormat != 0x111)))) {
          s->pMp4DecBuf->codedmap_stride = s->pMp4HdrInf->mb_xsize + 1;
          s->pMp4DecBuf->MV_stride = s->pMp4HdrInf->mb_xsize + 2;
          s->pMp4DecBuf->fieldpredictedmap_stride = s->pMp4HdrInf->mb_xsize + 1;
          s->pMp4DecBuf->fieldrefmap_stride = s->pMp4HdrInf->mb_xsize * 2;
          uVar1 = (s->pMp4HdrInf->mb_ysize + 1) * (s->pMp4HdrInf->mb_xsize + 1) * 4;
          uVar5 = (s->pMp4HdrInf->mb_ysize + 1) * (s->pMp4HdrInf->mb_xsize + 1) * 2;
          uVar3 = (s->pMp4HdrInf->mb_ysize + 1) * (s->pMp4HdrInf->mb_xsize + 2) * 0x30;
          uVar2 = (s->pMp4HdrInf->mb_ysize + 1) * (s->pMp4HdrInf->mb_xsize + 1) * 4;
          uVar4 = s->pMp4HdrInf->mb_ysize * 2 * (int)s->pMp4HdrInf->mb_xsize;
          pMVar13 = s->pMp4DecBuf;
          psVar8 = (s32 *)cdc_malloc(uVar1,"Mp4MallocDecodeBuffer",0x108);
          pMVar13->codedmap = psVar8;
          if (s->pMp4DecBuf->codedmap == (s32 *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for codedmap fail.\n\x1b[0m\n",
                     _mp4sdcx_reg78,"cedarc","Mp4MallocDecodeBuffer",0x10b);
            }
            return -1;
          }
          memset(s->pMp4DecBuf->codedmap,0xff,(ulong)uVar1);
          pMVar13 = s->pMp4DecBuf;
          psVar9 = (s16 *)cdc_malloc(uVar5,"Mp4MallocDecodeBuffer",0x110);
          pMVar13->cbp_store = psVar9;
          if (s->pMp4DecBuf->cbp_store == (s16 *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for cbp_store fail.\n\x1b[0m\n",
                     _mp4sdcx_reg78,"cedarc","Mp4MallocDecodeBuffer",0x113);
            }
            return -1;
          }
          memset(s->pMp4DecBuf->cbp_store,0,(ulong)uVar5);
          pMVar13 = s->pMp4DecBuf;
          paMVar10 = (MotionVector (*) [6])cdc_malloc(uVar3,"Mp4MallocDecodeBuffer",0x118);
          pMVar13->MV = paMVar10;
          if (s->pMp4DecBuf->MV == (MotionVector (*) [6])0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for MV fail.\n\x1b[0m\n",
                     _mp4sdcx_reg78,"cedarc","Mp4MallocDecodeBuffer",0x11b);
            }
            return -1;
          }
          memset(s->pMp4DecBuf->MV,0,(ulong)uVar3);
          pMVar13 = s->pMp4DecBuf;
          paMVar10 = (MotionVector (*) [6])cdc_malloc(uVar3,"Mp4MallocDecodeBuffer",0x120);
          pMVar13->MV_field = paMVar10;
          if (s->pMp4DecBuf->MV_field == (MotionVector (*) [6])0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for MV_field fail.\n\x1b[0m\n",
                     _mp4sdcx_reg78,"cedarc","Mp4MallocDecodeBuffer",0x123);
            }
            return -1;
          }
          memset(s->pMp4DecBuf->MV_field,0,(ulong)uVar3);
          pMVar13 = s->pMp4DecBuf;
          paMVar10 = (MotionVector (*) [6])cdc_malloc(uVar3,"Mp4MallocDecodeBuffer",0x128);
          pMVar13->MVBack = paMVar10;
          if (s->pMp4DecBuf->MVBack == (MotionVector (*) [6])0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for MVBack fail.\n\x1b[0m\n",
                     _mp4sdcx_reg78,"cedarc","Mp4MallocDecodeBuffer",299);
            }
            return -1;
          }
          memset(s->pMp4DecBuf->MVBack,0,(ulong)uVar3);
          pMVar13 = s->pMp4DecBuf;
          psVar8 = (s32 *)cdc_malloc(uVar2,"Mp4MallocDecodeBuffer",0x130);
          pMVar13->fieldpredictedmap = psVar8;
          if (s->pMp4DecBuf->fieldpredictedmap == (s32 *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for fieldpredictedmap fail.\n\x1b[0m\n"
                     ,_mp4sdcx_reg78,"cedarc","Mp4MallocDecodeBuffer",0x133);
            }
            return -1;
          }
          memset(s->pMp4DecBuf->fieldpredictedmap,0,(ulong)uVar2);
          pMVar13 = s->pMp4DecBuf;
          puVar11 = (u8 *)cdc_malloc(uVar4,"Mp4MallocDecodeBuffer",0x138);
          pMVar13->fieldrefmap = puVar11;
          if (s->pMp4DecBuf->fieldrefmap == (u8 *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mallocate buffer for fieldrefmap fail.\n\x1b[0m\n",
                     _mp4sdcx_reg78,"cedarc","Mp4MallocDecodeBuffer",0x13b);
            }
            return -1;
          }
          memset(s->pMp4DecBuf->fieldrefmap,0,(ulong)uVar4);
        }
        sVar6 = 0;
      }
    }
  }
  return sVar6;
}

