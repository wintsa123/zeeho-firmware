// 功能：功能未能确认；可见对 shared_ptr、mmi::utils::Looper::registerHandler 的调用。
// rea decompile_all
// name: mmi::ate::AteManagerService::start
// address: 0x1682e8
// body: available
// range: 0x1682e8-0x168547 inclusive
// range: 0x1685bc-0x1685c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 510b0926db0e2067c4cc7ed2563f874097ba53f52d1f58efbbd5f97b551a28b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::ate::AteManagerService::start() */

undefined8 __thiscall mmi::ate::AteManagerService::start(AteManagerService *this)

{
  bool bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  code *pcVar6;
  shared_ptr<mmi::utils::Handler> asStack_a8 [16];
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_98 [16];
  shared_ptr<mmi::ate::AteRpcRequestHandler> asStack_88 [16];
  AteManagerService *local_78;
  shared_ptr<mmi::utils::IRpcListenHandler> asStack_70 [16];
  shared_ptr<mmi::ate::AteListenHandler> asStack_60 [16];
  AteManagerService *local_50;
  shared_ptr<mmi::cp::ICPPropertyListener> asStack_48 [16];
  shared_ptr<mmi::input::IInputManager> asStack_38 [16];
  shared_ptr<mmi::ate::AteInputEventListener> asStack_28 [16];
  AteManagerService *local_18;
  shared_ptr<mmi::input::IInputEventListener> asStack_10 [16];
  
  _mmi_vlog(6,PTR_s_AteManagerService_001b2d48,0x152,"AteManagerService::start");
  uVar3 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)(this + 0x18));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_a8,this + 0x28);
                    /* try { // try from 00168348 to 0016834b has its CatchHandler @ 00168548 */
  uVar2 = mmi::utils::Looper::registerHandler(uVar3,asStack_a8);
  *(undefined4 *)(this + 0xa8) = uVar2;
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_a8);
  bVar1 = (bool)std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x18));
  mmi::utils::Looper::start(bVar1,0);
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 8));
  pcVar6 = *(code **)(*plVar4 + 0x10);
  local_78 = this;
  std::make_shared<mmi::ate::AteRpcRequestHandler,mmi::ate::AteManagerService*>(&local_78);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr<mmi::ate::AteRpcRequestHandler,void>
            (asStack_98,asStack_88);
                    /* try { // try from 001683c4 to 001683c7 has its CatchHandler @ 0016855c */
  (*pcVar6)(plVar4,asStack_98);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_98);
  std::shared_ptr<mmi::ate::AteRpcRequestHandler>::~shared_ptr(asStack_88);
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 8));
  pcVar6 = *(code **)(*plVar4 + 0x18);
  local_50 = this;
  std::make_shared<mmi::ate::AteListenHandler,mmi::ate::AteManagerService*>(&local_50);
  std::shared_ptr<mmi::utils::IRpcListenHandler>::shared_ptr<mmi::ate::AteListenHandler,void>
            (asStack_70,asStack_60);
                    /* try { // try from 00168424 to 00168427 has its CatchHandler @ 00168578 */
  (*pcVar6)(plVar4,asStack_70);
  std::shared_ptr<mmi::utils::IRpcListenHandler>::~shared_ptr(asStack_70);
  std::shared_ptr<mmi::ate::AteListenHandler>::~shared_ptr(asStack_60);
  puVar5 = (undefined8 *)
           std::__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 8));
  (**(code **)*puVar5)(puVar5);
  puVar5 = (undefined8 *)
           std::__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x58));
  pcVar6 = *(code **)*puVar5;
  std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr(asStack_48,this + 0x48);
                    /* try { // try from 00168498 to 0016849b has its CatchHandler @ 00168594 */
  (*pcVar6)(puVar5,asStack_48,&DAT_001b2dd0);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::~shared_ptr(asStack_48);
  mmi::input::IInputManager::getDefault();
  std::shared_ptr<mmi::input::IInputManager>::operator=
            ((shared_ptr<mmi::input::IInputManager> *)(this + 0x68),asStack_38);
  std::shared_ptr<mmi::input::IInputManager>::~shared_ptr(asStack_38);
  local_18 = this;
  std::make_shared<mmi::ate::AteInputEventListener,mmi::ate::AteManagerService*>(&local_18);
  std::shared_ptr<mmi::input::IInputEventListener>::operator=
            ((shared_ptr<mmi::input::IInputEventListener> *)(this + 0x78),asStack_28);
  std::shared_ptr<mmi::ate::AteInputEventListener>::~shared_ptr(asStack_28);
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::input::IInputManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::input::IInputManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x68));
  pcVar6 = *(code **)(*plVar4 + 0x10);
  std::shared_ptr<mmi::input::IInputEventListener>::shared_ptr(asStack_10,this + 0x78);
                    /* try { // try from 00168534 to 00168537 has its CatchHandler @ 001685a8 */
  (*pcVar6)(plVar4,asStack_10,0);
  std::shared_ptr<mmi::input::IInputEventListener>::~shared_ptr(asStack_10);
  return 0;
}

