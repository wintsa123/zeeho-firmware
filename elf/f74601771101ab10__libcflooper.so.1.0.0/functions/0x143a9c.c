// 功能：Looper：移除 Messages。
// rea decompile_all
// name: mmi::utils::Looper::removeMessages
// address: 0x143a9c
// body: available
// range: 0x143a9c-0x143ca7 inclusive
// range: 0x143cd8-0x143ce7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::Looper::removeMessages(int, std::function<bool
   (std::shared_ptr<mmi::utils::Message>)>) */

void __thiscall mmi::utils::Looper::removeMessages(Looper *this,int param_1,function *param_3)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  Message *pMVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 local_38;
  lock_guard<std::mutex> alStack_30 [8];
  undefined8 local_28;
  shared_ptr<mmi::utils::Message> asStack_20 [16];
  undefined8 local_10;
  char local_1;
  
  puVar2 = PTR_s_Looper_0016c118;
  local_1 = '\0';
  uVar7 = std::__cxx11::string::c_str((string *)(this + 0x10));
  _mmi_vlog(7,puVar2,0xa2,"Removing messages with what=%d for %s",param_1,uVar7);
  std::lock_guard<std::mutex>::lock_guard(alStack_30,(mutex *)(this + 0x40));
  local_38 = std::__cxx11::list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>
             ::begin((list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>> *)
                     (this + 0xa0));
  do {
    local_28 = std::__cxx11::
               list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>::end
                         ((list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>
                           *)(this + 0xa0));
    cVar3 = std::_List_iterator<mmi::utils::Looper::Event>::operator!=
                      ((_List_iterator<mmi::utils::Looper::Event> *)&local_38,
                       (_List_iterator *)&local_28);
    if (cVar3 == '\0') {
      if (local_1 != '\0') {
        Condition::notify_all((Condition *)(this + 0x70));
      }
      std::lock_guard<std::mutex>::~lock_guard(alStack_30);
      return;
    }
    bVar1 = false;
    lVar8 = std::_List_iterator<mmi::utils::Looper::Event>::operator->
                      ((_List_iterator<mmi::utils::Looper::Event> *)&local_38);
    pMVar9 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(lVar8 + 8));
                    /* try { // try from 00143b58 to 00143baf has its CatchHandler @ 00143ca8 */
    iVar5 = Message::what(pMVar9);
    if (iVar5 == param_1) {
      bVar4 = std::function::operator_cast_to_bool(param_3);
      if (bVar4) {
        lVar8 = std::_List_iterator<mmi::utils::Looper::Event>::operator->
                          ((_List_iterator<mmi::utils::Looper::Event> *)&local_38);
        std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_20,(shared_ptr *)(lVar8 + 8));
        bVar1 = true;
        cVar3 = std::function<bool(std::shared_ptr<mmi::utils::Message>)>::operator()
                          ((function<bool(std::shared_ptr<mmi::utils::Message>)> *)param_3,
                           asStack_20);
        if (cVar3 == '\0') goto LAB_00143bc4;
      }
      bVar4 = true;
    }
    else {
LAB_00143bc4:
      bVar4 = false;
    }
    if (bVar1) {
      std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_20);
    }
    puVar2 = PTR_s_Looper_0016c118;
    if (bVar4) {
      lVar8 = std::_List_iterator<mmi::utils::Looper::Event>::operator->
                        ((_List_iterator<mmi::utils::Looper::Event> *)&local_38);
      pMVar9 = (Message *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)(lVar8 + 8));
                    /* try { // try from 00143bfc to 00143c9b has its CatchHandler @ 00143cc4 */
      uVar6 = Message::what(pMVar9);
      puVar10 = (undefined8 *)
                std::_List_iterator<mmi::utils::Looper::Event>::operator->
                          ((_List_iterator<mmi::utils::Looper::Event> *)&local_38);
      uVar11 = *puVar10;
      uVar7 = std::__cxx11::string::c_str((string *)(this + 0x10));
      _mmi_vlog(7,puVar2,0xa6,"Removing message (what=%d, when=%lld) for %s",uVar6,uVar11,uVar7);
      std::_List_const_iterator<mmi::utils::Looper::Event>::_List_const_iterator
                ((_List_const_iterator<mmi::utils::Looper::Event> *)&local_10,
                 (_List_iterator *)&local_38);
      local_38 = std::__cxx11::
                 list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>::erase
                           ((list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>
                             *)(this + 0xa0),local_10);
      local_1 = '\x01';
    }
    else {
      std::_List_iterator<mmi::utils::Looper::Event>::operator++
                ((_List_iterator<mmi::utils::Looper::Event> *)&local_38);
    }
  } while( true );
}

