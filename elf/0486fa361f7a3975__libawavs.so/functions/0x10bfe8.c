// 功能：功能未能确认；可见对 CdcMemGetPhysicAddress 的调用。
// rea decompile_all
// name: AvsConfigureDecodePicRegister
// address: 0x10bfe8
// body: available
// range: 0x10bfe8-0x10c5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AvsConfigureDecodePicRegister(AvsDecodeContext *pAvsContext,AvsDecodeInfo *pAvsDec)

{
  uint uVar1;
  regFuncCtrl rVar2;
  ScMemOpsS *memops;
  void *pvVar3;
  AvsDecodeInfo *pAvsDec_local;
  AvsDecodeContext *pAvsContext_local;
  u32 uVbvBufPhyLowAddr;
  u32 uVbvBufPhyHighAddr;
  u32 vbvBufPhyAddr;
  uintptr_t *pdwTemp;
  ScMemOpsS *_memops;
  uintptr_t tmpaddr;
  u32 nByteLen;
  u32 nByteOffset;
  
  rVar2 = avsFuncCtrl_reg20;
  nByteOffset = 0;
  nByteLen = 0;
  tmpaddr._0_4_ = 0;
  memops = (pAvsContext->vconfig).memops;
  if (((pAvsDec->sbmInfo).bringback == '\0') || (pAvsDec->AVS_Cropzero_Flag == '\0')) {
    nByteOffset = (int)(pAvsDec->sbmInfo).pReadPtr - (int)(pAvsDec->sbmInfo).pSbmBuf;
  }
  else if ((pAvsDec->sbmInfo).bringback == '\x01') {
    nByteOffset = 0;
  }
  if (((pAvsDec->picInfo).picStructure == '\0') && (pAvsDec->AVS_Cropzero_Flag == '\x01')) {
    nByteOffset = 0;
  }
  if (((pAvsDec->sbmInfo).bringback == '\0') || (pAvsDec->AVS_Cropzero_Flag == '\0')) {
    nByteLen = (pAvsDec->sbmInfo).n_Cur_frame_SbmDataSize;
  }
  else if ((pAvsDec->sbmInfo).bringback == '\x01') {
    nByteLen = (pAvsDec->temp_sbmInfo).nSbmDataSize;
  }
  if (((pAvsDec->picInfo).picStructure == '\0') && (pAvsDec->AVS_Cropzero_Flag == '\x01')) {
    nByteLen = (pAvsDec->add_0x80_sbmInfo).nSbmBufSize;
  }
  avsFuncCtrl_reg20.avs_demulate_enable = 1;
  *(uint *)(uAvsRegisterBaseAddr + 0x20) = (uint)rVar2 | 0x4000000;
  uVar1 = (nByteOffset & 0x3ffffff) << 3;
  _avsVldOffset_reg34 = (ulong)uVar1;
  *(uint *)(uAvsRegisterBaseAddr + 0x34) = uVar1;
  uVar1 = (nByteLen & 0x1ffffff) << 3;
  _avsVldBitLen_reg38 = (ulong)uVar1;
  *(uint *)(uAvsRegisterBaseAddr + 0x38) = uVar1;
  avsVldBitAddr_reg30.first_slice_data = 1;
  avsVldBitAddr_reg30.last_slice_data = 1;
  avsVldBitAddr_reg30.slice_data_valid = 1;
  if (((pAvsDec->sbmInfo).bringback == '\0') || (pAvsDec->AVS_Cropzero_Flag == '\0')) {
    pvVar3 = CdcMemGetPhysicAddress(memops,(pAvsDec->sbmInfo).pSbmBuf);
    tmpaddr._0_4_ = (uint)pvVar3;
  }
  else if ((pAvsDec->sbmInfo).bringback == '\x01') {
    pvVar3 = CdcMemGetPhysicAddress(memops,(pAvsDec->temp_sbmInfo).pSbmBuf);
    tmpaddr._0_4_ = (uint)pvVar3;
  }
  if (((pAvsDec->picInfo).picStructure == '\0') && (pAvsDec->AVS_Cropzero_Flag == '\x01')) {
    pvVar3 = CdcMemGetPhysicAddress(memops,(pAvsDec->add_0x80_sbmInfo).pSbmBuf);
    tmpaddr._0_4_ = (uint)pvVar3;
  }
  avsVldBitAddr_reg30.vbv_byte_base_addr =
       ((uint)tmpaddr >> 4 & 0xffffff) << 4 | (uint)tmpaddr >> 0x1c;
  *(regVldBitStrAddr *)(uAvsRegisterBaseAddr + 0x30) = avsVldBitAddr_reg30;
  _avsVldEndAddr_reg3c = 0;
  if (((pAvsDec->sbmInfo).bringback == '\0') || (pAvsDec->AVS_Cropzero_Flag == '\0')) {
    pvVar3 = CdcMemGetPhysicAddress(memops,(pAvsDec->sbmInfo).pSbmBufEnd);
    tmpaddr._0_4_ = (uint)pvVar3;
  }
  else if ((pAvsDec->sbmInfo).bringback == '\x01') {
    pvVar3 = CdcMemGetPhysicAddress(memops,(pAvsDec->temp_sbmInfo).pSbmBufEnd);
    tmpaddr._0_4_ = (uint)pvVar3;
  }
  if (((pAvsDec->picInfo).picStructure == '\0') && (pAvsDec->AVS_Cropzero_Flag == '\x01')) {
    pvVar3 = CdcMemGetPhysicAddress(memops,(pAvsDec->add_0x80_sbmInfo).pSbmBufEnd);
    tmpaddr._0_4_ = (uint)pvVar3;
  }
  _avsVldEndAddr_reg3c = CONCAT44(avsVldEndAddr_reg3c_4,(uint)tmpaddr);
  *(uint *)(uAvsRegisterBaseAddr + 0x3c) = (uint)tmpaddr;
  if (pAvsDec->bFstSetVbvFlag == '\x01') {
    _avsMbAddr_reg60 = 0;
    *(undefined4 *)(uAvsRegisterBaseAddr + 0x60) = 0;
    _avsErrorCase_regB8 = 0;
    *(undefined4 *)(uAvsRegisterBaseAddr + 0xb8) = 0;
    _avsCrtmbnum_reg2c = 0;
    *(undefined4 *)(uAvsRegisterBaseAddr + 0x2c) = 0;
    *(undefined4 *)(uAvsRegisterBaseAddr + 0x24) = 0x17;
    _avsTrigType_reg24 = 0x19;
    *(undefined4 *)(uAvsRegisterBaseAddr + 0x24) = 0x19;
  }
  return;
}

