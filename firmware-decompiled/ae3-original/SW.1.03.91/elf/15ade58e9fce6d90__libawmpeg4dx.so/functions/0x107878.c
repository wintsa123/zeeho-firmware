// 功能：功能未能确认；可见对 Mp4Getbits、Mp4Showbits 的调用。
// rea decompile_all
// name: Mp4GetVopHdr311
// address: 0x107878
// body: available
// range: 0x107878-0x107e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s16 Mp4GetVopHdr311(Mp4Stream *ld,Mp4Divx311DecState *MP4State)

{
  int iVar1;
  u8 uVar2;
  s32 sVar3;
  uint uVar4;
  int iVar5;
  Mp4Divx311DecState *MP4State_local;
  Mp4Stream *ld_local;
  
  uVar2 = Mp4Getbits(ld,2);
  MP4State->pMp4HdrInf->prediction_type = uVar2;
  uVar2 = Mp4Getbits(ld,5);
  MP4State->pMp4HdrInf->quantizer = uVar2;
  if (MP4State->pMp4HdrInf->prediction_type == '\0') {
    MP4State->pMp4HdrInf->rounding_type = '\x01';
    sVar3 = Mp4Getbits(ld,5);
    MP4State->pMp4HdrInf->vol_mode = sVar3;
    iVar1 = MP4State->pMp4HdrInf->vol_mode + -0x16;
    iVar5 = 0;
    if (iVar1 != 0) {
      iVar5 = MP4State->mb_height / iVar1;
    }
    MP4State->pDivx311Inf->slice_height = iVar5;
    uVar4 = Mp4Showbits(ld,2);
    if (uVar4 == 2) {
      MP4State->pDivx311Inf->ac_intra_chrom_table = Mp4VldIntraDct10Chrom;
      Mp4Flushbits(ld,2);
      MP4State->pDivx311Inf->rl_chroma_table_index = 1;
    }
    else if (uVar4 < 2) {
      MP4State->pDivx311Inf->ac_intra_chrom_table = Mp4VldIntraDct0Chrom;
      Mp4Flushbits(ld,1);
      MP4State->pDivx311Inf->rl_chroma_table_index = 0;
    }
    else if (uVar4 == 3) {
      MP4State->pDivx311Inf->ac_intra_chrom_table = Mp4VldIntraDct11Chrom;
      Mp4Flushbits(ld,2);
      MP4State->pDivx311Inf->rl_chroma_table_index = 2;
    }
    uVar4 = Mp4Showbits(ld,2);
    if (uVar4 == 2) {
      MP4State->pDivx311Inf->ac_intra_lum_table = Mp4VldIntraDct10Lum;
      Mp4Flushbits(ld,2);
      MP4State->pDivx311Inf->rl_table_index = 1;
    }
    else if (uVar4 < 2) {
      MP4State->pDivx311Inf->ac_intra_lum_table = Mp4VldIntraDct0Lum;
      Mp4Flushbits(ld,1);
      MP4State->pDivx311Inf->rl_table_index = 0;
    }
    else if (uVar4 == 3) {
      MP4State->pDivx311Inf->ac_intra_lum_table = Mp4VldIntraDct11Lum;
      Mp4Flushbits(ld,2);
      MP4State->pDivx311Inf->rl_table_index = 2;
    }
    iVar5 = Mp4Getbits1(ld);
    if (iVar5 == 0) {
      MP4State->pDivx311Inf->dc_lum_table = Mp4GetDC0Lum;
      MP4State->pDivx311Inf->dc_chrom_table = Mp4GetDC0Chrom;
      MP4State->pDivx311Inf->dc_table_index = 0;
    }
    else {
      MP4State->pDivx311Inf->dc_lum_table = Mp4GetDC1Lum;
      MP4State->pDivx311Inf->dc_chrom_table = Mp4GetDC1Chrom;
      MP4State->pDivx311Inf->dc_table_index = 1;
    }
    MP4State->pDivx311Inf->get_cbp = Mp4GetCBP311I;
  }
  else {
    if (MP4State->pMp4HdrInf->switch_rounding == 0) {
      MP4State->pMp4HdrInf->rounding_type = '\0';
    }
    else {
      MP4State->pMp4HdrInf->rounding_type = '\x01' - MP4State->pMp4HdrInf->rounding_type;
    }
    sVar3 = Mp4Getbits1(ld);
    MP4State->pMp4HdrInf->has_skips = sVar3;
    uVar4 = Mp4Showbits(ld,2);
    if (uVar4 == 2) {
      MP4State->pDivx311Inf->ac_inter_table = Mp4VldInterDct10;
      MP4State->pDivx311Inf->ac_intra_chrom_table = Mp4VldIntraDct10Chrom;
      MP4State->pDivx311Inf->ac_intra_lum_table = Mp4VldIntraDct10Lum;
      Mp4Flushbits(ld,2);
      MP4State->pDivx311Inf->rl_table_index = 1;
      MP4State->pDivx311Inf->rl_chroma_table_index = 1;
    }
    else if (uVar4 < 2) {
      Mp4Flushbits(ld,1);
      MP4State->pDivx311Inf->ac_inter_table = Mp4VldInterDct0;
      MP4State->pDivx311Inf->ac_intra_chrom_table = Mp4VldIntraDct0Chrom;
      MP4State->pDivx311Inf->ac_intra_lum_table = Mp4VldIntraDct0Lum;
      MP4State->pDivx311Inf->rl_table_index = 0;
      MP4State->pDivx311Inf->rl_chroma_table_index = 0;
    }
    else if (uVar4 == 3) {
      MP4State->pDivx311Inf->ac_inter_table = Mp4VldInterDct11;
      MP4State->pDivx311Inf->ac_intra_chrom_table = Mp4VldIntraDct11Chrom;
      MP4State->pDivx311Inf->ac_intra_lum_table = Mp4VldIntraDct11Lum;
      Mp4Flushbits(ld,2);
      MP4State->pDivx311Inf->rl_table_index = 2;
      MP4State->pDivx311Inf->rl_chroma_table_index = 2;
    }
    iVar5 = Mp4Getbits1(ld);
    if (iVar5 == 0) {
      MP4State->pDivx311Inf->dc_lum_table = Mp4GetDC0Lum;
      MP4State->pDivx311Inf->dc_chrom_table = Mp4GetDC0Chrom;
      MP4State->pDivx311Inf->dc_table_index = 0;
    }
    else {
      MP4State->pDivx311Inf->dc_lum_table = Mp4GetDC1Lum;
      MP4State->pDivx311Inf->dc_chrom_table = Mp4GetDC1Chrom;
      MP4State->pDivx311Inf->dc_table_index = 1;
    }
    iVar5 = Mp4Getbits1(ld);
    if (iVar5 == 0) {
      MP4State->pDivx311Inf->mv_table = Mp4GetMVdata0;
      MP4State->pDivx311Inf->mv_table_index = 0;
    }
    else {
      MP4State->pDivx311Inf->mv_table = Mp4GetMVdata1;
      MP4State->pDivx311Inf->mv_table_index = 1;
    }
    MP4State->pDivx311Inf->get_cbp = Mp4GetCBP311P;
  }
  return 0;
}

