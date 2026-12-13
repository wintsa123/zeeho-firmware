// 功能：功能未能确认；可见对 Event::Event、unique_lock 的调用。
// rea decompile_all
// name: mmi::utils::Looper::loop
// address: 0x143e80
// body: available
// range: 0x143e80-0x1440f7 inclusive
// range: 0x14412c-0x14413b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::Looper::loop() */

undefined4 __thiscall mmi::utils::Looper::loop(Looper *this)

{
  undefined *puVar1;
  undefined8 uVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  long *plVar6;
  Event *pEVar7;
  Message *this_00;
  undefined8 uVar8;
  undefined4 unaff_w19;
  long local_58;
  unique_lock<std::mutex> auStack_50 [16];
  undefined8 local_40;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_38 [16];
  duration<long,std::ratio<1l,1000l>> adStack_28 [8];
  shared_ptr<mmi::utils::Message> asStack_20 [16];
  long local_10;
  long local_8;
  
  Event::Event((Event *)&local_40);
                    /* try { // try from 00143ea8 to 00143eab has its CatchHandler @ 00144118 */
  std::unique_lock<std::mutex>::unique_lock(auStack_50,(mutex *)(this + 0x40));
  bVar3 = std::atomic::operator_cast_to_bool((atomic *)(this + 0x38));
  if ((bVar3) || (this[0x39] == (Looper)0x1)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (bVar3) {
    unaff_w19 = 0;
    bVar3 = false;
  }
  else {
    cVar4 = std::__cxx11::list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>
            ::empty((list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>> *)
                    (this + 0xa0));
    if (cVar4 == '\0') {
      plVar6 = (long *)std::__cxx11::
                       list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>::
                       front((list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>
                              *)(this + 0xa0));
      local_8 = *plVar6;
      local_10 = mmi::GetSystemUptimeMs();
      if (local_10 < local_8) {
        local_58 = local_8 - local_10;
        _mmi_vlog(7,PTR_s_Looper_0016c118,0xd0,"wait for %lld ms",local_58);
        std::chrono::duration<long,std::ratio<1l,1000l>>::duration<long,void>(adStack_28,&local_58);
        Condition::wait_for<long,std::ratio<1l,1000l>>
                  ((Condition *)(this + 0x70),(unique_lock *)auStack_50,(duration *)adStack_28);
        unaff_w19 = 1;
        bVar3 = false;
      }
      else {
        pEVar7 = (Event *)std::__cxx11::
                          list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>
                          ::front((list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>
                                   *)(this + 0xa0));
        Event::operator=((Event *)&local_40,pEVar7);
        std::__cxx11::list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>::
        pop_front((list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>> *)
                  (this + 0xa0));
        bVar3 = true;
      }
    }
    else {
                    /* try { // try from 00143f3c to 00143fef has its CatchHandler @ 001440f8 */
      _mmi_vlog(7,PTR_s_Looper_0016c118,0xc6,"wait for non-empty");
      Condition::wait((Condition *)(this + 0x70),(unique_lock *)auStack_50);
      unaff_w19 = 1;
      bVar3 = false;
    }
  }
  std::unique_lock<std::mutex>::~unique_lock(auStack_50);
  puVar1 = PTR_s_Looper_0016c118;
  if (bVar3) {
    this_00 = (Message *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_38);
                    /* try { // try from 00144050 to 00144093 has its CatchHandler @ 00144118 */
    uVar5 = Message::what(this_00);
    uVar2 = local_40;
    uVar8 = std::__cxx11::string::c_str((string *)(this + 0x10));
    _mmi_vlog(7,puVar1,0xd9,"Delivering message %d, %lld for %s",uVar5,uVar2,uVar8);
    *(undefined8 *)(this + 0xc0) = local_40;
    std::shared_ptr<mmi::utils::Message>::operator=
              ((shared_ptr<mmi::utils::Message> *)(this + 200),a_Stack_38);
    std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_20,a_Stack_38);
                    /* try { // try from 001440d8 to 001440db has its CatchHandler @ 00144108 */
    LooperRoster::deliverMessage((LooperRoster *)gLooperRoster,asStack_20);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_20);
    unaff_w19 = 1;
  }
  Event::~Event((Event *)&local_40);
  return unaff_w19;
}

