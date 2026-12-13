// 功能：功能未能确认；可见对 segfeature_active、get_segdata 的调用。
// rea decompile_all
// name: Vp9LoopFilterFrameInit
// address: 0x10e994
// body: available
// range: 0x10e994-0x10ebbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vp9LoopFilterFrameInit(Vp9HwDecode *pVp9HwDec,int default_filt_lvl)

{
  int iVar1;
  int iVar2;
  int default_filt_lvl_local;
  Vp9HwDecode *pVp9HwDec_local;
  int inter_lvl;
  int intra_lvl;
  int data;
  loop_filter_info_n *lfi;
  int scale;
  int mode;
  int ref;
  int lvl_seg;
  int seg_id;
  
  iVar1 = 1 << (ulong)(default_filt_lvl >> 5 & 0x1f);
  if (pVp9HwDec->last_sharpness_level != pVp9HwDec->loop_filter_sharpness) {
    pVp9HwDec->last_sharpness_level = pVp9HwDec->loop_filter_sharpness;
  }
  for (seg_id = 0; seg_id < 8; seg_id = seg_id + 1) {
    iVar2 = segfeature_active(pVp9HwDec,seg_id,SEG_LVL_ALT_LF);
    lvl_seg = default_filt_lvl;
    if (iVar2 != 0) {
      iVar2 = get_segdata(pVp9HwDec,seg_id,SEG_LVL_ALT_LF);
      if (pVp9HwDec->segment_feature_mode != 1) {
        iVar2 = default_filt_lvl + iVar2;
      }
      lvl_seg = clamp(iVar2,0,0x3f);
    }
    if (pVp9HwDec->loop_filter_enabled == 0) {
      memset((pVp9HwDec->lf_info).lvl + seg_id,lvl_seg,8);
    }
    else {
      iVar2 = clamp(lvl_seg + pVp9HwDec->mb_ref_lf_delta[0] * iVar1,0,0x3f);
      (pVp9HwDec->lf_info).lvl[seg_id][0][0] = (u8)iVar2;
      for (ref = 1; ref < 4; ref = ref + 1) {
        for (mode = 0; mode < 2; mode = mode + 1) {
          iVar2 = clamp(pVp9HwDec->mb_ref_lf_delta[ref] * iVar1 + lvl_seg +
                        pVp9HwDec->mb_mode_lf_delta[mode] * iVar1,0,0x3f);
          (pVp9HwDec->lf_info).lvl[seg_id][ref][mode] = (u8)iVar2;
        }
      }
    }
  }
  return;
}

