// 功能：功能未能确认；可见对 Message::target、Handler::id 的调用。
// rea decompile_all
// name: mmi::utils::LooperRoster::postMessage_l
// address: 0x147878
// body: available
// range: 0x147878-0x147a1b inclusive
// range: 0x147a54-0x147a5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::LooperRoster::postMessage_l(std::shared_ptr<mmi::utils::Message>, long) */

undefined8 __thiscall
mmi::utils::LooperRoster::postMessage_l
          (LooperRoster *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2,
          undefined8 param_3)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Message *pMVar4;
  Handler *this_00;
  Looper *pLVar5;
  undefined8 uVar6;
  __shared_ptr a_Stack_48 [16];
  undefined8 local_38;
  int local_2c;
  __shared_ptr_access<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_28 [16];
  undefined8 local_18;
  shared_ptr<mmi::utils::Message> asStack_10 [16];
  
  pMVar4 = (Message *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_2);
  Message::target(pMVar4);
  this_00 = (Handler *)
            std::__shared_ptr_access<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_28);
                    /* try { // try from 001478bc to 001478d3 has its CatchHandler @ 00147a1c */
  local_2c = Handler::id(this_00);
  local_38 = std::
             unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
             ::find((unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
                     *)(this + 0x30),&local_2c);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr((shared_ptr<mmi::utils::Handler> *)a_Stack_28);
  local_18 = std::
             unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
             ::end();
  bVar2 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_38,(_Node_iterator_base *)&local_18);
  puVar1 = PTR_s_LooperRoster_0016c120;
  if (bVar2) {
    pMVar4 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
    uVar3 = Message::what(pMVar4);
    _mmi_vlog(3,puVar1,0x4c,"Target not registered for msg %d",uVar3);
    uVar6 = 0xffffffff;
  }
  else {
    std::__detail::
    _Node_iterator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>,false,false>::
    operator->((_Node_iterator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>,false,false>
                *)&local_38);
    std::weak_ptr<mmi::utils::Looper>::lock();
    bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_48);
    puVar1 = PTR_s_LooperRoster_0016c120;
    if (bVar2) {
      pLVar5 = (Looper *)
               std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)a_Stack_48);
      std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_10,param_2);
                    /* try { // try from 001479fc to 001479ff has its CatchHandler @ 00147a30 */
      Looper::post(pLVar5,asStack_10,param_3);
      std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_10);
      uVar6 = 0;
    }
    else {
      pMVar4 = (Message *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
                    /* try { // try from 00147994 to 001479cb has its CatchHandler @ 00147a40 */
      uVar3 = Message::what(pMVar4);
      _mmi_vlog(3,puVar1,0x52,"No active looper for msg %d",uVar3);
      std::
      unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
      ::erase((unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
               *)(this + 0x30),local_38);
      uVar6 = 0xffffffff;
    }
    std::shared_ptr<mmi::utils::Looper>::~shared_ptr((shared_ptr<mmi::utils::Looper> *)a_Stack_48);
  }
  return uVar6;
}

