// 功能：功能未能确认；可见对 CdcMemGetPhysicAddress 的调用。
// rea decompile_all
// name: Mpeg2SetHwStartCodeInfo
// address: 0x10ac80
// body: available
// range: 0x10ac80-0x10af33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s8 Mpeg2SetHwStartCodeInfo(Mpeg2DecodeInfo *pMpeg2Dec)

{
  ScMemOpsS *memops;
  void *pvVar1;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  u32 *pPdwTemp;
  ScMemOpsS *_memops;
  size_addr tmpaddr;
  u32 uSbmByteLowAddr;
  u32 uSbmByteHighAddr;
  u32 uSbmBufPhyAddr;
  
  memops = pMpeg2Dec->memops;
  mbaddr_reg10.mb_y = 0;
  mbaddr_reg10.mb_x = 0;
  mbaddr_reg10.r0 = 0;
  errflag_regc4.r0 = 0;
  errflag_regc4.case5 = 0;
  errflag_regc4.case4 = 0;
  errflag_regc4.case3 = 0;
  errflag_regc4.case2 = 0;
  errflag_regc4.case1 = 0;
  errflag_regc4.case0 = 0;
  crtmb_regc8.crt_mb_num = 0;
  crtmb_regc8.r0 = 0;
  if ((pMpeg2Dec->picInfo).bIsMpeg1Flag == '\x01') {
    vetrigger_reg18.mb_boundary = 0;
    vetrigger_reg18.r2 = 0;
    vetrigger_reg18.chrom_format = 0;
    vetrigger_reg18.dec_format = 1;
    vetrigger_reg18.r1 = 0;
    vetrigger_reg18.num_mb_in_gob = 0;
    vetrigger_reg18.vp62ac_get_type = 0;
    vetrigger_reg18.r0 = 0;
    vetrigger_reg18.stcd_type = 0;
    vetrigger_reg18.ve_start_type = 0;
  }
  else {
    vetrigger_reg18.mb_boundary = 0;
    vetrigger_reg18.r2 = 0;
    vetrigger_reg18.chrom_format = 0;
    vetrigger_reg18.dec_format = 2;
    vetrigger_reg18.r1 = 0;
    vetrigger_reg18.num_mb_in_gob = 0;
    vetrigger_reg18.vp62ac_get_type = 0;
    vetrigger_reg18.r0 = 0;
    vetrigger_reg18.stcd_type = 0;
    vetrigger_reg18.ve_start_type = 0;
  }
  vldbaddr_reg28.r1 = 0;
  vldbaddr_reg28.vbv_buff_data_first = 0;
  vldbaddr_reg28.vbv_buff_data_last = 0;
  vldbaddr_reg28.vbv_buff_data_valid = 0;
  vldbaddr_reg28.vld_byte_start_addr = 0;
  vldoffset_reg2c.r0 = 0;
  vldoffset_reg2c.vld_bit_offset = 0;
  vldlen_reg30.r0 = 0;
  vldlen_reg30.vld_bit_len = 0;
  pvVar1 = CdcMemGetPhysicAddress(memops,(pMpeg2Dec->sbmInfo).pSbmBuf);
  vldbaddr_reg28 =
       (regVLDBADDR)
       ((uint)vldbaddr_reg28 & 0xf0000000 |
       ((uint)pvVar1 >> 4 & 0xffffff) << 4 | (uint)pvVar1 >> 0x1c);
  pvVar1 = CdcMemGetPhysicAddress(memops,(pMpeg2Dec->sbmInfo).pSbmBufEnd);
  vbvsize_reg34.vld_byte_end_addr = (uint)pvVar1;
  *(regMPHR *)pMpeg2Dec->uRegisterBaseAddr = mphr_reg00;
  *(regMBADDR *)(pMpeg2Dec->uRegisterBaseAddr + 0x10) = mbaddr_reg10;
  *(regVECTRL *)(pMpeg2Dec->uRegisterBaseAddr + 0x14) = vectrl_reg14;
  *(regERRFLAG *)(pMpeg2Dec->uRegisterBaseAddr + 0xc4) = errflag_regc4;
  *(regCRTMBADDR *)(pMpeg2Dec->uRegisterBaseAddr + 200) = crtmb_regc8;
  vetrigger_reg18.ve_start_type = 0;
  *(regVETRIGGER *)(pMpeg2Dec->uRegisterBaseAddr + 0x18) = vetrigger_reg18;
  return '\0';
}

