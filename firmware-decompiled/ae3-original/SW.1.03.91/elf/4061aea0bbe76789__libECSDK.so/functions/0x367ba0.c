// 功能：构造 ctype 对象。
// rea decompile_all
// name: std::ctype<char>::ctype
// address: 0x367ba0
// body: available
// range: 0x367ba0-0x367c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x367c3c to 0x1ef920 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::ctype<char>::ctype(unsigned short const*, bool, unsigned long) */

void __thiscall
std::ctype<char>::ctype(ctype<char> *this,ushort *param_1,bool param_2,ulong param_3)

{
  long lVar1;
  
  *(undefined ***)this = &PTR__ctype_004b1408;
  *(uint *)(this + 8) = (uint)(param_3 != 0);
                    /* try { // try from 00367bd8 to 00367bdb has its CatchHandler @ 00367c40 */
  lVar1 = locale::facet::_S_get_c_locale();
  *(long *)(this + 0x10) = lVar1;
  this[0x18] = (ctype<char>)(param_1 != (ushort *)0x0 && param_2);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(lVar1 + 0x78);
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(lVar1 + 0x70);
  if (param_1 == (ushort *)0x0) {
    param_1 = *(ushort **)(lVar1 + 0x68);
  }
  *(ushort **)(this + 0x30) = param_1;
  this[0x38] = (ctype<char>)0x0;
  this[0x239] = (ctype<char>)0x0;
  memset(this + 0x39,0,0x100);
  memset(this + 0x139,0,0x100);
  return;
}

