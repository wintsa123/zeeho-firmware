// 功能：功能未能确认；可见对 vector、_Hashtable 的调用。
// rea decompile_all
// name: FUN_00411530
// address: 0x411530
// body: available
// range: 0x411530-0x4116db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4116cc to 0x4095b0 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00411530(undefined8 *param_1)

{
  if ((code *)param_1[0x6c] != (code *)0x0) {
    (*(code *)param_1[0x6c])(param_1 + 0x6a,param_1 + 0x6a,3);
  }
  if ((code *)param_1[0x65] != (code *)0x0) {
    (*(code *)param_1[0x65])(param_1 + 99,param_1 + 99,3);
  }
  if ((code *)param_1[0x61] != (code *)0x0) {
    (*(code *)param_1[0x61])(param_1 + 0x5f,param_1 + 0x5f,3);
  }
  if ((code *)param_1[0x5d] != (code *)0x0) {
    (*(code *)param_1[0x5d])(param_1 + 0x5b,param_1 + 0x5b,3);
  }
  if ((code *)param_1[0x59] != (code *)0x0) {
    (*(code *)param_1[0x59])(param_1 + 0x57,param_1 + 0x57,3);
  }
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(param_1 + 0x54));
  if ((code *)param_1[0x52] != (code *)0x0) {
    (*(code *)param_1[0x52])(param_1 + 0x50,param_1 + 0x50,3);
  }
  std::
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  ::~_Hashtable((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                 *)(param_1 + 0x49));
  if ((void *)param_1[0x45] != (void *)0x0) {
    operator_delete((void *)param_1[0x45]);
  }
  if ((void *)param_1[0x42] != (void *)0x0) {
    operator_delete((void *)param_1[0x42]);
  }
  FUN_004113f8(param_1 + 0x3c,param_1[0x3e]);
  FUN_00411360(param_1 + 0x36,param_1[0x38]);
  if ((undefined8 *)param_1[0x32] != param_1 + 0x34) {
    operator_delete((undefined8 *)param_1[0x32]);
  }
  if ((undefined8 *)param_1[0x2e] != param_1 + 0x30) {
    operator_delete((undefined8 *)param_1[0x2e]);
  }
  if ((undefined8 *)param_1[0x29] != param_1 + 0x2b) {
    operator_delete((undefined8 *)param_1[0x29]);
  }
  if ((undefined8 *)param_1[0x24] != param_1 + 0x26) {
    operator_delete((undefined8 *)param_1[0x24]);
  }
  if ((undefined8 *)param_1[0x20] != param_1 + 0x22) {
    operator_delete((undefined8 *)param_1[0x20]);
  }
  FUN_00410968(param_1 + 0x19);
  FUN_00410968(param_1 + 0x12);
  FUN_00410b98(param_1 + 0xc,param_1[0xe]);
  if ((undefined8 *)param_1[8] != param_1 + 10) {
    operator_delete((undefined8 *)param_1[8]);
  }
  if ((undefined8 *)param_1[4] != param_1 + 6) {
    operator_delete((undefined8 *)param_1[4]);
  }
  if ((undefined8 *)*param_1 == param_1 + 2) {
    return;
  }
  operator_delete((undefined8 *)*param_1);
  return;
}

