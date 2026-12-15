// 功能：构造 pair 对象。
// rea decompile_all
// name: std::pair<std::__cxx11::string_const,std::__cxx11::string>::pair<char_const(&)[11],char_const(&)[22],true>
// address: 0x123d68
// body: available
// range: 0x123d68-0x123def inclusive
// range: 0x123e20-0x123e2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 826cbf7f8e7e2643656ab60684ba37a0298c53d8e1e50b67d87cc8a1f7b9fb35
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::pair<std::__cxx11::string const, std::__cxx11::string >::pair<char const (&) [11], char
   const (&) [22], true>(char const (&) [11], char const (&) [22]) */

void __thiscall
std::pair<std::__cxx11::string_const,std::__cxx11::string>::
pair<char_const(&)[11],char_const(&)[22],true>
          (pair<std::__cxx11::string_const,std::__cxx11::string> *this,char *param_1,char *param_2)

{
  byte bVar1;
  allocator aaStack_10 [8];
  allocator aaStack_8 [8];
  
  bVar1 = const((_func_forward_type_ptr_conflict3 **)param_1);
  std::allocator<char>::allocator();
                    /* try { // try from 00123da8 to 00123dab has its CatchHandler @ 00123df0 */
  __cxx11::string::string((string *)this,(char *)(ulong)bVar1,aaStack_10);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  bVar1 = const((_func_forward_type_ptr_conflict5 **)param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 00123de0 to 00123de3 has its CatchHandler @ 00123e04 */
  __cxx11::string::string((string *)(this + 0x20),(char *)(ulong)bVar1,aaStack_8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  return;
}

