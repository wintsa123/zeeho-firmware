// 功能：功能未能确认。
// rea decompile_all
// name: Mpeg2SetSbmRegister
// address: 0x10c644
// body: available
// range: 0x10c644-0x10c907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Mpeg2SetSbmRegister(Mpeg2DecodeInfo *pMpeg2Dec,u8 bFstSetFlag,u8 bBoundFlag,u32 uStartBitPos,
                        u32 uBitLen,u8 bDataEndFlag,u8 bCheckStartCodeFlag)

{
  regVLDLEN *prVar1;
  uint uVar2;
  regVLDLEN rVar3;
  u32 uBitLen_local;
  u32 uStartBitPos_local;
  u8 bCheckStartCodeFlag_local;
  u8 bDataEndFlag_local;
  u8 bBoundFlag_local;
  u8 bFstSetFlag_local;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  u32 *pPdwTemp;
  
  vldoffset_reg2c.vld_bit_offset = uStartBitPos;
  *(regVLDOFFSET *)(pMpeg2Dec->uRegisterBaseAddr + 0x2c) = vldoffset_reg2c;
  rVar3 = vldlen_reg30;
  vldlen_reg30.vld_bit_len = uBitLen;
  prVar1 = (regVLDLEN *)(pMpeg2Dec->uRegisterBaseAddr + 0x30);
  prVar1->vld_bit_len = uBitLen;
  prVar1->r0 = rVar3.r0;
  *(uint *)(pMpeg2Dec->uRegisterBaseAddr + 0x34) = vbvsize_reg34.vld_byte_end_addr;
  uVar2 = (bFstSetFlag & 1) << 0x1e;
  if (bDataEndFlag == '\x01') {
    vldbaddr_reg28 =
         (regVLDBADDR)
         ((uint)vldbaddr_reg28 & 0x80000000 | (uint)vldbaddr_reg28 & 0x3fffffff | uVar2 | 0x20000000
         );
  }
  else {
    vldbaddr_reg28 =
         (regVLDBADDR)
         ((uint)vldbaddr_reg28 & 0x80000000 | (uint)vldbaddr_reg28 & 0x1fffffff | uVar2);
  }
  vldbaddr_reg28.vbv_buff_data_valid = 1;
  *(regVLDBADDR *)(pMpeg2Dec->uRegisterBaseAddr + 0x28) = vldbaddr_reg28;
  vectrl_reg14.vld_mem_req_int_en = 1;
  vectrl_reg14.ve_error_int_en = 1;
  vectrl_reg14.ve_finish_int_en = 1;
  *(regVECTRL *)(pMpeg2Dec->uRegisterBaseAddr + 0x14) = vectrl_reg14;
  if (bCheckStartCodeFlag == '\x01') {
    vetrigger_reg18.mb_boundary = (uint)bBoundFlag;
    vetrigger_reg18.stcd_type = 1;
    vetrigger_reg18.ve_start_type = 8;
    *(regVETRIGGER *)(pMpeg2Dec->uRegisterBaseAddr + 0x18) = vetrigger_reg18;
  }
  else if (bFstSetFlag == '\x01') {
    vetrigger_reg18.mb_boundary = (uint)bBoundFlag;
    vetrigger_reg18.ve_start_type = 0xf;
    *(regVETRIGGER *)(pMpeg2Dec->uRegisterBaseAddr + 0x18) = vetrigger_reg18;
  }
  return;
}

