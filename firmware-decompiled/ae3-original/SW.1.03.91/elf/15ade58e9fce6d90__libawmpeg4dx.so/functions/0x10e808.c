// 功能：功能未能确认；可见对 wmvPredictDC、wmvPredictAC 的调用。
// rea decompile_all
// name: blockIntra_wmv
// address: 0x10e808
// body: available
// range: 0x10e808-0x10eacb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 blockIntra_wmv(Mp4Stream *ld,Mp4Divx311DecState *MP4State,s32 block_num,s32 coded)

{
  int iVar1;
  int iVar2;
  s16 sVar3;
  event_t eVar4;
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
    sVar3 = (*MP4State->pDivx311Inf->dc_lum_table)(MP4State,ld);
  }
  else {
    sVar3 = (*MP4State->pDivx311Inf->dc_chrom_table)(MP4State,ld);
  }
  block[0] = sVar3;
  wmvPredictDC(MP4State,block_num,block);
  if (coded != 0) {
    i = 1;
    if (block_num < 4) {
      iVar2 = MP4State->pDivx311Inf->rl_table_index;
      if (iVar2 == 0) {
        ac_intra_table = Mp4VldIntraDct0Lum;
      }
      else if (iVar2 == 1) {
        ac_intra_table = Mp4VldIntraDct10Lum;
      }
      else {
        ac_intra_table = Mp4VldIntraDct11Lum;
      }
    }
    else {
      iVar2 = MP4State->pDivx311Inf->rl_chroma_table_index;
      if (iVar2 == 0) {
        ac_intra_table = Mp4VldIntraDct0Chrom;
      }
      else if (iVar2 == 1) {
        ac_intra_table = Mp4VldIntraDct10Chrom;
      }
      else {
        ac_intra_table = Mp4VldIntraDct11Chrom;
      }
    }
    iVar2 = MP4State->pDivx311Inf->predictDir;
    do {
      eVar4._0_10_ = (*ac_intra_table)(MP4State,ld);
      iVar1 = i + eVar4.run;
      block[(int)(uint)wmv1_scantable[iVar2][iVar1]] = (s16)eVar4.level;
      if (0x3f < iVar1) {
        return -1;
      }
      i = iVar1 + 1;
    } while (eVar4.last == 0);
  }
  wmvPredictAC(MP4State,block_num,block);
  Mp4CheckIdctInEmpty();
  Mp4VERegWriteD(0x90,(int)block[0]);
  dequant_wmv_block(block,(uint)MP4State->pMp4HdrInf->quantizer,3);
  *(undefined1 *)(_nMp4BaseMpegRegisterAddr + 0x18) = 5;
  return 0;
}

