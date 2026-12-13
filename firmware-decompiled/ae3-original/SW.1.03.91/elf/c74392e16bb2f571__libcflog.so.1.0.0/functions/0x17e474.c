// 功能：new_allocator：在指定位置构造对象。
// rea decompile_all
// name: __gnu_cxx::new_allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>::construct<std::pair<std::__cxx11::string,std::__cxx11::string>,std::__cxx11::string_const&,std::__cxx11::string_const&>
// address: 0x17e474
// body: available
// range: 0x17e474-0x17e4d3 inclusive
// range: 0x17e4ec-0x17e4fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void __gnu_cxx::new_allocator<std::pair<std::__cxx11::string, std::__cxx11::string >
   >::construct<std::pair<std::__cxx11::string, std::__cxx11::string >, std::__cxx11::string const&,
   std::__cxx11::string const&>(std::pair<std::__cxx11::string, std::__cxx11::string >*,
   std::__cxx11::string const&, std::__cxx11::string const&) */

void __thiscall
__gnu_cxx::new_allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>::
construct<std::pair<std::__cxx11::string,std::__cxx11::string>,std::__cxx11::string_const&,std::__cxx11::string_const&>
          (new_allocator<std::pair<std::__cxx11::string,std::__cxx11::string>> *this,pair *param_1,
          string *param_2,string *param_3)

{
  string *psVar1;
  string *psVar2;
  pair<std::__cxx11::string,std::__cxx11::string> *this_00;
  
  psVar1 = std::forward<std::__cxx11::string_const&>((type *)param_2);
  psVar2 = std::forward<std::__cxx11::string_const&>((type *)param_3);
  this_00 = operator_new(0x40,param_1);
                    /* try { // try from 0017e4cc to 0017e4cf has its CatchHandler @ 0017e4d4 */
  std::pair<std::__cxx11::string,std::__cxx11::string>::
  pair<std::__cxx11::string,std::__cxx11::string,true>(this_00,psVar1,psVar2);
  return;
}

