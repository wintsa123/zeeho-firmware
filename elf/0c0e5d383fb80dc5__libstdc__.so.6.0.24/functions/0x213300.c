// 功能：析构 stringstream 对象。
// rea decompile_all
// name: std::__cxx11::stringstream::~stringstream
// address: 0x213300
// body: available
// range: 0x213300-0x2133bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2133bc to 0x1896c0 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* virtual thunk to std::__cxx11::stringstream::~stringstream() */

void __thiscall std::__cxx11::stringstream::~stringstream(stringstream *this)

{
  stringstream *psVar1;
  long lVar2;
  
  lVar2 = *(long *)(*(long *)this + -0x18);
  psVar1 = this + lVar2;
  *(undefined ***)(this + lVar2) = &PTR__stringstream_0028cc28;
  *(undefined ***)(psVar1 + 0x10) = &PTR__stringstream_0028cc50;
  *(undefined ***)(psVar1 + 0x18) = &PTR__stringbuf_0028c8b8;
  *(undefined ***)(psVar1 + 0x80) = &PTR__stringstream_0028cc78;
  if (*(stringstream **)(psVar1 + 0x60) != psVar1 + 0x70) {
    operator_delete(*(stringstream **)(psVar1 + 0x60));
  }
  *(undefined ***)(psVar1 + 0x18) = &PTR__streambuf_0028d098;
  locale::~locale((locale *)(psVar1 + 0x50));
  *(undefined **)(psVar1 + 0x10) = &DAT_0028cac0;
  *(undefined **)(this + lVar2) = &DAT_0028cb10;
  *(undefined8 *)(psVar1 + 8) = 0;
  *(undefined ***)(psVar1 + 0x80) = &PTR__ios_0028b8f8;
  ios_base::~ios_base((ios_base *)(psVar1 + 0x80));
  operator_delete(psVar1);
  return;
}

