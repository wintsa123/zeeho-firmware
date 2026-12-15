// 功能：LooperRoster：注销 Handler。
// rea decompile_all
// name: mmi::utils::LooperRoster::unregisterHandler
// address: 0x1475d4
// body: available
// range: 0x1475d4-0x14769f inclusive
// range: 0x1476c4-0x1476cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::LooperRoster::unregisterHandler(int) */

void __thiscall mmi::utils::LooperRoster::unregisterHandler(LooperRoster *this,int param_1)

{
  bool bVar1;
  Handler *this_00;
  int local_3c;
  LooperRoster *local_38;
  __shared_ptr a_Stack_28 [16];
  undefined8 local_18;
  lock_guard<std::mutex> alStack_10 [8];
  undefined8 local_8;
  
  local_3c = param_1;
  local_38 = this;
  std::lock_guard<std::mutex>::lock_guard(alStack_10,(mutex *)this);
                    /* try { // try from 00147600 to 00147603 has its CatchHandler @ 001476b0 */
  local_18 = std::
             unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
             ::find((unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
                     *)(local_38 + 0x30),&local_3c);
  local_8 = std::
            unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
            ::end();
  bVar1 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_18,(_Node_iterator_base *)&local_8);
  if (!bVar1) {
    std::__detail::
    _Node_iterator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>,false,false>::
    operator->((_Node_iterator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>,false,false>
                *)&local_18);
    std::weak_ptr<mmi::utils::Handler>::lock();
    bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_28);
    if (bVar1) {
      this_00 = (Handler *)
                std::__shared_ptr_access<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)a_Stack_28);
                    /* try { // try from 00147670 to 00147683 has its CatchHandler @ 001476a0 */
      Handler::setID(this_00,0);
    }
    std::
    unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
    ::erase((unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
             *)(local_38 + 0x30),local_18);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr((shared_ptr<mmi::utils::Handler> *)a_Stack_28)
    ;
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_10);
  return;
}

