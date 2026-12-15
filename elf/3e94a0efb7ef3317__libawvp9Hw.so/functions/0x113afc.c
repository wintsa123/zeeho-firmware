// 功能：功能未能确认。
// rea decompile_all
// name: SwFlushBits
// address: 0x113afc
// body: available
// range: 0x113afc-0x113f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


u32 SwFlushBits(StrmData *stream,u32 num_bits)

{
  u32 uVar1;
  u8 *puVar2;
  u32 num_bits_local;
  StrmData *stream_local;
  u8 *strm;
  u32 bytes_left;
  
  if (stream->remove_emul3_byte == 0) {
    if (stream->strm_buff_size * 8 < stream->strm_buff_read_bits + num_bits) {
      stream->strm_buff_read_bits = stream->strm_buff_size << 3;
      stream->bit_pos_in_word = 0;
      stream->strm_curr_pos = stream->strm_buff_start + stream->strm_buff_size;
      uVar1 = 0xffffffff;
    }
    else {
      bytes_left = stream->strm_buff_size * 8 - stream->strm_buff_read_bits >> 3;
      puVar2 = stream->strm_curr_pos;
      num_bits_local = num_bits;
      strm = puVar2;
      if (stream->bit_pos_in_word != 0) {
        if (num_bits < 8 - stream->bit_pos_in_word) {
          stream->strm_buff_read_bits = stream->strm_buff_read_bits + num_bits;
          stream->bit_pos_in_word = stream->bit_pos_in_word + num_bits;
          return 0;
        }
        num_bits_local = (stream->bit_pos_in_word + num_bits) - 8;
        stream->strm_buff_read_bits = (stream->strm_buff_read_bits - stream->bit_pos_in_word) + 8;
        stream->bit_pos_in_word = 0;
        strm = puVar2 + 1;
        if ((((0xf < stream->strm_buff_read_bits) && (bytes_left != 0)) && (puVar2[-1] == '\0')) &&
           ((*puVar2 == '\0' && (*strm == '\x03')))) {
          strm = puVar2 + 2;
          stream->strm_buff_read_bits = stream->strm_buff_read_bits + 8;
          bytes_left = bytes_left - 1;
          stream->emul_byte_count = stream->emul_byte_count + 1;
        }
      }
      while ((7 < num_bits_local && (bytes_left != 0))) {
        if ((2 < bytes_left) && (((*strm == '\0' && (strm[1] == '\0')) && (strm[2] < 2)))) {
          return 1;
        }
        puVar2 = strm + 1;
        stream->strm_buff_read_bits = stream->strm_buff_read_bits + 8;
        uVar1 = bytes_left - 1;
        if (((0xf < stream->strm_buff_read_bits) && (uVar1 != 0)) &&
           ((strm[-1] == '\0' && ((*strm == '\0' && (*puVar2 == '\x03')))))) {
          stream->strm_buff_read_bits = stream->strm_buff_read_bits + 8;
          stream->emul_byte_count = stream->emul_byte_count + 1;
          puVar2 = strm + 2;
          uVar1 = bytes_left - 2;
        }
        bytes_left = uVar1;
        strm = puVar2;
        num_bits_local = num_bits_local - 8;
      }
      if ((num_bits_local != 0) && (bytes_left != 0)) {
        if ((2 < bytes_left) && (((*strm == '\0' && (strm[1] == '\0')) && (strm[2] < 2)))) {
          return 1;
        }
        stream->strm_buff_read_bits = stream->strm_buff_read_bits + num_bits_local;
        stream->bit_pos_in_word = num_bits_local;
        num_bits_local = 0;
      }
      stream->strm_curr_pos = strm;
      if (num_bits_local == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0xffffffff;
      }
    }
  }
  else {
    stream->strm_buff_read_bits = stream->strm_buff_read_bits + num_bits;
    stream->bit_pos_in_word = stream->strm_buff_read_bits & 7;
    if (stream->strm_buff_size * 8 < stream->strm_buff_read_bits) {
      uVar1 = 0xffffffff;
    }
    else {
      stream->strm_curr_pos = stream->strm_buff_start + (stream->strm_buff_read_bits >> 3);
      uVar1 = 0;
    }
  }
  return uVar1;
}

