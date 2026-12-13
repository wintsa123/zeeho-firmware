// 功能：功能未能确认。
// rea decompile_all
// name: Avs2ReadBits
// address: 0x1053b8
// body: available
// range: 0x1053b8-0x1054ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 Avs2ReadBits(u8 *p_buf,s32 i_buf,s32 i_bit_pos,s32 *p_info,s32 i_bits)

{
  int iVar1;
  uint uVar2;
  s32 i_bits_local;
  s32 *p_info_local;
  s32 i_bit_pos_local;
  s32 i_buf_local;
  u8 *p_buf_local;
  s32 inf;
  s32 bit_offset;
  s32 byte_offset;
  
  byte_offset = i_bit_pos >> 3;
  inf = 0;
  i_bits_local = i_bits;
  uVar2 = ~i_bit_pos & 7;
  do {
    do {
      bit_offset = uVar2;
      iVar1 = i_bits_local + -1;
      if (i_bits_local == 0) {
        *p_info = inf;
        return 0;
      }
      inf = inf * 2 | (int)((uint)p_buf[byte_offset] & 1 << (ulong)(bit_offset & 0x1f)) >>
                      (bit_offset & 0x1fU);
      i_bits_local = iVar1;
      uVar2 = bit_offset + -1;
    } while (-1 < bit_offset + -1);
    byte_offset = byte_offset + 1;
    uVar2 = bit_offset + 7;
  } while (byte_offset <= i_buf);
  return -1;
}

