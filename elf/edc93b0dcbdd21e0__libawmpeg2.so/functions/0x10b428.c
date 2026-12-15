// 功能：功能未能确认；可见对 Mpeg2SetDisplayBuf、CdcMemGetPhysicAddress 的调用。
// rea decompile_all
// name: Mpeg2SetPictureInfo
// address: 0x10b428
// body: available
// range: 0x10b428-0x10bce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s8 Mpeg2SetPictureInfo(Mpeg2DecodeInfo *pMpeg2Dec)

{
  uint uVar1;
  regVECTRL rVar2;
  ScMemOpsS *memops;
  void *pvVar3;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  u32 uSbmByteLowAddr;
  u32 uSbmByteHighAddr;
  u32 uSbmBufPhyAddr;
  ScMemOpsS *_memops;
  u32 *pPdwTemp;
  size_addr tmpaddr;
  
  memops = pMpeg2Dec->memops;
  uVar1 = ((pMpeg2Dec->picInfo).eCurPicType & 7) << 0x1c;
  if ((pMpeg2Dec->picInfo).bIsMpeg1Flag == '\x01') {
    mphr_reg00 = (regMPHR)(uVar1 | ((pMpeg2Dec->picInfo).uForFCode & 0xf) << 0x18 |
                           ((pMpeg2Dec->picInfo).uForFCode & 0xf) << 0x14 |
                           ((pMpeg2Dec->picInfo).uBacFCode & 0xf) << 0x10 |
                           ((pMpeg2Dec->picInfo).uBacFCode & 0xf) << 0xc | 0x3c0 |
                           ((pMpeg2Dec->picInfo).uFullPerForVector & 1) << 1 |
                          (pMpeg2Dec->picInfo).uFullPerBacVector & 1);
  }
  else {
    mphr_reg00 = (regMPHR)(uVar1 | ((pMpeg2Dec->picInfo).uFCode00 & 0xf) << 0x18 |
                           ((pMpeg2Dec->picInfo).uFCode01 & 0xf) << 0x14 |
                           ((pMpeg2Dec->picInfo).uFCode10 & 0xf) << 0x10 |
                           ((pMpeg2Dec->picInfo).uFCode11 & 0xf) << 0xc |
                           ((pMpeg2Dec->picInfo).uIntraDcPrecision & 3) << 10 |
                          ((pMpeg2Dec->picInfo).eCurPicStructure & 3) << 8);
    if ((pMpeg2Dec->picInfo).eCurPicStructure == 3) {
      mphr_reg00 = (regMPHR)((uint)mphr_reg00 | ((pMpeg2Dec->picInfo).bTopFieldFstFlag & 1) << 7);
    }
    else if ((pMpeg2Dec->picInfo).eCurPicStructure == 1) {
      mphr_reg00 = (regMPHR)((uint)mphr_reg00 |
                            (uint)((pMpeg2Dec->picInfo).bFstFieldFlag == '\x01') << 7);
    }
    else if ((pMpeg2Dec->picInfo).eCurPicStructure == 2) {
      mphr_reg00 = (regMPHR)((uint)mphr_reg00 |
                            (uint)((pMpeg2Dec->picInfo).bFstFieldFlag != '\x01') << 7);
    }
    mphr_reg00 = (regMPHR)((uint)mphr_reg00 | ((pMpeg2Dec->picInfo).uFrmPredFrmDet & 1) << 6 |
                           ((pMpeg2Dec->picInfo).uConcealMotionVectors & 1) << 5 |
                           ((pMpeg2Dec->picInfo).uQScaleType & 1) << 4 |
                           ((pMpeg2Dec->picInfo).uIntraVlcFormat & 1) << 3 |
                          ((pMpeg2Dec->picInfo).uAlternateScan & 1) << 2);
  }
  mbaddr_reg10.mb_y = 0;
  mbaddr_reg10.mb_x = 0;
  mbaddr_reg10.r0 = 0;
  vectrl_reg14 = (regVECTRL)((uint)vectrl_reg14 & 0x78);
  if (0x1619 < pMpeg2Dec->nVeVersion) {
    vectrl_reg14 = (regVECTRL)((uint)vectrl_reg14 | 0x80000000);
  }
  if (((((pMpeg2Dec->bRotateFlag == '\x01') || (pMpeg2Dec->bScaleFlag == '\x01')) ||
       (pMpeg2Dec->bYv12OutFlag == 1)) ||
      (rVar2 = (regVECTRL)((uint)vectrl_reg14 | 0x180), pMpeg2Dec->bNv21OutFlag == 1)) &&
     (((pMpeg2Dec->picInfo).eCurPicType == '\x03' ||
      ((rVar2 = (regVECTRL)((uint)vectrl_reg14 | 0x100),
       (pMpeg2Dec->picInfo).bOnlyDispKeyFrmFlag == '\x01' &&
       ((pMpeg2Dec->picInfo).eCurPicStructure == 3)))))) {
    rVar2 = (regVECTRL)((uint)vectrl_reg14 | 0x180);
  }
  vectrl_reg14 = rVar2;
  if (((pMpeg2Dec->picInfo).eCurPicStructure == 3) || ((pMpeg2Dec->picInfo).bFstFieldFlag == '\x01')
     ) {
    Mpeg2SetDisplayBuf(pMpeg2Dec);
  }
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
  if (pMpeg2Dec->nVeVersion == 0x1618) {
    vbvsize_reg34.vld_byte_end_addr = 0;
    pvVar3 = CdcMemGetPhysicAddress(memops,(pMpeg2Dec->sbmInfo).pSbmBuf);
    vldbaddr_reg28 = (regVLDBADDR)((uint)vldbaddr_reg28 & 0xf0000000 | (uint)pvVar3 & 0xfffffff);
    pvVar3 = CdcMemGetPhysicAddress(memops,(pMpeg2Dec->sbmInfo).pSbmBufEnd);
    vbvsize_reg34.vld_byte_end_addr = (uint)pvVar3;
  }
  else {
    pvVar3 = CdcMemGetPhysicAddress(memops,(pMpeg2Dec->sbmInfo).pSbmBuf);
    vldbaddr_reg28 =
         (regVLDBADDR)
         ((uint)vldbaddr_reg28 & 0xf0000000 |
         ((uint)pvVar3 >> 4 & 0xffffff) << 4 | (uint)pvVar3 >> 0x1c);
    pvVar3 = CdcMemGetPhysicAddress(memops,(pMpeg2Dec->sbmInfo).pSbmBufEnd);
    vbvsize_reg34.vld_byte_end_addr = (uint)pvVar3;
  }
  *(regMPHR *)pMpeg2Dec->uRegisterBaseAddr = mphr_reg00;
  *(regMBADDR *)(pMpeg2Dec->uRegisterBaseAddr + 0x10) = mbaddr_reg10;
  *(regVECTRL *)(pMpeg2Dec->uRegisterBaseAddr + 0x14) = vectrl_reg14;
  *(regERRFLAG *)(pMpeg2Dec->uRegisterBaseAddr + 0xc4) = errflag_regc4;
  *(regCRTMBADDR *)(pMpeg2Dec->uRegisterBaseAddr + 200) = crtmb_regc8;
  vetrigger_reg18.ve_start_type = 0;
  *(regVETRIGGER *)(pMpeg2Dec->uRegisterBaseAddr + 0x18) = vetrigger_reg18;
  if ((pMpeg2Dec->mafInfo).bUseMafFlag != '\0') {
    Mpeg2ConfigMafRegisters(pMpeg2Dec);
  }
  return '\0';
}

