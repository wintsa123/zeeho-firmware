// 功能：功能未能确认；可见对 is_open、_M_seek 的调用。
// rea decompile_all
// name: std::filebuf::seekpos
// address: 0x359d20
// body: available
// range: 0x359d20-0x359ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::filebuf::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

undefined1  [16] __thiscall
std::filebuf::seekpos(filebuf *this,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  cVar1 = __basic_file<char>::is_open((__basic_file<char> *)(this + 0x70));
  if (cVar1 == '\0') {
    return ZEXT816(0xffffffffffffffff);
  }
  if (this[200] != (filebuf)0x0) {
    this[200] = (filebuf)0x0;
    lVar2 = *(long *)(this + 0xb8);
    if (*(long *)(this + 0x10) != *(long *)(this + 8)) {
      lVar2 = lVar2 + 1;
    }
    *(undefined8 *)(this + 8) = *(undefined8 *)(this + 0xa0);
    *(long *)(this + 0x10) = lVar2;
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(this + 0xc0);
    *(long *)(this + 0xb8) = lVar2;
  }
  auVar3 = _M_seek(this,param_2,0,param_3);
  return auVar3;
}

