// 功能：功能未能确认；可见对 stopRpcService、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: mmi::time::TimeManagerService::stop
// address: 0x177f2c
// body: available
// range: 0x177f2c-0x17814b inclusive
// range: 0x1781a0-0x1781af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::time::TimeManagerService::stop() */

void __thiscall mmi::time::TimeManagerService::stop(TimeManagerService *this)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  code *pcVar4;
  shared_ptr<mmi::power::IPowerObserver> asStack_50 [16];
  shared_ptr<mmi::cp::ICPPropertyListener> asStack_40 [16];
  vector<unsigned_int,std::allocator<unsigned_int>> avStack_30 [24];
  allocator<unsigned_int> aaStack_18 [8];
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_10 [16];
  
  _mmi_vlog(6,PTR_LAB_001b0cc0,0xd3,&LAB_00185010);
  stopRpcService(this);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x88));
  if ((bVar1) &&
     (bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x98)), bVar1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x88));
    pcVar4 = *(code **)(*plVar3 + 0x28);
    std::shared_ptr<mmi::power::IPowerObserver>::shared_ptr(asStack_50,this + 0x98);
                    /* try { // try from 00177fe8 to 00177feb has its CatchHandler @ 0017814c */
    (*pcVar4)(plVar3,asStack_50);
    std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr(asStack_50);
  }
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x50));
  if ((bVar1) &&
     (bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x40)), bVar1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x50));
    pcVar4 = *(code **)(*plVar3 + 8);
    std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr(asStack_40,this + 0x40);
    std::allocator<unsigned_int>::allocator();
                    /* try { // try from 0017808c to 0017808f has its CatchHandler @ 00178170 */
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
              (avStack_30,&DAT_00185460,1,aaStack_18);
                    /* try { // try from 001780a4 to 001780a7 has its CatchHandler @ 00178160 */
    (*pcVar4)(plVar3,asStack_40,avStack_30);
    std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector(avStack_30);
    std::allocator<unsigned_int>::~allocator(aaStack_18);
    std::shared_ptr<mmi::cp::ICPPropertyListener>::~shared_ptr(asStack_40);
  }
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x60));
  pcVar4 = *(code **)(*plVar3 + 0x10);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr((_func_decltype_nullptr *)asStack_10);
                    /* try { // try from 001780f4 to 001780f7 has its CatchHandler @ 0017818c */
  (*pcVar4)(plVar3,asStack_10);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_10);
  if (*(int *)(this + 0x38) != 0) {
    iVar2 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(this + 0x18));
    mmi::utils::Looper::unregisterHandler(iVar2);
  }
  bVar1 = (bool)std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x18));
  mmi::utils::Looper::stop(bVar1);
  return;
}

