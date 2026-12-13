// 功能：功能未能确认；可见对 Vp9InitAfbcInfo 的调用。
// rea decompile_all
// name: Vp9MetadataConfig
// address: 0x10a1a4
// body: available
// range: 0x10a1a4-0x10a2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vp9MetadataConfig(Vp9HwDecode *pVp9HwDec)

{
  VideoPicture *pVidPicture_00;
  undefined8 *puVar1;
  Vp9HwDecode *pVp9HwDec_local;
  afbc_header afbcHeader;
  sunxi_metadata mMetaData;
  u8 mbSize;
  u8 blockSplit;
  u8 yuvTransform;
  u8 headerLayout;
  u8 topCrop;
  VideoPicture *pVidPicture;
  
  pVidPicture_00 = pVp9HwDec->pCurFrm;
  memset(&mMetaData,0,0x40);
  memset(&afbcHeader,0,0x20);
  Vp9InitAfbcInfo(pVp9HwDec,pVidPicture_00,&afbcHeader,'\0','\x01','\0','\x01','\x10');
  mMetaData.afbc_head.signature = afbcHeader.signature;
  mMetaData.afbc_head._4_4_ = afbcHeader._4_4_;
  mMetaData.afbc_head.body_size = afbcHeader.body_size;
  mMetaData.afbc_head._12_4_ = afbcHeader._12_4_;
  mMetaData.afbc_head.inputbits = afbcHeader.inputbits;
  mMetaData.afbc_head._20_4_ = afbcHeader._20_4_;
  mMetaData.afbc_head._24_4_ = afbcHeader._24_4_;
  mMetaData.afbc_head._28_4_ = afbcHeader._28_4_;
  mMetaData.flag = 0;
  if (pVp9HwDec->bEnableAfbcFlag != 0) {
    mMetaData.flag = 0x10;
  }
  if ((pVidPicture_00->pMetaData != (void *)0x0) &&
     (pVp9HwDec->pFbm_scaledown == (Fbm_conflict *)0x0)) {
    memset(pVidPicture_00->pMetaData,0,0x40);
    puVar1 = pVidPicture_00->pMetaData;
    *puVar1 = mMetaData.hdr_smetada.disp_master._0_8_;
    puVar1[1] = mMetaData.hdr_smetada.disp_master._8_8_;
    puVar1[2] = mMetaData.hdr_smetada.disp_master._16_8_;
    puVar1[3] = CONCAT44(mMetaData.afbc_head.signature,mMetaData.hdr_smetada._24_4_);
    puVar1[4] = CONCAT44(mMetaData.afbc_head.body_size,mMetaData.afbc_head._4_4_);
    puVar1[5] = CONCAT44(mMetaData.afbc_head.inputbits,mMetaData.afbc_head._12_4_);
    puVar1[6] = CONCAT44(mMetaData.afbc_head._24_4_,mMetaData.afbc_head._20_4_);
    puVar1[7] = CONCAT44(mMetaData.flag,mMetaData.afbc_head._28_4_);
  }
  return;
}

