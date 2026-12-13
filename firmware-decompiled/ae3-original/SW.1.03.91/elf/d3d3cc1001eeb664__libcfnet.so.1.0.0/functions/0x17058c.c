// 功能：功能未能确认；可见对 _M_v、_Select1st::operator 的调用。
// rea decompile_all
// name: std::__detail::_Equal_helper<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,unsigned_long,true>::_S_equals
// address: 0x17058c
// body: available
// range: 0x17058c-0x1705ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__detail::_Equal_helper<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::shared_ptr<void> >, std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   unsigned long, true>::_S_equals(std::equal_to<std::__cxx11::string > const&,
   std::__detail::_Select1st const&, std::__cxx11::string const&, unsigned long,
   std::__detail::_Hash_node<std::pair<std::__cxx11::string const, std::shared_ptr<void> >, true>*)
    */

undefined8
std::__detail::
_Equal_helper<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<void>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,unsigned_long,true>
::_S_equals(equal_to *param_1,_Select1st *param_2,string *param_3,ulong param_4,_Hash_node *param_5)

{
  char cVar1;
  pair *ppVar2;
  string *psVar3;
  
  if (param_4 == *(ulong *)(param_5 + 0x38)) {
    ppVar2 = (pair *)_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>
                     ::_M_v((_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::shared_ptr<void>>>
                             *)param_5);
    psVar3 = (string *)_Select1st::operator()(param_2,ppVar2);
    cVar1 = equal_to<std::__cxx11::string>::operator()
                      ((equal_to<std::__cxx11::string> *)param_1,param_3,psVar3);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

