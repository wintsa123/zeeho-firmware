// 功能：utils：清除 StaledRpcClients。
// rea decompile_all
// name: mmi::utils::clearStaledRpcClients
// address: 0x1f1858
// body: available
// range: 0x1f1858-0x1f1913 inclusive
// range: 0x1f1930-0x1f193b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::clearStaledRpcClients() */

void mmi::utils::clearStaledRpcClients(void)

{
  bool bVar1;
  shared_ptr asStack_28 [16];
  undefined8 local_18;
  lock_guard<std::mutex> alStack_10 [8];
  undefined8 local_8;
  
  std::lock_guard<std::mutex>::lock_guard(alStack_10,(mutex *)&DAT_00299dd0);
  local_18 = std::
             unordered_map<std::__cxx11::string,std::weak_ptr<mmi::utils::ICFRpcClient>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<mmi::utils::ICFRpcClient>>>>
             ::begin((unordered_map<std::__cxx11::string,std::weak_ptr<mmi::utils::ICFRpcClient>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<mmi::utils::ICFRpcClient>>>>
                      *)&DAT_00299e00);
  while( true ) {
    local_8 = std::
              unordered_map<std::__cxx11::string,std::weak_ptr<mmi::utils::ICFRpcClient>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<mmi::utils::ICFRpcClient>>>>
              ::end();
    bVar1 = std::__detail::operator!=
                      ((_Node_iterator_base *)&local_18,(_Node_iterator_base *)&local_8);
    if (!bVar1) break;
    std::__detail::
    _Node_iterator<std::pair<std::__cxx11::string_const,std::weak_ptr<mmi::utils::ICFRpcClient>>,false,true>
    ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,std::weak_ptr<mmi::utils::ICFRpcClient>>,false,true>
                  *)&local_18);
    std::weak_ptr<mmi::utils::ICFRpcClient>::lock();
    bVar1 = std::operator==(asStack_28,(_func_decltype_nullptr *)0x0);
    if (bVar1) {
                    /* try { // try from 001f18e8 to 001f18eb has its CatchHandler @ 001f1914 */
      local_18 = std::
                 unordered_map<std::__cxx11::string,std::weak_ptr<mmi::utils::ICFRpcClient>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<mmi::utils::ICFRpcClient>>>>
                 ::erase((unordered_map<std::__cxx11::string,std::weak_ptr<mmi::utils::ICFRpcClient>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<mmi::utils::ICFRpcClient>>>>
                          *)&DAT_00299e00,local_18);
    }
    else {
      std::__detail::
      _Node_iterator<std::pair<std::__cxx11::string_const,std::weak_ptr<mmi::utils::ICFRpcClient>>,false,true>
      ::operator++((_Node_iterator<std::pair<std::__cxx11::string_const,std::weak_ptr<mmi::utils::ICFRpcClient>>,false,true>
                    *)&local_18);
    }
    std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr
              ((shared_ptr<mmi::utils::ICFRpcClient> *)asStack_28);
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_10);
  return;
}

