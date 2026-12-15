// 功能：功能未能确认；可见对 get_vlc2、v1v2PredictDC 的调用。
// rea decompile_all
// name: blockIntra_v1v2
// address: 0x10e574
// body: available
// range: 0x10e574-0x10e807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 blockIntra_v1v2(Mp4Stream *ld,Mp4Divx311DecState *MP4State,s32 block_num,s32 coded)

{
  s32 sVar1;
  event_t eVar2;
  s32 coded_local;
  s32 block_num_local;
  Mp4Divx311DecState *MP4State_local;
  Mp4Stream *ld_local;
  s16 block [64];
  event_t event;
  u8 *scan_table;
  _func_event_t_Mp4Divx311DecState_ptr_Mp4Stream_ptr *ac_intra_table;
  s32 level0;
  s32 i;
  
  block[0] = 0;
  block[1] = 0;
  block[2] = 0;
  block[3] = 0;
  block[4] = 0;
  block[5] = 0;
  block[6] = 0;
  block[7] = 0;
  block[8] = 0;
  block[9] = 0;
  block[10] = 0;
  block[0xb] = 0;
  block[0xc] = 0;
  block[0xd] = 0;
  block[0xe] = 0;
  block[0xf] = 0;
  block[0x10] = 0;
  block[0x11] = 0;
  block[0x12] = 0;
  block[0x13] = 0;
  block[0x14] = 0;
  block[0x15] = 0;
  block[0x16] = 0;
  block[0x17] = 0;
  block[0x18] = 0;
  block[0x19] = 0;
  block[0x1a] = 0;
  block[0x1b] = 0;
  block[0x1c] = 0;
  block[0x1d] = 0;
  block[0x1e] = 0;
  block[0x1f] = 0;
  block[0x20] = 0;
  block[0x21] = 0;
  block[0x22] = 0;
  block[0x23] = 0;
  block[0x24] = 0;
  block[0x25] = 0;
  block[0x26] = 0;
  block[0x27] = 0;
  block[0x28] = 0;
  block[0x29] = 0;
  block[0x2a] = 0;
  block[0x2b] = 0;
  block[0x2c] = 0;
  block[0x2d] = 0;
  block[0x2e] = 0;
  block[0x2f] = 0;
  block[0x30] = 0;
  block[0x31] = 0;
  block[0x32] = 0;
  block[0x33] = 0;
  block[0x34] = 0;
  block[0x35] = 0;
  block[0x36] = 0;
  block[0x37] = 0;
  block[0x38] = 0;
  block[0x39] = 0;
  block[0x3a] = 0;
  block[0x3b] = 0;
  block[0x3c] = 0;
  block[0x3d] = 0;
  block[0x3e] = 0;
  block[0x3f] = 0;
  if (block_num < 4) {
    level0 = get_vlc2(ld,(short (*) [2])(MP4State->pDivx311Inf->v2_dc_lum_vlc).table,9,3);
  }
  else {
    level0 = get_vlc2(ld,(short (*) [2])(MP4State->pDivx311Inf->v2_dc_chroma_vlc).table,9,3);
  }
  if (level0 < 0) {
    sVar1 = -1;
  }
  else {
    block[0] = (short)level0 + -0x100;
    v1v2PredictDC(MP4State,block_num,block);
    if (coded != 0) {
      i = 1;
      if (block_num < 4) {
        ac_intra_table = Mp4VldIntraDct11Lum;
      }
      else {
        ac_intra_table = Mp4VldIntraDct11Chrom;
      }
      if (MP4State->pMp4HdrInf->ac_pred_flag == 0) {
        scan_table = mp4_zig_zag_scan1;
      }
      else if (MP4State->pDivx311Inf->predictDir == 1) {
        scan_table = &mp4_alternate_horizontal_scan;
      }
      else {
        scan_table = &mp4_alternate_vertical_scan;
      }
      do {
        eVar2._0_10_ = (*ac_intra_table)(MP4State,ld);
        i = i + eVar2.run;
        if (0x3f < i) {
          i = 0x3f;
        }
        block[(int)(uint)scan_table[i]] = (s16)eVar2.level;
        i = i + 1;
      } while (eVar2.last == 0);
    }
    wmvPredictAC(MP4State,block_num,block);
    Mp4CheckIdctInEmpty();
    Mp4VERegWriteD(0x90,(int)block[0]);
    dequant_wmv_block(block,(uint)MP4State->pMp4HdrInf->quantizer,3);
    *(undefined1 *)(_nMp4BaseMpegRegisterAddr + 0x18) = 5;
    sVar1 = 0;
  }
  return sVar1;
}

