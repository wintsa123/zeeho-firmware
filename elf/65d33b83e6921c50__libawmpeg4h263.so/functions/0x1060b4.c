// 功能：功能未能确认；可见对 Mp4Nextbits、Mp4Getbits 的调用。
// rea decompile_all
// name: Mp4H263GetGobHdr_3gp
// address: 0x1060b4
// body: available
// range: 0x1060b4-0x106487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 Mp4H263GetGobHdr_3gp(Mp4DecCtx *ctx)

{
  Mp4Stream *pMVar1;
  short sVar2;
  u8 uVar3;
  int iVar4;
  s32 sVar5;
  int iVar6;
  undefined4 uVar7;
  Mp4DecState *s;
  Mp4DecCtx *ctx_local;
  u32 end_bit_pos;
  int ret;
  u32 bit_length;
  u32 start_bit_pos;
  Mp4Stream *ld;
  Mp4DecState *MP4State;
  u32 i;
  
  s = ctx->s;
  pMVar1 = &s->Mp4BitsStream;
  if (s->pMp4HdrInf->gob_number == 0) {
    s->pMp4HdrInf->macroblok_bounday = '\x01';
  }
  else {
    s->pMp4HdrInf->macroblok_bounday = '\0';
  }
  if ((s->pMp4HdrInf->gob_number != 0) && (iVar4 = Mp4Nextbits(pMVar1,0x11), iVar4 == 1)) {
    iVar4 = Mp4Getbits(pMVar1,0x11);
    if (iVar4 != 1) {
      return -1;
    }
    sVar5 = Mp4Getbits(pMVar1,5);
    s->pMp4HdrInf->gob_number = sVar5;
    Mp4Getbits(pMVar1,2);
    sVar5 = Mp4Getbits(pMVar1,5);
    s->pMp4HdrInf->vop_quant = sVar5;
    s->pMp4HdrInf->quantizer = (u8)s->pMp4HdrInf->vop_quant;
    s->pMp4HdrInf->quant_scale = s->pMp4HdrInf->vop_quant;
    uVar3 = Mp4GetUseIntraDcVlc(s->pMp4HdrInf->quantizer,s->pMp4HdrInf->intra_dc_vlc_thr);
    s->pMp4HdrInf->use_intra_dc_vlc = uVar3;
    s->pMp4HdrInf->macroblok_bounday = '\x01';
  }
  Mp4H263SetPicSize(s);
  Mp4Bitpos(pMVar1);
  if (s->pMp4HdrInf->prediction_type == '\x02') {
    i = s->pMp4HdrInf->mba;
    while ((i < (uint)s->pMp4HdrInf->mba_size && (sVar5 = Mp4MacroblockH263Bvop(s), -1 < sVar5))) {
      s->pMp4HdrInf->mba = s->pMp4HdrInf->mba + 1;
      i = i + 1;
    }
  }
  else {
    Mp4H263SetPacketInfo(s);
    iVar4 = Mp4Bitpos(pMVar1);
    Mp4H263SetVbvInfo(s->pMp4HdrInf->num_mb_in_gob,(int)s->pMp4HdrInf->macroblok_bounday,
                      iVar4 + ((int)(s->Mp4BitsStream).startptr -
                              (int)(s->Mp4BitsStream).buf_start_ptr) * 8,pMVar1->length * 8 - iVar4,
                      ctx->nStreamBufferSize);
    iVar4 = CdcVeWaitInterrupt((ctx->vconfig).veOpsS,(ctx->vconfig).pVeOpsSelf);
    if (iVar4 != 0) {
      Mp4ResetVeCore(ctx);
      Mp4H263SetBuffer(s);
      Mp4H263SetPicSize(s);
      return -1;
    }
    Mp4ClearStatusReg(&ctx->vconfig);
    s->pMp4HdrInf->mba = s->pMp4HdrInf->mba + s->pMp4HdrInf->num_mb_in_gob;
    iVar4 = s->pMp4HdrInf->mba;
    sVar2 = s->pMp4HdrInf->mb_xsize;
    iVar6 = 0;
    if (sVar2 != 0) {
      iVar6 = iVar4 / (int)sVar2;
    }
    s->pMp4HdrInf->mb_xpos = iVar4 - iVar6 * sVar2;
    iVar6 = (int)s->pMp4HdrInf->mb_xsize;
    iVar4 = 0;
    if (iVar6 != 0) {
      iVar4 = s->pMp4HdrInf->mba / iVar6;
    }
    s->pMp4HdrInf->mb_ypos = iVar4;
    uVar7 = Mp4GetBitoffset();
    Mp4ResetSwBitsStatus(pMVar1,uVar7);
  }
  iVar4 = Mp4Nextbits(pMVar1,0x11);
  if ((iVar4 != 1) && (iVar4 = Mp4NextbitsBytealigned(pMVar1,0x11,1,0), iVar4 == 1)) {
    Mp4Bytealign(pMVar1);
  }
  s->pMp4HdrInf->gob_number = s->pMp4HdrInf->gob_number + 1;
  return 0;
}

