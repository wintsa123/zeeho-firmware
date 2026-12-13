// 功能：_Optional_payload：构造内部数据。
// rea decompile_all
// name: std::_Optional_payload<std::__cxx11::string,false,false>::_M_construct<std::__cxx11::string_const&>
// address: 0x28b420
// body: available
// range: 0x28b420-0x28b47b inclusive
// range: 0x28b494-0x28b4a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::_Optional_payload<std::__cxx11::string, false,
   false>::_M_construct<std::__cxx11::string const&>(std::__cxx11::string const&) */

void __thiscall
std::_Optional_payload<std::__cxx11::string,false,false>::_M_construct<std::__cxx11::string_const&>
          (_Optional_payload<std::__cxx11::string,false,false> *this,string *param_1)

{
  string *psVar1;
  string *psVar2;
  
  psVar1 = forward<std::__cxx11::string_const&>((type *)param_1);
  psVar2 = __addressof<std::__cxx11::string>((string *)this);
  psVar2 = operator_new(0x20,psVar2);
                    /* try { // try from 0028b468 to 0028b46b has its CatchHandler @ 0028b47c */
  __cxx11::string::string(psVar2,psVar1);
  this[0x20] = (_Optional_payload<std::__cxx11::string,false,false>)0x1;
  return;
}

