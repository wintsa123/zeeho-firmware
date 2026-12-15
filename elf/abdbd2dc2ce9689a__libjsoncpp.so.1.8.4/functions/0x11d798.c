// 功能：std：比较两个值的先后次序。
// rea decompile_all
// name: std::operator<
// address: 0x11d798
// body: available
// range: 0x11d798-0x11d837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::_Rb_tree<Json::Value::CZString,
   std::pair<Json::Value::CZString const, Json::Value>,
   std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > > const&, std::_Rb_tree<Json::Value::CZString, std::pair<Json::Value::CZString
   const, Json::Value>, std::_Select1st<std::pair<Json::Value::CZString const, Json::Value> >,
   std::less<Json::Value::CZString>, std::allocator<std::pair<Json::Value::CZString const,
   Json::Value> > > const&) */

bool std::operator<(_Rb_tree *param_1,_Rb_tree *param_2)

{
  bool bVar1;
  _Rb_tree *local_10;
  _Rb_tree *p_Stack_8;
  
  p_Stack_8 = *(_Rb_tree **)(param_2 + 0x18);
  local_10 = *(_Rb_tree **)(param_1 + 0x18);
  while( true ) {
    if (param_1 + 8 == local_10) {
      return param_2 + 8 != p_Stack_8;
    }
    if (param_2 + 8 == p_Stack_8) {
      return false;
    }
    bVar1 = operator<((pair *)(local_10 + 0x20),(pair *)(p_Stack_8 + 0x20));
    if (bVar1) {
      return true;
    }
    bVar1 = operator<((pair *)(p_Stack_8 + 0x20),(pair *)(local_10 + 0x20));
    if (bVar1) break;
    _Rb_tree_const_iterator<std::pair<Json::Value::CZString_const,Json::Value>>::operator++
              ((_Rb_tree_const_iterator<std::pair<Json::Value::CZString_const,Json::Value>> *)
               &local_10);
    _Rb_tree_const_iterator<std::pair<Json::Value::CZString_const,Json::Value>>::operator++
              ((_Rb_tree_const_iterator<std::pair<Json::Value::CZString_const,Json::Value>> *)
               &p_Stack_8);
  }
  return false;
}

