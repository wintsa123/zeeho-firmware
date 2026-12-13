// 功能：功能未能确认。
// rea decompile_all
// name: Mp4Initbits
// address: 0x103078
// body: available
// range: 0x103078-0x103593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d878f775f9e715bf6e8bdc5edb742a45a9a6ee08ba933a19839e61fda6ad9401
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Mp4Initbits(Mp4Stream *_ld,u8 *stream,s32 length,u8 *bufstartptr,u8 *bufendptr)

{
  u8 *bufendptr_local;
  u8 *bufstartptr_local;
  s32 length_local;
  u8 *stream_local;
  Mp4Stream *_ld_local;
  Mp4Stream *ld;
  s32 i;
  
  _ld->bitcnt = 0;
  _ld->count = 0;
  _ld->rdptr = stream;
  _ld->startptr = _ld->rdptr;
  _ld->length = length;
  _ld->buf_end_ptr = bufendptr;
  _ld->buf_start_ptr = bufstartptr;
  if (((ulong)_ld->rdptr & 3) == 0) {
    if (_ld->buf_end_ptr < _ld->rdptr + 4) {
      _ld->bit_a = 0;
      for (i = 0; i < 4; i = i + 1) {
        if (_ld->buf_end_ptr < _ld->rdptr) {
          _ld->rdptr = _ld->buf_start_ptr;
        }
        _ld->bit_a = _ld->bit_a << 8;
        _ld->bit_a = _ld->bit_a | (uint)*_ld->rdptr;
        _ld->rdptr = _ld->rdptr + 1;
        _ld->count = _ld->count + 1;
      }
    }
    else {
      _ld->bit_a = (uint)*_ld->rdptr << 0x18 | (uint)_ld->rdptr[1] << 0x10 |
                   (uint)_ld->rdptr[2] << 8 | (uint)_ld->rdptr[3];
      _ld->rdptr = _ld->rdptr + 4;
      _ld->count = _ld->count + 4;
    }
  }
  else {
    _ld->bit_a = 0;
    if (_ld->buf_end_ptr < _ld->rdptr) {
      _ld->rdptr = _ld->buf_start_ptr;
    }
    _ld->bit_a = _ld->bit_a << 8;
    _ld->bit_a = _ld->bit_a | (uint)*_ld->rdptr;
    _ld->rdptr = _ld->rdptr + 1;
    _ld->count = _ld->count + 1;
    _ld->bitcnt = 0x18;
    if (((ulong)_ld->rdptr & 3) != 0) {
      if (_ld->buf_end_ptr < _ld->rdptr) {
        _ld->rdptr = _ld->buf_start_ptr;
      }
      _ld->bit_a = _ld->bit_a << 8;
      _ld->bit_a = _ld->bit_a | (uint)*_ld->rdptr;
      _ld->rdptr = _ld->rdptr + 1;
      _ld->count = _ld->count + 1;
      _ld->bitcnt = 0x10;
      if (((ulong)_ld->rdptr & 3) != 0) {
        if (_ld->buf_end_ptr < _ld->rdptr) {
          _ld->rdptr = _ld->buf_start_ptr;
        }
        _ld->bit_a = _ld->bit_a << 8;
        _ld->bit_a = _ld->bit_a | (uint)*_ld->rdptr;
        _ld->rdptr = _ld->rdptr + 1;
        _ld->count = _ld->count + 1;
        _ld->bitcnt = 8;
      }
    }
  }
  if (_ld->buf_end_ptr < _ld->rdptr + 4) {
    _ld->bit_b = 0;
    for (i = 0; i < 4; i = i + 1) {
      if (_ld->buf_end_ptr < _ld->rdptr) {
        _ld->rdptr = _ld->buf_start_ptr;
      }
      _ld->bit_b = _ld->bit_b << 8;
      _ld->bit_b = _ld->bit_b | (uint)*_ld->rdptr;
      _ld->rdptr = _ld->rdptr + 1;
      _ld->count = _ld->count + 1;
    }
  }
  else {
    _ld->bit_b = (uint)*_ld->rdptr << 0x18 | (uint)_ld->rdptr[1] << 0x10 | (uint)_ld->rdptr[2] << 8
                 | (uint)_ld->rdptr[3];
    _ld->rdptr = _ld->rdptr + 4;
    _ld->count = _ld->count + 4;
  }
  return;
}

