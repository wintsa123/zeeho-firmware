// 功能：功能未能确认；可见对 lock_guard、Message::target 的调用。
// rea decompile_all
// name: mmi::utils::LooperRoster::deliverMessage
// address: 0x147a60
// body: available
// range: 0x147a60-0x147c8b inclusive
// range: 0x147cd0-0x147cdb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::LooperRoster::deliverMessage(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::utils::LooperRoster::deliverMessage
          (LooperRoster *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Message *pMVar4;
  Handler *this_00;
  long *plVar5;
  code *pcVar6;
  undefined8 local_60;
  lock_guard<std::mutex> alStack_58 [8];
  undefined8 local_50;
  undefined8 uStack_48;
  int local_3c;
  __shared_ptr_access<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_38 [16];
  undefined8 local_28;
  shared_ptr<mmi::utils::Handler> asStack_20 [16];
  shared_ptr<mmi::utils::Message> asStack_10 [16];
  
  local_50 = 0;
  uStack_48 = 0;
                    /* try { // try from 00147a80 to 00147a83 has its CatchHandler @ 00147cbc */
  std::lock_guard<std::mutex>::lock_guard(alStack_58,(mutex *)this);
  pMVar4 = (Message *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_2);
                    /* try { // try from 00147aa4 to 00147aa7 has its CatchHandler @ 00147c9c */
  Message::target(pMVar4);
  this_00 = (Handler *)
            std::__shared_ptr_access<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_38);
                    /* try { // try from 00147ab0 to 00147ac7 has its CatchHandler @ 00147c8c */
  local_3c = Handler::id(this_00);
  local_60 = std::
             unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
             ::find((unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
                     *)(this + 0x30),&local_3c);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr((shared_ptr<mmi::utils::Handler> *)a_Stack_38);
  local_28 = std::
             unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
             ::end();
  bVar2 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_60,(_Node_iterator_base *)&local_28);
  puVar1 = PTR_s_LooperRoster_0016c120;
  if (bVar2) {
    pMVar4 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
                    /* try { // try from 00147b10 to 00147bd3 has its CatchHandler @ 00147c9c */
    uVar3 = Message::what(pMVar4);
    _mmi_vlog(3,puVar1,99,"Target not registered for msg %d",uVar3);
    bVar2 = false;
  }
  else {
    std::__detail::
    _Node_iterator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>,false,false>::
    operator->((_Node_iterator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>,false,false>
                *)&local_60);
    std::weak_ptr<mmi::utils::Handler>::lock();
    std::shared_ptr<mmi::utils::Handler>::operator=
              ((shared_ptr<mmi::utils::Handler> *)&local_50,asStack_20);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_20);
    bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)&local_50);
    puVar1 = PTR_s_LooperRoster_0016c120;
    if (bVar2) {
      bVar2 = true;
    }
    else {
      pMVar4 = (Message *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      uVar3 = Message::what(pMVar4);
      _mmi_vlog(3,puVar1,0x69,"Target not active for msg %d",uVar3);
      std::
      unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
      ::erase((unordered_map<int,mmi::utils::LooperRoster::HandlerInfo,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,mmi::utils::LooperRoster::HandlerInfo>>>
               *)(this + 0x30),local_60);
      bVar2 = false;
    }
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_58);
  puVar1 = PTR_s_LooperRoster_0016c120;
  if (bVar2) {
    pMVar4 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(param_2);
                    /* try { // try from 00147c08 to 00147c2f has its CatchHandler @ 00147cbc */
    uVar3 = Message::what(pMVar4);
    _mmi_vlog(7,puVar1,0x6f,"Processing message %d",uVar3);
    plVar5 = (long *)std::
                     __shared_ptr_access<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::Handler,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)&local_50);
    pcVar6 = *(code **)(*plVar5 + 0x10);
    std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_10,param_2);
                    /* try { // try from 00147c6c to 00147c6f has its CatchHandler @ 00147cac */
    (*pcVar6)(plVar5,asStack_10);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_10);
  }
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr((shared_ptr<mmi::utils::Handler> *)&local_50);
  return;
}

