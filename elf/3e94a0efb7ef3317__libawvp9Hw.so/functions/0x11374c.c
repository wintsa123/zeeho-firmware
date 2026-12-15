// 功能：功能未能确认。
// rea decompile_all
// name: SwShowBits
// address: 0x11374c
// body: available
// range: 0x11374c-0x113afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


u32 SwShowBits(StrmData *stream,u32 num_bits)

{
  uint uVar1;
  u32 num_bits_local;
  StrmData *stream_local;
  u32 bit_pos_in_word;
  u32 shift;
  u8 *strm;
  u32 tmp_read_bits;
  u32 out_bits;
  u32 out;
  s32 bits;
  
  strm = stream->strm_curr_pos;
  bits = stream->strm_buff_size * 8 - stream->strm_buff_read_bits;
  if (bits == 0) {
    uVar1 = 0;
  }
  else if (stream->remove_emul3_byte == 0) {
    out_bits = 0;
    out = 0;
    tmp_read_bits = stream->strm_buff_read_bits;
    if (stream->bit_pos_in_word != 0) {
      out = (uint)*strm << (ulong)(stream->bit_pos_in_word + 0x18 & 0x1f);
      strm = strm + 1;
      out_bits = 8 - stream->bit_pos_in_word;
      bits = bits - out_bits;
      tmp_read_bits = tmp_read_bits + out_bits;
    }
    for (; (bits != 0 && (out_bits < num_bits)); out_bits = out_bits + 8) {
      if ((0xf < tmp_read_bits) && (((strm[-2] == '\0' && (strm[-1] == '\0')) && (*strm == '\x03')))
         ) {
        strm = strm + 1;
        tmp_read_bits = tmp_read_bits + 8;
        bits = bits + -8;
        if (bits < 1) break;
      }
      tmp_read_bits = tmp_read_bits + 8;
      if (out_bits < 0x19) {
        uVar1 = (uint)*strm << (ulong)(0x18 - out_bits & 0x1f);
      }
      else {
        uVar1 = (uint)(*strm >> (ulong)(out_bits - 0x18 & 0x1f));
      }
      out = out | uVar1;
      strm = strm + 1;
      bits = bits + -8;
    }
    uVar1 = out >> (ulong)(0x20 - num_bits & 0x1f);
  }
  else if (bits < 0x20) {
    if (bits < 1) {
      uVar1 = 0;
    }
    else {
      shift = stream->bit_pos_in_word + 0x18;
      out = (uint)*strm << (ulong)(shift & 0x1f);
      bits = stream->bit_pos_in_word + bits;
      while( true ) {
        bits = bits + -8;
        strm = strm + 1;
        if (bits < 1) break;
        shift = shift - 8;
        out = out | (uint)*strm << (ulong)(shift & 0x1f);
      }
      uVar1 = out >> (ulong)(0x20 - num_bits & 0x1f);
    }
  }
  else {
    uVar1 = stream->bit_pos_in_word;
    out = CONCAT13(*strm,CONCAT12(strm[1],CONCAT11(strm[2],strm[3])));
    if (uVar1 != 0) {
      out = out << (ulong)(uVar1 & 0x1f) | (uint)(strm[4] >> (ulong)(8 - uVar1 & 0x1f));
    }
    uVar1 = out >> (ulong)(0x20 - num_bits & 0x1f);
  }
  return uVar1;
}

