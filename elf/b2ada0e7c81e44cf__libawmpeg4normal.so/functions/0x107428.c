// 功能：读取 vop_complexity_estimation_header。
// rea decompile_all
// name: read_vop_complexity_estimation_header
// address: 0x107428
// body: available
// range: 0x107428-0x107d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void read_vop_complexity_estimation_header(Mp4Stream *ld,Mp4DecState *MP4State)

{
  Mp4DecState *MP4State_local;
  Mp4Stream *ld_local;
  
  if ((MP4State->pMp4HdrInf->estimation_method == 0) ||
     (MP4State->pMp4HdrInf->estimation_method == 1)) {
    if (MP4State->pMp4HdrInf->prediction_type == '\0') {
      if (MP4State->pXvidInf->opaque != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->transparent != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->intra_cae != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->inter_cae != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->no_update != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->upsampling != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->intra_blocks != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->not_coded_blocks != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->dct_coefs != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->dct_lines != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->vlc_symbols != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->vlc_bits != 0) {
        Mp4Getbits(ld,4);
      }
      if (MP4State->pXvidInf->sadct != 0) {
        Mp4Getbits(ld,8);
      }
    }
    if (MP4State->pMp4HdrInf->prediction_type == '\x01') {
      if (MP4State->pXvidInf->opaque != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->transparent != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->intra_cae != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->inter_cae != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->no_update != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->upsampling != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->intra_blocks != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->not_coded_blocks != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->dct_coefs != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->dct_lines != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->vlc_symbols != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->vlc_bits != 0) {
        Mp4Getbits(ld,4);
      }
      if (MP4State->pXvidInf->inter_blocks != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->inter4v_blocks != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->apm != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->npm != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->forw_back_mc_q != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->halfpel2 != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->halfpel4 != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->sadct != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->quarterpel != 0) {
        Mp4Getbits(ld,8);
      }
    }
    if (MP4State->pMp4HdrInf->prediction_type == '\x02') {
      if (MP4State->pXvidInf->opaque != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->transparent != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->intra_cae != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->inter_cae != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->no_update != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->upsampling != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->intra_blocks != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->not_coded_blocks != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->dct_coefs != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->dct_lines != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->vlc_symbols != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->vlc_bits != 0) {
        Mp4Getbits(ld,4);
      }
      if (MP4State->pXvidInf->inter_blocks != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->inter4v_blocks != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->apm != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->npm != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->forw_back_mc_q != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->halfpel2 != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->halfpel4 != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->interpolate_mc_q != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->sadct != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->quarterpel != 0) {
        Mp4Getbits(ld,8);
      }
    }
    if ((MP4State->pMp4HdrInf->prediction_type == '\x03') &&
       (MP4State->pMp4HdrInf->sprite_usage == 1)) {
      if (MP4State->pXvidInf->intra_blocks != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->not_coded_blocks != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->dct_coefs != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->dct_lines != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->vlc_symbols != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->vlc_bits != 0) {
        Mp4Getbits(ld,4);
      }
      if (MP4State->pXvidInf->inter_blocks != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->inter4v_blocks != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->apm != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->npm != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->forw_back_mc_q != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->halfpel2 != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->halfpel4 != 0) {
        Mp4Getbits(ld,8);
      }
      if (MP4State->pXvidInf->interpolate_mc_q != 0) {
        Mp4Getbits(ld,8);
      }
    }
  }
  return;
}

