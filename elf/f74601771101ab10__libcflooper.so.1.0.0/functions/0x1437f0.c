// 功能：功能未能确认；可见对 lock_guard、mmi::GetSystemUptimeMs 的调用。
// rea decompile_all
// name: mmi::utils::Looper::post
// address: 0x1437f0
// body: available
// range: 0x1437f0-0x143a5b inclusive
// range: 0x143a90-0x143a9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::Looper::post(std::shared_ptr<mmi::utils::Message>, long) */

void __thiscall
mmi::utils::Looper::post
          (Looper *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2,
          long param_3)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  Message *pMVar7;
  Event *pEVar8;
  shared_ptr<mmi::utils::Message> asStack_58 [16];
  reverse_iterator arStack_48 [8];
  long local_40;
  shared_ptr<mmi::utils::Message> asStack_38 [16];
  lock_guard<std::mutex> alStack_28 [8];
  reverse_iterator arStack_20 [8];
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  std::lock_guard<std::mutex>::lock_guard(alStack_28,(mutex *)(this + 0x40));
  if (param_3 < 1) {
    local_8 = mmi::GetSystemUptimeMs();
  }
  else {
                    /* try { // try from 00143824 to 0014383f has its CatchHandler @ 00143a7c */
    local_8 = mmi::GetSystemUptimeMs();
    local_8 = param_3 + local_8;
  }
  Event::Event((Event *)&local_40);
  local_40 = local_8;
  std::shared_ptr<mmi::utils::Message>::operator=(asStack_38,param_2);
  uVar5 = std::__cxx11::list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>::
          size((list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>> *)
               (this + 0xa0));
  puVar1 = PTR_s_Looper_0016c118;
  if (uVar5 < *(uint *)(this + 0xb8)) {
    std::__cxx11::list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>::rbegin
              ();
    do {
      std::__cxx11::list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>::rend
                ();
                    /* try { // try from 00143998 to 00143a27 has its CatchHandler @ 00143a6c */
      bVar2 = std::operator!=(arStack_48,arStack_20);
      if (bVar2) {
        pEVar8 = (Event *)std::reverse_iterator<std::_List_iterator<mmi::utils::Looper::Event>>::
                          operator*((reverse_iterator<std::_List_iterator<mmi::utils::Looper::Event>>
                                     *)arStack_48);
        cVar3 = Event::operator<((Event *)&local_40,pEVar8);
        if (cVar3 == '\0') goto LAB_001439d0;
        bVar2 = true;
      }
      else {
LAB_001439d0:
        bVar2 = false;
      }
      if (!bVar2) goto LAB_001439e8;
      std::reverse_iterator<std::_List_iterator<mmi::utils::Looper::Event>>::operator++
                ((reverse_iterator<std::_List_iterator<mmi::utils::Looper::Event>> *)arStack_48);
    } while( true );
  }
  uVar6 = std::__cxx11::string::c_str((string *)(this + 0x10));
  pMVar7 = (Message *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_2);
                    /* try { // try from 001438b8 to 001438e3 has its CatchHandler @ 00143a6c */
  uVar4 = Message::what(pMVar7);
  _mmi_vlog(3,puVar1,0x8b,"Too many messages for %s, drop this one %d",uVar6,uVar4);
  std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_58,this + 200);
  bVar2 = std::operator!=(asStack_58,(_func_decltype_nullptr *)0x0);
  puVar1 = PTR_s_Looper_0016c118;
  if (bVar2) {
    pMVar7 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)asStack_58);
                    /* try { // try from 00143920 to 00143953 has its CatchHandler @ 00143a5c */
    uVar4 = Message::what(pMVar7);
    _mmi_vlog(6,puVar1,0x8e,"Current message %d, %lld",uVar4,*(undefined8 *)(this + 0xc0));
  }
  std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_58);
LAB_00143a2c:
  Event::~Event((Event *)&local_40);
  std::lock_guard<std::mutex>::~lock_guard(alStack_28);
  return;
LAB_001439e8:
  local_10 = std::reverse_iterator<std::_List_iterator<mmi::utils::Looper::Event>>::base
                       ((reverse_iterator<std::_List_iterator<mmi::utils::Looper::Event>> *)
                        arStack_48);
  std::_List_const_iterator<mmi::utils::Looper::Event>::_List_const_iterator
            ((_List_const_iterator<mmi::utils::Looper::Event> *)&local_18,
             (_List_iterator *)&local_10);
  std::__cxx11::list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>::insert
            ((list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>> *)
             (this + 0xa0),local_18,&local_40);
  Condition::notify_all((Condition *)(this + 0x70));
  goto LAB_00143a2c;
}

