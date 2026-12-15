// 功能：output_string_adapter：写入 character。
// rea decompile_all
// name: nlohmann::detail::output_string_adapter<char,std::__cxx11::string>::write_character
// address: 0x2d53f0
// body: available
// range: 0x2d53f0-0x2d546b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::output_string_adapter<char, std::__cxx11::string >::write_character(char) */

void __thiscall
nlohmann::detail::output_string_adapter<char,std::__cxx11::string>::write_character
          (output_string_adapter<char,std::__cxx11::string> *this,char param_1)

{
  ulong uVar1;
  string *psVar2;
  ulong uVar3;
  string *this_00;
  ulong uVar4;
  
  uVar3 = 0xf;
  this_00 = *(string **)(this + 8);
  uVar4 = *(ulong *)(this_00 + 8);
  psVar2 = *(string **)this_00;
  uVar1 = uVar4 + 1;
  if (psVar2 != this_00 + 0x10) {
    uVar3 = *(ulong *)(this_00 + 0x10);
  }
  if (uVar3 < uVar1) {
    std::__cxx11::string::_M_mutate(this_00,uVar4,0,(char *)0x0,1);
    psVar2 = *(string **)this_00;
  }
  psVar2[uVar4] = (string)param_1;
  *(ulong *)(this_00 + 8) = uVar1;
  *(undefined1 *)(*(long *)this_00 + uVar1) = 0;
  return;
}

