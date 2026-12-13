// 功能：功能未能确认；可见对 mp4_trigger 的调用。
// rea decompile_all
// name: Mp4Divx311SetVbvInfo
// address: 0x1135c4
// body: available
// range: 0x1135c4-0x1137f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Mp4Divx311SetVbvInfo
               (Mp4DecCtx *ctx,s32 mb_num_in_gob,s32 boundary,s32 start_bit_pos,s32 bit_length,
               u32 vbv_buf_size)

{
  uint uVar1;
  uint3 uVar2;
  u32 vbv_buf_size_local;
  s32 bit_length_local;
  s32 start_bit_pos_local;
  s32 boundary_local;
  s32 mb_num_in_gob_local;
  Mp4DecCtx *ctx_local;
  u32 *pdwTemp;
  
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x1c) = 0xffffffff;
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 200) = 0;
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0xc4) = 0;
  uVar1 = _mp4vetrigger_reg18 & 0xff800000;
  uVar2 = (uint3)_mp4vetrigger_reg18;
  DAT_001313ab = (byte)(uVar1 >> 0x18);
  _mp4vetrigger_reg18 =
       CONCAT13(DAT_001313ab & 0x7f | (byte)((boundary & 1U) << 7),
                (uint3)uVar1 | uVar2 & 0xf0 | 0xd | (uint3)((mb_num_in_gob & 0x7fffU) << 8));
  _mp4vldbaddr_reg28 = _mp4vldbaddr_reg28 | 0x70000000;
  start_bit_pos_local = start_bit_pos;
  if ((int)(vbv_buf_size * 8) <= start_bit_pos) {
    start_bit_pos_local = start_bit_pos + vbv_buf_size * -8;
  }
  _mp4vldoffset_reg2c = _mp4vldoffset_reg2c & 0xc0000000 | start_bit_pos_local & 0x3fffffffU;
  _mp4vldlen_reg30 = _mp4vldlen_reg30 & 0xe0000000 | bit_length + 0x1fU & 0x1fffffe0;
  *(uint *)(_nMp4BaseMpegRegisterAddr + 0x2c) = _mp4vldoffset_reg2c;
  *(uint *)(_nMp4BaseMpegRegisterAddr + 0x30) = _mp4vldlen_reg30;
  *(undefined4 *)(_nMp4BaseMpegRegisterAddr + 0x34) = _mp4vbvsize_reg34;
  *(uint *)(_nMp4BaseMpegRegisterAddr + 0x28) = _mp4vldbaddr_reg28;
  mp4_trigger(_mp4vetrigger_reg18);
  return;
}

