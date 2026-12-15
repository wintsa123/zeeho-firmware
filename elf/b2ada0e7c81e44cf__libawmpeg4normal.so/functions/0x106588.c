// 功能：功能未能确认；可见对 Mp4Getbits 的调用。
// rea decompile_all
// name: getcomplexityestimationhdr
// address: 0x106588
// body: available
// range: 0x106588-0x106907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void getcomplexityestimationhdr(Mp4Stream *ld,Mp4DecState *MP4State)

{
  char cVar1;
  s32 sVar2;
  Mp4DecState *MP4State_local;
  Mp4Stream *ld_local;
  u8 version2_complexity_estimation_disable;
  u8 motion_compensation_complexity_disable;
  u8 texture_complexity_estimation_set_2_disable;
  u8 texture_complexity_estimation_set_1_disable;
  u8 shape_complexity_estimation_disable;
  
  sVar2 = Mp4Getbits(ld,2);
  MP4State->pMp4HdrInf->estimation_method = sVar2;
  if ((MP4State->pMp4HdrInf->estimation_method == 0) ||
     (MP4State->pMp4HdrInf->estimation_method == 1)) {
    cVar1 = Mp4Getbits(ld,1);
    if (cVar1 == '\0') {
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->opaque = sVar2;
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->transparent = sVar2;
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->intra_cae = sVar2;
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->inter_cae = sVar2;
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->no_update = sVar2;
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->upsampling = sVar2;
    }
    cVar1 = Mp4Getbits(ld,1);
    if (cVar1 == '\0') {
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->intra_blocks = sVar2;
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->inter_blocks = sVar2;
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->inter4v_blocks = sVar2;
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->not_coded_blocks = sVar2;
    }
    Mp4Getbits(ld,1);
    cVar1 = Mp4Getbits(ld,1);
    if (cVar1 == '\0') {
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->dct_coefs = sVar2;
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->dct_lines = sVar2;
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->vlc_symbols = sVar2;
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->vlc_bits = sVar2;
    }
    cVar1 = Mp4Getbits(ld,1);
    if (cVar1 == '\0') {
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->apm = sVar2;
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->npm = sVar2;
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->interpolate_mc_q = sVar2;
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->forw_back_mc_q = sVar2;
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->halfpel2 = sVar2;
      sVar2 = Mp4Getbits(ld,1);
      MP4State->pXvidInf->halfpel4 = sVar2;
    }
    Mp4Getbits(ld,1);
    if (MP4State->pMp4HdrInf->estimation_method == 1) {
      cVar1 = Mp4Getbits(ld,1);
      if (cVar1 == '\0') {
        sVar2 = Mp4Getbits(ld,1);
        MP4State->pXvidInf->sadct = sVar2;
        sVar2 = Mp4Getbits(ld,1);
        MP4State->pXvidInf->quarterpel = sVar2;
      }
    }
  }
  return;
}

