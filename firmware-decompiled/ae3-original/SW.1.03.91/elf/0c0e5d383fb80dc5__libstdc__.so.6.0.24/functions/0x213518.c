// 功能：析构 wistringstream 对象。
// rea decompile_all
// name: std::__cxx11::wistringstream::~wistringstream
// address: 0x213518
// body: available
// range: 0x213518-0x2135bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2135bc to 0x18ae50 std::ios_base::~ios_base (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* virtual thunk to std::__cxx11::wistringstream::~wistringstream() */

void __thiscall std::__cxx11::wistringstream::~wistringstream(wistringstream *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  *(undefined ***)(this + lVar1) = &PTR__wistringstream_0028cd90;
  *(undefined ***)(this + lVar1 + 0x10) = &PTR__wstringbuf_0028cc98;
  *(undefined ***)(this + lVar1 + 0x78) = &PTR__wistringstream_0028cdb8;
  if (*(wistringstream **)(this + lVar1 + 0x58) != this + lVar1 + 0x68) {
    operator_delete(*(wistringstream **)(this + lVar1 + 0x58));
  }
  *(undefined ***)(this + lVar1 + 0x10) = &PTR__wstreambuf_0028d118;
  locale::~locale((locale *)(this + lVar1 + 0x48));
  *(undefined **)(this + lVar1) = &DAT_0028cd20;
  *(undefined8 *)(this + lVar1 + 8) = 0;
  *(undefined ***)(this + lVar1 + 0x78) = &PTR__wios_0028b918;
  ios_base::~ios_base((ios_base *)(this + lVar1 + 0x78));
  return;
}

