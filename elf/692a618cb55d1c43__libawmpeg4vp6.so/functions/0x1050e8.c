// 功能：功能未能确认；可见对 Mp4Getbits、CdcMemGetPhysicAddress 的调用。
// rea decompile_all
// name: vp6_parse_check_header_for_img_resizing
// address: 0x1050e8
// body: available
// range: 0x1050e8-0x105a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: afa681783e3ba5466788966f714838477fd1621be6d013a9c851ad5bd9de6c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 vp6_parse_check_header_for_img_resizing(Mp4DecCtx *ctx)

{
  int *piVar1;
  uint vld_byte_start_addr_00;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  u32 uVar7;
  void *pvVar8;
  Mp4Vp62Inf *pVP62_00;
  void *pvVar9;
  Mp4DecCtx *ctx_local;
  u8 header2;
  u32 bit_length1;
  u32 bit_length0;
  u32 vld_byte_end_addr;
  u32 vld_byte_start_addr;
  s32 separated_coeff;
  u8 header1;
  Mp4Vp62Inf *pVP62;
  Mp4Stream *ld;
  Mp4DecState *s;
  size_addr tmpaddr;
  u32 startAddr;
  u32 start_bit_pos1;
  u32 start_bit_pos0;
  s32 vrt_shift;
  s32 parseFilterInfo;
  s32 imgCols;
  s32 imgRows;
  
  parseFilterInfo = 0;
  vrt_shift = 0;
  pvVar8 = ctx->s;
  piVar1 = (int *)((long)pvVar8 + 0x48);
  pVP62_00 = *(Mp4Vp62Inf **)((long)pvVar8 + 0x38);
  pVP62_00->coeff_off = 0;
  bVar2 = Mp4Getbits(piVar1,8);
  pVP62_00->frameType = (uint)(bVar2 >> 7);
  pVP62_00->quantizer = bVar2 >> 1 & 0x3f;
  pvVar9 = CdcMemGetPhysicAddress((ctx->vconfig).memops,ctx->pStreamBufferBase);
  vld_byte_start_addr_00 = (uint)pvVar9 >> 0x1c & 7 | (uint)pvVar9 & 0xffffff0;
  pvVar9 = CdcMemGetPhysicAddress
                     ((ctx->vconfig).memops,
                      ctx->pStreamBufferBase + ((ulong)ctx->nStreamBufferSize - 1));
  uVar7 = (u32)pvVar9;
  if (pVP62_00->frameType == 0) {
    bVar3 = Mp4Getbits(piVar1,8);
    pVP62_00->sub_version = (uint)(bVar3 >> 3);
    pVP62_00->filter_header = (int)(uint)bVar3 >> 1 & 3;
    if (8 < pVP62_00->sub_version) {
      return -1;
    }
    pVP62_00->useInterlacing = (uint)((bVar3 & 1) != 0);
    if (((bVar2 & 1) == 0) && (pVP62_00->filter_header != 0)) {
      iVar5 = Mp4Getbits(piVar1,8);
      iVar6 = Mp4Getbits(piVar1,8);
      iVar4 = Mp4Getbits(piVar1,8);
      pVP62_00->displayRows = iVar4 * 2;
      iVar4 = Mp4Getbits(piVar1,8);
      pVP62_00->displayColumns = iVar4 * 2;
      iVar4 = Mp4Bitpos(piVar1);
      start_bit_pos0 =
           iVar4 + ((int)*(undefined8 *)((long)pvVar8 + 0x50) -
                   (int)*(undefined8 *)((long)pvVar8 + 0x58)) * 8;
      if (ctx->nStreamBufferSize << 3 <= start_bit_pos0) {
        start_bit_pos0 = start_bit_pos0 + ctx->nStreamBufferSize * -8;
      }
      start_bit_pos1 =
           pVP62_00->coeff_off * 8 +
           ((int)*(undefined8 *)((long)pvVar8 + 0x50) - (int)*(undefined8 *)((long)pvVar8 + 0x58)) *
           8;
      if (ctx->nStreamBufferSize << 3 <= start_bit_pos1) {
        start_bit_pos1 = start_bit_pos1 + ctx->nStreamBufferSize * -8;
      }
      Mp4Vp6SetVbvBuffer(pVP62_00,start_bit_pos0,*piVar1 * 8 - iVar4,start_bit_pos1,
                         *piVar1 * 8 + pVP62_00->coeff_off * -8,vld_byte_start_addr_00,uVar7);
    }
    else {
      iVar4 = Mp4Getbits(piVar1,8);
      pVP62_00->coeff_off = iVar4 << 8;
      iVar4 = Mp4Getbits(piVar1,8);
      pVP62_00->coeff_off = iVar4 + pVP62_00->coeff_off;
      iVar5 = Mp4Getbits(piVar1,8);
      iVar6 = Mp4Getbits(piVar1,8);
      iVar4 = Mp4Getbits(piVar1,8);
      pVP62_00->displayRows = iVar4 * 2;
      iVar4 = Mp4Getbits(piVar1,8);
      pVP62_00->displayColumns = iVar4 * 2;
      iVar4 = Mp4Bitpos(piVar1);
      start_bit_pos0 =
           iVar4 + ((int)*(undefined8 *)((long)pvVar8 + 0x50) -
                   (int)*(undefined8 *)((long)pvVar8 + 0x58)) * 8;
      if (ctx->nStreamBufferSize << 3 <= start_bit_pos0) {
        start_bit_pos0 = start_bit_pos0 + ctx->nStreamBufferSize * -8;
      }
      start_bit_pos1 =
           pVP62_00->coeff_off * 8 +
           ((int)*(undefined8 *)((long)pvVar8 + 0x50) - (int)*(undefined8 *)((long)pvVar8 + 0x58)) *
           8;
      if (ctx->nStreamBufferSize << 3 <= start_bit_pos1) {
        start_bit_pos1 = start_bit_pos1 + ctx->nStreamBufferSize * -8;
      }
      Mp4Vp6SetVbvBuffer(pVP62_00,start_bit_pos0,*piVar1 * 8 - iVar4,start_bit_pos1,
                         *piVar1 * 8 + pVP62_00->coeff_off * -8,vld_byte_start_addr_00,uVar7);
    }
    imgRows = iVar5 * 2;
    imgCols = iVar6 * 2;
    vp6_ac_get_bits(2);
    if ((imgRows != pVP62_00->lastRows) || (imgCols != pVP62_00->lastCols)) {
      pVP62_00->lastRows = imgRows;
      pVP62_00->lastCols = imgCols;
      pVP62_00->movieWidth = iVar6 << 4;
      pVP62_00->movieHeight = iVar5 << 4;
    }
    parseFilterInfo = pVP62_00->filter_header;
    if (pVP62_00->sub_version < 8) {
      vrt_shift = 5;
    }
  }
  else {
    if (pVP62_00->sub_version == 0) {
      return -1;
    }
    if (((bVar2 & 1) == 0) && (pVP62_00->filter_header != 0)) {
      iVar4 = Mp4Bitpos(piVar1);
      start_bit_pos0 =
           iVar4 + ((int)*(undefined8 *)((long)pvVar8 + 0x50) -
                   (int)*(undefined8 *)((long)pvVar8 + 0x58)) * 8;
      if (ctx->nStreamBufferSize << 3 <= start_bit_pos0) {
        start_bit_pos0 = start_bit_pos0 + ctx->nStreamBufferSize * -8;
      }
      start_bit_pos1 =
           pVP62_00->coeff_off * 8 +
           ((int)*(undefined8 *)((long)pvVar8 + 0x50) - (int)*(undefined8 *)((long)pvVar8 + 0x58)) *
           8;
      if (ctx->nStreamBufferSize << 3 <= start_bit_pos1) {
        start_bit_pos1 = start_bit_pos1 + ctx->nStreamBufferSize * -8;
      }
      Mp4Vp6SetVbvBuffer(pVP62_00,start_bit_pos0,*piVar1 * 8 - iVar4,start_bit_pos1,
                         *piVar1 * 8 + pVP62_00->coeff_off * -8,vld_byte_start_addr_00,uVar7);
    }
    else {
      iVar4 = Mp4Getbits(piVar1,8);
      pVP62_00->coeff_off = iVar4 << 8;
      iVar4 = Mp4Getbits(piVar1,8);
      pVP62_00->coeff_off = iVar4 + pVP62_00->coeff_off;
      iVar4 = Mp4Bitpos(piVar1);
      start_bit_pos0 =
           iVar4 + ((int)*(undefined8 *)((long)pvVar8 + 0x50) -
                   (int)*(undefined8 *)((long)pvVar8 + 0x58)) * 8;
      if (ctx->nStreamBufferSize << 3 <= start_bit_pos0) {
        start_bit_pos0 = start_bit_pos0 + ctx->nStreamBufferSize * -8;
      }
      start_bit_pos1 =
           pVP62_00->coeff_off * 8 +
           ((int)*(undefined8 *)((long)pvVar8 + 0x50) - (int)*(undefined8 *)((long)pvVar8 + 0x58)) *
           8;
      if (ctx->nStreamBufferSize << 3 <= start_bit_pos1) {
        start_bit_pos1 = start_bit_pos1 + ctx->nStreamBufferSize * -8;
      }
      Mp4Vp6SetVbvBuffer(pVP62_00,start_bit_pos0,*piVar1 * 8 - iVar4,start_bit_pos1,
                         *piVar1 * 8 + pVP62_00->coeff_off * -8,vld_byte_start_addr_00,uVar7);
    }
    uVar7 = vp6_ac_get_bit();
    pVP62_00->tagFrame = uVar7;
    if (pVP62_00->filter_header != 0) {
      uVar7 = vp6_ac_get_bit();
      pVP62_00->blockCopyFiltering = uVar7;
      if (pVP62_00->blockCopyFiltering != 0) {
        iVar4 = pVP62_00->blockCopyFiltering;
        uVar7 = vp6_ac_get_bit();
        pVP62_00->blockCopyFiltering = iVar4 * 2 | uVar7;
      }
      if (7 < pVP62_00->sub_version) {
        parseFilterInfo = vp6_ac_get_bit();
      }
    }
  }
  if (parseFilterInfo != 0) {
    uVar7 = vp6_ac_get_bit();
    if (uVar7 == 0) {
      uVar7 = vp6_ac_get_bit();
      if (uVar7 == 0) {
        pVP62_00->blockCopyFilterMode = 0;
      }
      else {
        pVP62_00->blockCopyFilterMode = 1;
      }
    }
    else {
      pVP62_00->blockCopyFilterMode = 2;
      uVar7 = vp6_ac_get_bits(5);
      pVP62_00->VP62_SampleVarianceThreshold = uVar7 << (ulong)(uint)vrt_shift;
      uVar7 = vp6_ac_get_bits(3);
      pVP62_00->log2_max_vector_length_plus1 = uVar7 + 1;
      pVP62_00->maxVectorLength = 1 << (ulong)(pVP62_00->log2_max_vector_length_plus1 & 0x1f);
    }
    if (pVP62_00->sub_version < 8) {
      pVP62_00->filterSelection = 0x10;
    }
    else {
      uVar7 = vp6_ac_get_bits(4);
      pVP62_00->filterSelection = uVar7;
    }
  }
  uVar7 = vp6_ac_get_bit();
  pVP62_00->use_huffman = uVar7;
  return 0;
}

