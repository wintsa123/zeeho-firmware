// 功能：LooperRoster：注销 StaleHandlers。
// rea decompile_all
// name: mmi::utils::LooperRoster::unregisterStaleHandlers
// address: 0x1476d0
// body: available
// range: 0x1476d0-0x1477c7 inclusive
// range: 0x1477e4-0x1477ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::LooperRoster::unregisterStaleHandlers() */

void __thiscall mmi::utils::LooperRoster::unregisterStaleHandlers(LooperRoster *this)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 *puVar3;
  __shared_ptr a_Stack_28 [16];
  undefined8 local_18;
  lock_guard<std::mutex> alStack_10 [8];
  undefined8 local_8;
  
  std::lock_guard<std::mutex>::lock_guard(alStack_10,(mutex *)this);
  local_18 = std::
             unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
             ::begin((unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
                      *)(this + 0x30));
  while( true ) {
    local_8 = std::
              unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
              ::end();
    bVar2 = std::__detail::operator!=
                      ((_Node_iterator_base *)&local_18,(_Node_iterator_base *)&local_8);
    if (!bVar2) break;
    std::__detail::
    _Node_iterator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>,false,false>::
    operator->((_Node_iterator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>,false,false>
                *)&local_18);
    std::weak_ptr<mmi::utils::Looper>::lock();
    bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_28);
    puVar1 = PTR_s_LooperRoster_0016c120;
    if (bVar2) {
      std::__detail::
      _Node_iterator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>,false,false>::
      operator++((_Node_iterator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>,false,false>
                  *)&local_18);
    }
    else {
      puVar3 = (undefined4 *)
               std::__detail::
               _Node_iterator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>,false,false>
               ::operator->((_Node_iterator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>,false,false>
                             *)&local_18);
                    /* try { // try from 0014778c to 0014779f has its CatchHandler @ 001477c8 */
      _mmi_vlog(4,puVar1,0x3c,"Handler %d still registered!",*puVar3);
      local_18 = std::
                 unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
                 ::erase((unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
                          *)(this + 0x30),local_18);
    }
    std::shared_ptr<mmi::utils::Looper>::~shared_ptr((shared_ptr<mmi::utils::Looper> *)a_Stack_28);
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_10);
  return;
}

