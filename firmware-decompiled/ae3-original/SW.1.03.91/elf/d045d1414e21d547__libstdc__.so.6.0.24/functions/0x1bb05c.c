// 功能：构造 strstreambuf 对象。
// rea decompile_all
// name: std::strstreambuf::strstreambuf
// address: 0x1bb05c
// body: available
// range: 0x1bb05c-0x1bb137 inclusive
// range: 0x1bb14c-0x1bb15b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::strstreambuf::strstreambuf(void* (*)(unsigned long), void (*)(void*)) */

void __thiscall
std::strstreambuf::strstreambuf
          (strstreambuf *this,_func_void_ptr_ulong *param_1,_func_void_void_ptr *param_2)

{
  char *pcVar1;
  
  streambuf::streambuf((streambuf *)this);
  *(undefined ***)this = &PTR__strstreambuf_002b30c8;
  *(_func_void_ptr_ulong **)(this + 0x40) = param_1;
  *(_func_void_void_ptr **)(this + 0x48) = param_2;
  this[0x50] = (strstreambuf)((byte)this[0x50] | 1);
  this[0x50] = (strstreambuf)((byte)this[0x50] & 0xfd);
  this[0x50] = (strstreambuf)((byte)this[0x50] & 0xfb);
                    /* try { // try from 001bb0ec to 001bb133 has its CatchHandler @ 001bb138 */
  pcVar1 = (char *)_M_alloc(this,0x10);
  if (pcVar1 != (char *)0x0) {
    streambuf::setp((streambuf *)this,pcVar1,pcVar1 + 0x10);
    streambuf::setg((streambuf *)this,pcVar1,pcVar1,pcVar1);
  }
  return;
}

