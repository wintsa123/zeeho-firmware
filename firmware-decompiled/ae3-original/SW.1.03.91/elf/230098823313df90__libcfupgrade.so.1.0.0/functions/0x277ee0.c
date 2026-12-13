// 功能：构造 pair 对象。
// rea decompile_all
// name: std::pair<std::__cxx11::string_const,std::__cxx11::string>::pair<char_const(&)[13],char_const(&)[17],true>
// address: 0x277ee0
// body: available
// range: 0x277ee0-0x277f67 inclusive
// range: 0x277f98-0x277fa3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::pair<std::__cxx11::string const, std::__cxx11::string >::pair<char const (&) [13], char
   const (&) [17], true>(char const (&) [13], char const (&) [17]) */

void __thiscall
std::pair<std::__cxx11::string_const,std::__cxx11::string>::
pair<char_const(&)[13],char_const(&)[17],true>
          (pair<std::__cxx11::string_const,std::__cxx11::string> *this,char *param_1,char *param_2)

{
  byte bVar1;
  allocator aaStack_10 [8];
  allocator aaStack_8 [8];
  
  bVar1 = ::const((_func_forward_type_ptr_conflict18 **)param_1);
  std::allocator<char>::allocator();
                    /* try { // try from 00277f20 to 00277f23 has its CatchHandler @ 00277f68 */
  __cxx11::string::string((string *)this,(char *)(ulong)bVar1,aaStack_10);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  bVar1 = ::const((_func_forward_type_ptr_conflict5 **)param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 00277f58 to 00277f5b has its CatchHandler @ 00277f7c */
  __cxx11::string::string((string *)(this + 0x20),(char *)(ulong)bVar1,aaStack_8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  return;
}

