// 功能：功能未能确认；可见对 shared_ptr、mmi::utils::Looper::unregisterHandler 的调用。
// rea decompile_all
// name: mmi::four_g::FourGManagerService::stop
// address: 0x1ab5f0
// body: available
// range: 0x1ab5f0-0x1ab77f inclusive
// range: 0x1ab7bc-0x1ab7cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::four_g::FourGManagerService::stop() */

void __thiscall mmi::four_g::FourGManagerService::stop(FourGManagerService *this)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  code *pcVar4;
  shared_ptr<mmi::cp::ICPPropertyListener> asStack_30 [16];
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_20 [16];
  shared_ptr<mmi::power::IPowerObserver> asStack_10 [16];
  
  _mmi_vlog(6,PTR_DAT_002027d0,0x13a,"FourGManagerService stop");
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 0x80));
  pcVar4 = *(code **)(*plVar3 + 8);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr(asStack_30,this + 0x50);
                    /* try { // try from 001ab668 to 001ab66b has its CatchHandler @ 001ab780 */
  (*pcVar4)(plVar3,asStack_30,&DAT_00202890);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::~shared_ptr(asStack_30);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 8));
  pcVar4 = *(code **)(*plVar3 + 0x10);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr((_func_decltype_nullptr *)asStack_20);
                    /* try { // try from 001ab6a8 to 001ab6ab has its CatchHandler @ 001ab794 */
  (*pcVar4)(plVar3,asStack_20);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_20);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 8));
  (**(code **)(*plVar3 + 8))(plVar3);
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
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x60));
  if (bVar1) {
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x60));
    pcVar4 = *(code **)(*plVar3 + 0x28);
    std::shared_ptr<mmi::power::IPowerObserver>::shared_ptr(asStack_10,this + 0x70);
                    /* try { // try from 001ab770 to 001ab773 has its CatchHandler @ 001ab7a8 */
    (*pcVar4)(plVar3,asStack_10);
    std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr(asStack_10);
  }
  return;
}

