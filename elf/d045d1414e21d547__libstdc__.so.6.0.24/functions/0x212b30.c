// 功能：构造 wofstream 对象。
// rea decompile_all
// name: std::wofstream::wofstream
// address: 0x212b30
// body: available
// range: 0x212b30-0x212bd7 inclusive
// range: 0x212c28-0x212c33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wofstream::wofstream(std::__cxx11::string const&, std::_Ios_Openmode) */

void __thiscall std::wofstream::wofstream(wofstream *this,undefined8 param_1,undefined4 param_3)

{
  wios::wios((wios *)(this + 0x100));
                    /* try { // try from 00212b6c to 00212b6f has its CatchHandler @ 00212c10 */
  wostream::wostream((wostream *)this);
  *(undefined ***)this = &PTR__wofstream_002b6600;
  *(undefined ***)(this + 0x100) = &PTR__wofstream_002b6628;
                    /* try { // try from 00212ba4 to 00212ba7 has its CatchHandler @ 00212bec */
  wfilebuf::wfilebuf((wfilebuf *)(this + 8));
                    /* try { // try from 00212bc0 to 00212bd3 has its CatchHandler @ 00212bd8 */
  wios::init((wios *)(this + 0x100),(wstreambuf *)(this + 8));
  open(this,param_1,param_3);
  return;
}

