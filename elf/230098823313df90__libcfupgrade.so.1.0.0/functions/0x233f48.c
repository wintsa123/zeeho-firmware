// 功能：功能未能确认；记录 mmi_upgrade 日志“UpgradeService stopped.”。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::stop
// address: 0x233f48
// body: available
// range: 0x233f48-0x2341e3 inclusive
// range: 0x234270-0x23427b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::stop() */

void __thiscall mmi::upgrade::UpgradeService::stop(UpgradeService *this)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  code *pcVar4;
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_70 [16];
  shared_ptr<mmi::power::IPowerObserver> asStack_60 [16];
  shared_ptr<mmi::vehicle_controller::IVehicleControllerObserver> asStack_50 [16];
  shared_ptr<mmi::time::ITimeObserver> asStack_40 [16];
  shared_ptr<mmi::datalink::IDataLinkHandler> asStack_30 [16];
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_20 [16];
  shared_ptr<mmi::cp::ICPPropertyListener> asStack_10 [16];
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x128));
  if (bVar1) {
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x128));
    pcVar4 = *(code **)(*plVar3 + 0x10);
    std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
              ((_func_decltype_nullptr *)asStack_70);
                    /* try { // try from 00233fa4 to 00233fa7 has its CatchHandler @ 002341e4 */
    (*pcVar4)(plVar3,asStack_70);
    std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_70);
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x128));
    (**(code **)(*plVar3 + 8))(plVar3);
  }
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x168));
  pcVar4 = *(code **)(*plVar3 + 0x28);
  std::shared_ptr<mmi::power::IPowerObserver>::shared_ptr(asStack_60,this + 0x1f0);
                    /* try { // try from 0023400c to 0023400f has its CatchHandler @ 002341f8 */
  (*pcVar4)(plVar3,asStack_60);
  std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr(asStack_60);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::vehicle_controller::IVehicleControllerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::vehicle_controller::IVehicleControllerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x158));
  pcVar4 = *(code **)(*plVar3 + 8);
  std::shared_ptr<mmi::vehicle_controller::IVehicleControllerObserver>::shared_ptr
            (asStack_50,this + 0x238);
                    /* try { // try from 00234050 to 00234053 has its CatchHandler @ 0023420c */
  (*pcVar4)(plVar3,asStack_50);
  std::shared_ptr<mmi::vehicle_controller::IVehicleControllerObserver>::~shared_ptr(asStack_50);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::time::ITimeManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::time::ITimeManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x1c8));
  pcVar4 = *(code **)(*plVar3 + 0x20);
  std::shared_ptr<mmi::time::ITimeObserver>::shared_ptr(asStack_40,this + 0x1d8);
                    /* try { // try from 00234094 to 00234097 has its CatchHandler @ 00234220 */
  (*pcVar4)(plVar3,asStack_40);
  std::shared_ptr<mmi::time::ITimeObserver>::~shared_ptr(asStack_40);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x188));
  pcVar4 = *(code **)(*plVar3 + 0x40);
  std::shared_ptr<mmi::datalink::IDataLinkHandler>::shared_ptr(asStack_30,this + 0x198);
                    /* try { // try from 002340d8 to 002340db has its CatchHandler @ 00234234 */
  (*pcVar4)(plVar3,asStack_30);
  std::shared_ptr<mmi::datalink::IDataLinkHandler>::~shared_ptr(asStack_30);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x128));
  pcVar4 = *(code **)(*plVar3 + 0x10);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr((_func_decltype_nullptr *)asStack_20);
                    /* try { // try from 00234118 to 0023411b has its CatchHandler @ 00234248 */
  (*pcVar4)(plVar3,asStack_20);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_20);
  if (*(int *)(this + 0x2a0) != 0) {
    iVar2 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(this + 0x280));
    mmi::utils::Looper::unregisterHandler(iVar2);
  }
  bVar1 = (bool)std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x280));
  mmi::utils::Looper::stop(bVar1);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 8));
  pcVar4 = *(code **)(*plVar3 + 8);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr(asStack_10,this + 0x138);
                    /* try { // try from 002341b0 to 002341b3 has its CatchHandler @ 0023425c */
  (*pcVar4)(plVar3,asStack_10,&DAT_0035dbb0);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::~shared_ptr(asStack_10);
  _mmi_vlog(6,"mmi_upgrade",0x29d,"UpgradeService stopped.");
  return;
}

