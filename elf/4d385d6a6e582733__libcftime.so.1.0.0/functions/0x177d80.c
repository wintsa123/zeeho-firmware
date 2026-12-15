// 功能：功能未能确认；可见对 shared_ptr、mmi::utils::Looper::registerHandler 的调用。
// rea decompile_all
// name: mmi::time::TimeManagerService::start
// address: 0x177d80
// body: available
// range: 0x177d80-0x177ee3 inclusive
// range: 0x177f20-0x177f2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::time::TimeManagerService::start() */

undefined8 __thiscall mmi::time::TimeManagerService::start(TimeManagerService *this)

{
  bool bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  code *pcVar6;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_38 [16];
  shared_ptr<mmi::utils::Handler> asStack_28 [16];
  shared_ptr<mmi::power::IPowerObserver> asStack_18 [20];
  int local_4;
  
  _mmi_vlog(6,PTR_LAB_001b0cc0,0xbe,"start");
  uVar3 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)(this + 0x18));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_28,this + 0x28);
                    /* try { // try from 00177de0 to 00177de3 has its CatchHandler @ 00177ee4 */
  uVar2 = mmi::utils::Looper::registerHandler(uVar3,asStack_28);
  *(undefined4 *)(this + 0x38) = uVar2;
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_28);
  bVar1 = (bool)std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x18));
  mmi::utils::Looper::start(bVar1,0);
  initRpcService(this);
  initCPListener(this);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x88));
  if (bVar1) {
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x88));
    pcVar6 = *(code **)(*plVar4 + 0x20);
    std::shared_ptr<mmi::power::IPowerObserver>::shared_ptr(asStack_18,this + 0x98);
                    /* try { // try from 00177e70 to 00177e73 has its CatchHandler @ 00177ef8 */
    (*pcVar6)(plVar4,asStack_18);
    std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr(asStack_18);
    _mmi_vlog(6,PTR_LAB_001b0cc0,0xc9,"Registered power observer");
  }
  local_4 = 1;
  std::make_shared<mmi::utils::Message,int,std::shared_ptr<mmi::utils::Handler>&>
            (&local_4,this + 0x28);
  lVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_38);
                    /* try { // try from 00177ecc to 00177ecf has its CatchHandler @ 00177f0c */
  mmi::utils::Message::post(lVar5);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_38);
  return 0;
}

