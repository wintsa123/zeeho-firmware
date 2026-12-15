// 功能：功能未能确认；记录 mmi_upgrade 日志“UpgradeService::start”。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::start
// address: 0x233ab8
// body: available
// range: 0x233ab8-0x233e9f inclusive
// range: 0x233f3c-0x233f47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::start() */

undefined8 __thiscall mmi::upgrade::UpgradeService::start(UpgradeService *this)

{
  bool bVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  code *pcVar6;
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_b0 [16];
  unique_ptr auStack_a0 [8];
  UpgradeService *local_98;
  shared_ptr<mmi::utils::Handler> asStack_90 [16];
  shared_ptr<mmi::cp::ICPPropertyListener> asStack_80 [16];
  shared_ptr<mmi::power::IPowerObserver> asStack_70 [16];
  shared_ptr<mmi::vehicle_controller::IVehicleControllerObserver> asStack_60 [16];
  shared_ptr<mmi::time::ITimeObserver> asStack_50 [16];
  shared_ptr<mmi::datalink::IDataLinkManager> asStack_40 [16];
  shared_ptr<mmi::upgrade::AfterSaleFileHandler> asStack_30 [16];
  UpgradeService *local_20;
  shared_ptr<mmi::datalink::IDataLinkHandler> asStack_18 [16];
  int local_8;
  int local_4;
  
  _mmi_vlog(6,"mmi_upgrade",0x261,"UpgradeService::start");
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x128));
  pcVar6 = *(code **)(*plVar3 + 0x10);
  local_98 = this;
  std::make_unique<mmi::upgrade::UpgradeRpcRequestHandler,mmi::upgrade::UpgradeService*>(&local_98);
                    /* try { // try from 00233b28 to 00233b2b has its CatchHandler @ 00233eb0 */
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::
  shared_ptr<mmi::upgrade::UpgradeRpcRequestHandler,std::default_delete<mmi::upgrade::UpgradeRpcRequestHandler>,void>
            (asStack_b0,auStack_a0);
                    /* try { // try from 00233b38 to 00233b3b has its CatchHandler @ 00233ea0 */
  (*pcVar6)(plVar3,asStack_b0);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_b0);
  std::
  unique_ptr<mmi::upgrade::UpgradeRpcRequestHandler,std::default_delete<mmi::upgrade::UpgradeRpcRequestHandler>>
  ::~unique_ptr((unique_ptr<mmi::upgrade::UpgradeRpcRequestHandler,std::default_delete<mmi::upgrade::UpgradeRpcRequestHandler>>
                 *)auStack_a0);
  puVar4 = (undefined8 *)
           std::__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0x128));
  (**(code **)*puVar4)(puVar4);
  uVar5 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)(this + 0x280));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_90,this + 0x290);
                    /* try { // try from 00233b98 to 00233b9b has its CatchHandler @ 00233ec4 */
  uVar2 = mmi::utils::Looper::registerHandler(uVar5,asStack_90);
  *(undefined4 *)(this + 0x2a0) = uVar2;
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_90);
  bVar1 = (bool)std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x280));
  mmi::utils::Looper::start(bVar1,0);
  puVar4 = (undefined8 *)
           std::__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 8));
  pcVar6 = *(code **)*puVar4;
  std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr(asStack_80,this + 0x138);
                    /* try { // try from 00233c08 to 00233c0b has its CatchHandler @ 00233ed8 */
  (*pcVar6)(puVar4,asStack_80,&DAT_0035dbb0);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::~shared_ptr(asStack_80);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x168));
  pcVar6 = *(code **)(*plVar3 + 0x20);
  std::shared_ptr<mmi::power::IPowerObserver>::shared_ptr(asStack_70,this + 0x1f0);
                    /* try { // try from 00233c4c to 00233c4f has its CatchHandler @ 00233eec */
  (*pcVar6)(plVar3,asStack_70);
  std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr(asStack_70);
  puVar4 = (undefined8 *)
           std::
           __shared_ptr_access<mmi::vehicle_controller::IVehicleControllerManager,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::vehicle_controller::IVehicleControllerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0x158));
  pcVar6 = *(code **)*puVar4;
  std::shared_ptr<mmi::vehicle_controller::IVehicleControllerObserver>::shared_ptr
            (asStack_60,this + 0x238);
                    /* try { // try from 00233c8c to 00233c8f has its CatchHandler @ 00233f00 */
  (*pcVar6)(puVar4,asStack_60);
  std::shared_ptr<mmi::vehicle_controller::IVehicleControllerObserver>::~shared_ptr(asStack_60);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::time::ITimeManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::time::ITimeManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x1c8));
  pcVar6 = *(code **)(*plVar3 + 0x18);
  std::shared_ptr<mmi::time::ITimeObserver>::shared_ptr(asStack_50,this + 0x1d8);
                    /* try { // try from 00233cd0 to 00233cd3 has its CatchHandler @ 00233f14 */
  (*pcVar6)(plVar3,asStack_50);
  std::shared_ptr<mmi::time::ITimeObserver>::~shared_ptr(asStack_50);
  mmi::datalink::IDataLinkManager::defaultDataLinkManager();
  std::shared_ptr<mmi::datalink::IDataLinkManager>::operator=
            ((shared_ptr<mmi::datalink::IDataLinkManager> *)(this + 0x188),asStack_40);
  std::shared_ptr<mmi::datalink::IDataLinkManager>::~shared_ptr(asStack_40);
  local_20 = this;
  std::make_shared<mmi::upgrade::AfterSaleFileHandler,mmi::upgrade::UpgradeService*>(&local_20);
  std::shared_ptr<mmi::datalink::IDataLinkHandler>::operator=
            ((shared_ptr<mmi::datalink::IDataLinkHandler> *)(this + 0x198),asStack_30);
  std::shared_ptr<mmi::upgrade::AfterSaleFileHandler>::~shared_ptr(asStack_30);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x188));
  pcVar6 = *(code **)(*plVar3 + 0x38);
  std::shared_ptr<mmi::datalink::IDataLinkHandler>::shared_ptr(asStack_18,this + 0x198);
                    /* try { // try from 00233d68 to 00233d6b has its CatchHandler @ 00233f28 */
  (*pcVar6)(plVar3,asStack_18);
  std::shared_ptr<mmi::datalink::IDataLinkHandler>::~shared_ptr(asStack_18);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x188));
  local_4 = (**(code **)(*plVar3 + 0x18))(plVar3,0,&DAT_0035dbe0);
  if (local_4 != 0) {
    _mmi_vlog(3,"mmi_upgrade",0x273,"listenData failed ret %d",local_4);
  }
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x118));
  local_8 = (**(code **)(*plVar3 + 8))(plVar3,this + 0x388);
  if (local_8 != 0) {
    _mmi_vlog(3,"mmi_upgrade",0x278,"get vcdm version ret %d",local_8);
  }
  uVar5 = std::__cxx11::string::c_str((string *)(this + 0x388));
  _mmi_vlog(6,"mmi_upgrade",0x27a,"MMI version: %s",uVar5);
  (**(code **)(*(long *)this + 0x288))(this);
  return 0;
}

