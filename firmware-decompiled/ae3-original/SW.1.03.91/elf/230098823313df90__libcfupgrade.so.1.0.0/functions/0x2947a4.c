// 功能：功能未能确认；可见对 begin、end 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeExecutor::computeRemainingSeconds
// address: 0x2947a4
// body: available
// range: 0x2947a4-0x2948d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeExecutor::computeRemainingSeconds() const */

int __thiscall mmi::upgrade::UpgradeExecutor::computeRemainingSeconds(UpgradeExecutor *this)

{
  bool bVar1;
  int iVar2;
  undefined8 local_38;
  undefined8 local_30;
  double *local_28;
  long local_20;
  unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
  *local_18;
  double local_10;
  double local_8;
  
  local_8 = 0.0;
  local_18 = (unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
              *)(this + 0x48);
  local_30 = std::
             unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
             ::begin(local_18);
  local_38 = std::
             unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
             ::end();
  while (bVar1 = std::__detail::operator!=
                           ((_Node_iterator_base *)&local_30,(_Node_iterator_base *)&local_38),
        bVar1) {
    local_20 = std::__detail::
               _Node_const_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
               ::operator*((_Node_const_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
                            *)&local_30);
    local_28 = (double *)(local_20 + 0x20);
    if (*(char *)(local_20 + 0x30) == '\0') {
      local_10 = 1.0 - *(double *)(local_20 + 0x28) / 100.0;
      if (local_10 < 0.0) {
        local_10 = 0.0;
      }
      if (1.0 < local_10) {
        local_10 = 1.0;
      }
      local_8 = local_8 + *local_28 * local_10;
    }
    std::__detail::
    _Node_const_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
    ::operator++((_Node_const_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
                  *)&local_30);
  }
  if (local_8 < 0.0) {
    local_8 = 0.0;
  }
  if (local_8 <= 4294967294.0) {
    iVar2 = (int)(local_8 + 0.5);
  }
  else {
    iVar2 = -2;
  }
  return iVar2;
}

