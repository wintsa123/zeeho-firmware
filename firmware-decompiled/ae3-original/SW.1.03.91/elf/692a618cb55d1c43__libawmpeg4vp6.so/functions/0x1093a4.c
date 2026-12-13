// 功能：功能未能确认；可见将 0 写入 DAT_0011d023 的操作。
// rea decompile_all
// name: Mp4Vp6SetVbvBuffer
// address: 0x1093a4
// body: available
// range: 0x1093a4-0x10989f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: afa681783e3ba5466788966f714838477fd1621be6d013a9c851ad5bd9de6c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Mp4Vp6SetVbvBuffer(Mp4Vp62Inf *pVP62,u32 bit_offset0,u32 bit_length0,u32 bit_offset1,
                       u32 bit_length1,u32 vld_byte_start_addr,u32 vld_byte_end_addr)

{
  undefined4 uVar1;
  byte bVar2;
  u32 vld_byte_end_addr_local;
  u32 vld_byte_start_addr_local;
  u32 bit_length1_local;
  u32 bit_offset1_local;
  u32 bit_length0_local;
  u32 bit_offset0_local;
  Mp4Vp62Inf *pVP62_local;
  u32 *pdwTemp;
  
  DAT_0011d023 = 0;
  bVar2 = DAT_0011d023;
  DAT_0011d023 = 0;
  _mp4vldoffset_reg2c = 0;
  _mp4vldlen_reg30 = 0;
  _mp4vldoffset_reg38 = 0;
  _mp4vldlen_reg3c = 0;
  if (pVP62->coeff_off != 0) {
    _mp4vp6pichdr_reg8c =
         CONCAT12((char)pVP62->ilProb,
                  CONCAT11((byte)((pVP62->blockCopyFilterMode & 3U) << 6) |
                           (byte)pVP62->VP62_SampleVarianceThreshold & 0x1f,
                           (byte)pVP62->frameType & 1 | (byte)((pVP62->useInterlacing & 1U) << 1) |
                           (pVP62->blockCopyFiltering != 0) << 2));
    _mp4vp6pichdr_reg8c = CONCAT13((char)pVP62->filterSelection,_mp4vp6pichdr_reg8c) & 0xfffffff;
    uVar1 = CONCAT22(_DAT_0011d19a,
                     CONCAT11(DAT_0011d199,
                              (byte)((pVP62->log2_max_vector_length_plus1 & 0xfU) << 4) |
                              mp4vp6pichdr_reg8c | (byte)((pVP62->use_huffman & 1U) << 3)));
    _mp4vp6pichdr_reg8c =
         CONCAT13(DAT_0011d19b |
                  Mp4Vp6SetVbvBuffer::lexical_block_0::filterThreshold[pVP62->quantizer] << 4,
                  (int3)uVar1) | 0x2000;
    DAT_0011d023 = bVar2;
    *(uint *)(_nMp4BaseMpegRegisterAddr + 0x8c) = _mp4vp6pichdr_reg8c;
    _mp4vldoffset_reg38 = _mp4vldoffset_reg38 & 0xc0000000 | bit_offset1 & 0x3fffffff;
    _mp4vldlen_reg3c = _mp4vldlen_reg3c & 0xe0000000 | bit_length1 & 0x1fffffff;
    *(uint *)(_nMp4BaseMpegRegisterAddr + 0x38) = _mp4vldoffset_reg38;
    *(uint *)(_nMp4BaseMpegRegisterAddr + 0x3c) = _mp4vldlen_reg3c;
  }
  _mp4vetrigger_reg18 = 0x5000000;
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x18) = 0x5000000;
  DAT_0011d023 = DAT_0011d023 & 0xf0 | (byte)((vld_byte_start_addr & 0xfffffff) >> 0x18);
  _mp4vldbaddr_reg28 = (undefined3)(vld_byte_start_addr & 0xfffffff);
  _mp4vldbaddr_reg28 = CONCAT13(DAT_0011d023,_mp4vldbaddr_reg28) | 0x70000000;
  _mp4vldoffset_reg2c = _mp4vldoffset_reg2c & 0xc0000000 | bit_offset0 & 0x3fffffff;
  _mp4vldlen_reg30 = _mp4vldlen_reg30 & 0xe0000000 | bit_length0 & 0x1fffffff;
  _mp4vbvsize_reg34 = vld_byte_end_addr;
  *(uint *)(_nMp4BaseMpegRegisterAddr + 0x2c) = _mp4vldoffset_reg2c;
  *(uint *)(_nMp4BaseMpegRegisterAddr + 0x30) = _mp4vldlen_reg30;
  *(u32 *)(_nMp4BaseMpegRegisterAddr + 0x34) = _mp4vbvsize_reg34;
  *(uint *)(_nMp4BaseMpegRegisterAddr + 0x28) = _mp4vldbaddr_reg28;
  _mp4vetrigger_reg18 = _mp4vetrigger_reg18 & 0xfffffff0 | 3;
  *(uint *)(_nMp4BaseMpegRegisterAddr + 0x18) = _mp4vetrigger_reg18;
  return;
}

