// 功能：功能未能确认；可见对 SUB41、SUB43 的调用。
// rea decompile_all
// name: Mp4Vp6SetVopInfo
// address: 0x10a428
// body: available
// range: 0x10a428-0x10b01b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: afa681783e3ba5466788966f714838477fd1621be6d013a9c851ad5bd9de6c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Mp4Vp6SetVopInfo(Mp4DecCtx *ctx)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint3 uVar5;
  undefined4 uVar6;
  void *pvVar7;
  Mp4Vp62Inf *pVP62_00;
  void *pvVar8;
  Mp4DecCtx *ctx_local;
  vetop_reglist_t *vetop_reg_list;
  u32 *pdwTemp;
  Mp4Vp62Inf *pVP62;
  Mp4DecState *MP4State;
  
  pvVar7 = ctx->s;
  pVP62_00 = *(Mp4Vp62Inf **)((long)pvVar7 + 0x38);
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 4) = _mp4mvophr_reg04;
  _mp4vp6pichdr_reg8c =
       CONCAT12((char)pVP62_00->ilProb,
                CONCAT11((byte)((pVP62_00->blockCopyFilterMode & 3U) << 6) |
                         (byte)pVP62_00->VP62_SampleVarianceThreshold & 0x1f,
                         (byte)pVP62_00->frameType & 1 |
                         (byte)((pVP62_00->useInterlacing & 1U) << 1) |
                         (pVP62_00->blockCopyFiltering != 0) << 2));
  _mp4vp6pichdr_reg8c = CONCAT13((char)pVP62_00->filterSelection,_mp4vp6pichdr_reg8c) & 0xfffffff;
  uVar2 = _mp4vp6pichdr_reg8c;
  _mp4vp6pichdr_reg8c =
       CONCAT31(_DAT_0011d199,
                (byte)((pVP62_00->log2_max_vector_length_plus1 & 0xfU) << 4) |
                mp4vp6pichdr_reg8c | (byte)((pVP62_00->use_huffman & 1U) << 3));
  uVar6 = _mp4vp6pichdr_reg8c;
  DAT_0011d19b = SUB41(uVar2,3);
  _mp4vp6pichdr_reg8c = (undefined3)uVar6;
  _mp4vp6pichdr_reg8c =
       CONCAT13(DAT_0011d19b | Mp4Vp6SetVopInfo::filterThreshold[pVP62_00->quantizer] << 4,
                _mp4vp6pichdr_reg8c);
  if (pVP62_00->coeff_off != 0) {
    _mp4vp6pichdr_reg8c = CONCAT22(_DAT_0011d19a,(short)uVar6) | 0x2000;
  }
  *(uint *)(_nMp4BaseMpegRegisterAddr + 0x8c) = _mp4vp6pichdr_reg8c;
  iVar1 = pVP62_00->movieWidth + 0xf;
  iVar3 = pVP62_00->movieWidth + 0x1e;
  if (-1 < iVar1) {
    iVar3 = iVar1;
  }
  uVar2 = iVar3 >> 4;
  iVar1 = pVP62_00->movieHeight + 0xf;
  iVar3 = pVP62_00->movieHeight + 0x1e;
  if (-1 < iVar1) {
    iVar3 = iVar1;
  }
  DAT_0011d1b1 = (byte)uVar2;
  if ((uVar2 & 1) != 0) {
    DAT_0011d1b1 = DAT_0011d1b1 + 1;
  }
  if ((DAT_0011d1b1 & 1) != 0) {
    DAT_0011d1b1 = DAT_0011d1b1 + 1;
  }
  _mp4fsize_reg08 = (uint)CONCAT12(DAT_0011d1b1,(short)CONCAT31((int3)uVar2,(char)(iVar3 >> 4)));
  *(uint *)(_nMp4BaseMpegRegisterAddr + 8) = _mp4fsize_reg08;
  _mp4picsize_reg0c = CONCAT22((short)pVP62_00->movieWidth,(short)pVP62_00->movieHeight) & 0xfff0fff
  ;
  *(uint *)(_nMp4BaseMpegRegisterAddr + 0xc) = _mp4picsize_reg0c;
  _mp4mbaddr_reg10 = 0;
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x10) = 0;
  uVar5 = CONCAT12((char)*(undefined4 *)((long)pvVar7 + 0x88),
                   CONCAT11((char)((*(uint *)((long)pvVar7 + 0x84) & 1) << 5),mp4vectrl_reg14)) &
          0x1ff78;
  _mp4vectrl_reg14 = CONCAT13(0x80,uVar5 | 0x84100);
  uVar6 = _mp4vectrl_reg14;
  mp4vectrl_reg14 = (byte)uVar5;
  bVar4 = mp4vectrl_reg14 |
          ((((*(int *)((long)pvVar7 + 0x80) == 0 && *(int *)((long)pvVar7 + 0x8c) == 0) &&
            *(int *)((long)pvVar7 + 0x84) == 0) && *(int *)((long)pvVar7 + 0x90) == 0) &&
          *(int *)((long)pvVar7 + 0x94) == 0) << 7;
  _DAT_0011d159 = SUB43(uVar6,1);
  _mp4vectrl_reg14 = CONCAT31(_DAT_0011d159,bVar4);
  if ((**(char **)((long)pvVar7 + 0x40) == '\x02') &&
     ((((*(int *)((long)pvVar7 + 0x80) != 0 || *(int *)((long)pvVar7 + 0x8c) != 0) ||
       *(int *)((long)pvVar7 + 0x84) != 0) || *(int *)((long)pvVar7 + 0x90) != 0) ||
      *(int *)((long)pvVar7 + 0x94) != 0)) {
    _mp4vectrl_reg14 = CONCAT31(_DAT_0011d159,bVar4) | 0x80;
  }
  *(uint *)(_nMp4BaseMpegRegisterAddr + 0x14) = _mp4vectrl_reg14;
  _mp4rec_yframaddr_reg48 = 0;
  if (ctx->m_cur != (VideoPicture *)0x0) {
    _mp4rec_yframaddr_reg48 = (undefined4)ctx->m_cur->phyYBufAddr;
  }
  _mp4rec_cframaddr_reg4c = 0;
  if (ctx->m_cur != (VideoPicture *)0x0) {
    _mp4rec_cframaddr_reg4c = (undefined4)ctx->m_cur->phyCBufAddr;
  }
  _mp4for_yframaddr_reg50 = 0;
  if (ctx->m_for != (VideoPicture *)0x0) {
    _mp4for_yframaddr_reg50 = (undefined4)ctx->m_for->phyYBufAddr;
  }
  _mp4for_cframaddr_reg54 = 0;
  if (ctx->m_for != (VideoPicture *)0x0) {
    _mp4for_cframaddr_reg54 = (undefined4)ctx->m_for->phyCBufAddr;
  }
  _mp4back_yframaddr_reg58 = 0;
  if (ctx->m_bac != (VideoPicture *)0x0) {
    _mp4back_yframaddr_reg58 = (undefined4)ctx->m_bac->phyYBufAddr;
  }
  _mp4back_cframaddr_reg5c = 0;
  if (ctx->m_bac != (VideoPicture *)0x0) {
    _mp4back_cframaddr_reg5c = (undefined4)ctx->m_bac->phyCBufAddr;
  }
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x48) = _mp4rec_yframaddr_reg48;
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x4c) = _mp4rec_cframaddr_reg4c;
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x50) = _mp4for_yframaddr_reg50;
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x54) = _mp4for_cframaddr_reg54;
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x58) = _mp4back_yframaddr_reg58;
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x5c) = _mp4back_cframaddr_reg5c;
  if (*(char *)((long)pvVar7 + 0xd4) == '\x01') {
    pvVar8 = CdcVeGetGroupRegAddr((ctx->vconfig).veOpsS,(ctx->vconfig).pVeOpsSelf,0);
    *(undefined4 *)((long)pvVar8 + 0xc4) = *(undefined4 *)((long)pvVar7 + 0xa8);
    *(uint *)((long)pvVar8 + 200) =
         *(uint *)((long)pvVar8 + 200) & 0xffff0000 | *(uint *)((long)pvVar7 + 0xb4) & 0xffff;
    *(uint *)((long)pvVar8 + 200) =
         *(uint *)((long)pvVar8 + 200) & 0xffff | *(int *)((long)pvVar7 + 0xbc) << 0x10;
    *(uint *)((long)pvVar8 + 0xec) =
         *(uint *)((long)pvVar8 + 0xec) & 0xffffff80 |
         *(uint *)((long)pvVar8 + 0xec) & 0xf | (*(byte *)((long)pvVar7 + 0xd4) & 7) << 4;
    *(uint *)((long)pvVar8 + 0xec) =
         *(uint *)((long)pvVar8 + 0xec) & 0xfffffff8 | *(byte *)((long)pvVar7 + 0xd4) & 7;
    *(uint *)((long)pvVar8 + 0xe8) = *(uint *)((long)pvVar8 + 0xe8) | 0x20000000;
    *(uint *)((long)pvVar8 + 0xe8) = *(uint *)((long)pvVar8 + 0xe8) & 0xefffffff;
    if ((*(char *)((long)pvVar7 + 0xd4) == '\x03') || (*(char *)((long)pvVar7 + 0xd4) == '\x02')) {
      *(uint *)((long)pvVar8 + 0xe8) =
           *(uint *)((long)pvVar8 + 0xe8) & 0x3fffffff | *(int *)((long)pvVar7 + 0xd0) << 0x1e;
    }
    else {
      *(uint *)((long)pvVar8 + 0xe8) = *(uint *)((long)pvVar8 + 0xe8) & 0x3fffffff | 0x40000000;
    }
    *(uint *)((long)pvVar8 + 0xe8) =
         *(uint *)((long)pvVar8 + 0xe8) & 0xf0000000 | *(uint *)((long)pvVar7 + 0xb0) & 0xfffffff;
    *(uint *)((long)pvVar8 + 0xcc) =
         *(uint *)((long)pvVar8 + 0xcc) & 0xffff0000 | *(uint *)((long)pvVar7 + 0xb8) & 0xffff;
    *(uint *)((long)pvVar8 + 0xcc) =
         *(uint *)((long)pvVar8 + 0xcc) & 0xffff | *(int *)((long)pvVar7 + 0xc0) << 0x10;
  }
  if ((((*(int *)((long)pvVar7 + 0x80) == 0 && *(int *)((long)pvVar7 + 0x8c) == 0) &&
       *(int *)((long)pvVar7 + 0x84) == 0) && *(int *)((long)pvVar7 + 0x90) == 0) &&
      *(int *)((long)pvVar7 + 0x94) == 0) {
    if (((_mp4vectrl_reg14 & 0x80) != 0) &&
       ((((*(int *)((long)pvVar7 + 0x80) == 0 && *(int *)((long)pvVar7 + 0x8c) == 0) &&
         *(int *)((long)pvVar7 + 0x84) == 0) && *(int *)((long)pvVar7 + 0x90) == 0) &&
        *(int *)((long)pvVar7 + 0x94) == 0)) {
      _mp4rotf_yfrmaddr_regcc = _mp4rec_yframaddr_reg48;
      _mp4rotf_cfrmaddr_regd0 = _mp4rec_cframaddr_reg4c;
      *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xcc) = _mp4rec_yframaddr_reg48;
      *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xd0) = _mp4rotf_cfrmaddr_regd0;
    }
  }
  else {
    Mp4Vp6SetRotatedInfo(ctx);
  }
  _mp4qcinput_reg84 =
       (uint)(CONCAT11((char)(pVP62_00->coeffScale[1] >> 2),(char)(pVP62_00->coeffScale[0] >> 2)) &
             0x7f3f);
  *(uint *)(_nMp4BaseMpegRegisterAddr + 0x84) = _mp4qcinput_reg84;
  vp6_create_ac_model_buf(pVP62_00);
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x1c) = 0xffffffff;
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 200) = 0;
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xc4) = 0;
  _mp4vetrigger_reg18 = _mp4vetrigger_reg18 & 0xfffffff0 | 0x8000000b;
  *(uint *)(_nMp4BaseMpegRegisterAddr + 0x18) = _mp4vetrigger_reg18;
  return;
}

