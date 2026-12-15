// 功能：功能未能确认。
// rea decompile_all
// name: Vc1SetDecoderBitsInfoTs
// address: 0x10e3b0
// body: available
// range: 0x10e3b0-0x10e527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vc1SetDecoderBitsInfoTs(s32 offset,u32 bitlen,s32 vbv_ctrl)

{
  size_addr sVar1;
  s32 vbv_ctrl_local;
  u32 bitlen_local;
  s32 offset_local;
  u32 tmp;
  size_addr vc1RegisterAddr;
  
  sVar1 = nVC1Vc1RegisterBaseAddr;
  if (offset != -1) {
    vc1_vld_offset_reg34.vld_bit_offset = offset;
    *(undefined4 *)(nVC1Vc1RegisterBaseAddr + 0x34) = vc1_vld_offset_reg34._0_4_;
  }
  vc1_vld_len_reg38.vld_bit_len = bitlen + 0x200;
  *(undefined4 *)(sVar1 + 0x38) = vc1_vld_len_reg38._0_4_;
  *(uint *)(sVar1 + 0x30) = *(uint *)(sVar1 + 0x30) & 0xfffffff | vbv_ctrl;
  vc1_dec_ctrl_reg24.vld_data_req_int_en = 1;
  vc1_dec_ctrl_reg24.dec_error_int_en = 1;
  vc1_dec_ctrl_reg24.pic_dec_finish_int_en = 1;
  *(regVC1DEC_CTRL *)(sVar1 + 0x24) = vc1_dec_ctrl_reg24;
  if (offset != -1) {
    vc1_start_type_reg28.start_type_pul = 7;
    *(regVC1STARTTYPE *)(sVar1 + 0x28) = vc1_start_type_reg28;
  }
  return;
}

