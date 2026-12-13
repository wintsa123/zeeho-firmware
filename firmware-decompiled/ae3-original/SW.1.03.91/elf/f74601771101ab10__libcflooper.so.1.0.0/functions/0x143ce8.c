// 功能：功能未能确认；可见对 mmi::GetSystemUptimeMs、std::__cxx11::string::c_str 的调用。
// rea decompile_all
// name: mmi::utils::Looper::dump
// address: 0x143ce8
// body: available
// range: 0x143ce8-0x143e5b inclusive
// range: 0x143e70-0x143e7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::Looper::dump(std::__cxx11::string const&) */

void __thiscall mmi::utils::Looper::dump(Looper *this,string *param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  Message *this_00;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 local_20;
  lock_guard<std::mutex> alStack_18 [8];
  undefined8 local_10;
  long local_8;
  
  local_8 = mmi::GetSystemUptimeMs();
  puVar1 = PTR_s_Looper_0016c118;
  uVar4 = std::__cxx11::string::c_str(param_1);
  uVar5 = std::__cxx11::string::c_str((string *)(this + 0x10));
  _mmi_vlog(6,puVar1,0xb4,"Dumping looper %s %s, current %lld",uVar4,uVar5,local_8);
  std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)(this + 0x40));
  local_20 = std::__cxx11::list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>
             ::begin((list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>> *)
                     (this + 0xa0));
  while( true ) {
    local_10 = std::__cxx11::
               list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>::end
                         ((list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>
                           *)(this + 0xa0));
    cVar2 = std::_List_iterator<mmi::utils::Looper::Event>::operator!=
                      ((_List_iterator<mmi::utils::Looper::Event> *)&local_20,
                       (_List_iterator *)&local_10);
    puVar1 = PTR_s_Looper_0016c118;
    if (cVar2 == '\0') break;
    lVar6 = std::_List_iterator<mmi::utils::Looper::Event>::operator->
                      ((_List_iterator<mmi::utils::Looper::Event> *)&local_20);
    this_00 = (Message *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(lVar6 + 8));
                    /* try { // try from 00143dbc to 00143e4f has its CatchHandler @ 00143e5c */
    uVar3 = Message::what(this_00);
    puVar7 = (undefined8 *)
             std::_List_iterator<mmi::utils::Looper::Event>::operator->
                       ((_List_iterator<mmi::utils::Looper::Event> *)&local_20);
    uVar4 = *puVar7;
    plVar8 = (long *)std::_List_iterator<mmi::utils::Looper::Event>::operator->
                               ((_List_iterator<mmi::utils::Looper::Event> *)&local_20);
    _mmi_vlog(6,puVar1,0xb7,"message (what=%d, when=%lld, expired=%d)",uVar3,uVar4,
              local_8 <= *plVar8);
    std::_List_iterator<mmi::utils::Looper::Event>::operator++
              ((_List_iterator<mmi::utils::Looper::Event> *)&local_20,0);
  }
  _mmi_vlog(6,PTR_s_Looper_0016c118,0xb9,"dump done");
  std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  return;
}

