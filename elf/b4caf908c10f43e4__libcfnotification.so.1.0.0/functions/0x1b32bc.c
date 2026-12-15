// 功能：功能未能确认；可见对 shared_ptr、mmi::utils::Looper::registerHandler 的调用。
// rea decompile_all
// name: mmi::notification::NotificationManagerService2::start
// address: 0x1b32bc
// body: available
// range: 0x1b32bc-0x1b34cf inclusive
// range: 0x1b3530-0x1b353b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::notification::NotificationManagerService2::start() */

undefined8 __thiscall
mmi::notification::NotificationManagerService2::start(NotificationManagerService2 *this)

{
  bool bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  code *pcVar6;
  shared_ptr<mmi::utils::Handler> asStack_a0 [16];
  shared_ptr<mmi::power::IPowerManager> asStack_90 [16];
  shared_ptr<mmi::notification::NotificationPowerObserver> asStack_80 [16];
  NotificationManagerService2 *local_70;
  shared_ptr<mmi::power::IPowerObserver> asStack_68 [16];
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_58 [16];
  shared_ptr<mmi::notification::NotificationRpcRequestHandler2> asStack_48 [16];
  NotificationManagerService2 *local_38;
  shared_ptr<mmi::utils::IRpcListenHandler> asStack_30 [16];
  shared_ptr<mmi::notification::NotificationRpcListenHandler> asStack_20 [16];
  NotificationManagerService2 *local_10 [2];
  
  _mmi_vlog(6,PTR_s_Notification2_00209a08,0x9c,"NotificationManagerService2 start");
  uVar3 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)(this + 0x18));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_a0,this + 0x28);
                    /* try { // try from 001b331c to 001b331f has its CatchHandler @ 001b34d0 */
  uVar2 = mmi::utils::Looper::registerHandler(uVar3,asStack_a0);
  *(undefined4 *)(this + 0x58) = uVar2;
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_a0);
  bVar1 = (bool)std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x18));
  mmi::utils::Looper::start(bVar1,0);
  mmi::power::defaultPowerManager();
  std::shared_ptr<mmi::power::IPowerManager>::operator=
            ((shared_ptr<mmi::power::IPowerManager> *)(this + 0x38),asStack_90);
  std::shared_ptr<mmi::power::IPowerManager>::~shared_ptr(asStack_90);
  local_70 = this;
  std::
  make_shared<mmi::notification::NotificationPowerObserver,mmi::notification::NotificationManagerService2*>
            (&local_70);
  std::shared_ptr<mmi::power::IPowerObserver>::operator=
            ((shared_ptr<mmi::power::IPowerObserver> *)(this + 0x48),asStack_80);
  std::shared_ptr<mmi::notification::NotificationPowerObserver>::~shared_ptr(asStack_80);
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x38));
  pcVar6 = *(code **)(*plVar4 + 0x20);
  std::shared_ptr<mmi::power::IPowerObserver>::shared_ptr(asStack_68,this + 0x48);
                    /* try { // try from 001b33d8 to 001b33db has its CatchHandler @ 001b34e4 */
  (*pcVar6)(plVar4,asStack_68);
  std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr(asStack_68);
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 8));
  pcVar6 = *(code **)(*plVar4 + 0x10);
  local_38 = this;
  std::
  make_shared<mmi::notification::NotificationRpcRequestHandler2,mmi::notification::NotificationManagerService2*>
            (&local_38);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::
  shared_ptr<mmi::notification::NotificationRpcRequestHandler2,void>(asStack_58,asStack_48);
                    /* try { // try from 001b3430 to 001b3433 has its CatchHandler @ 001b34f8 */
  (*pcVar6)(plVar4,asStack_58);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_58);
  std::shared_ptr<mmi::notification::NotificationRpcRequestHandler2>::~shared_ptr(asStack_48);
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 8));
  pcVar6 = *(code **)(*plVar4 + 0x18);
  local_10[0] = this;
  std::
  make_shared<mmi::notification::NotificationRpcListenHandler,mmi::notification::NotificationManagerService2*>
            (local_10);
  std::shared_ptr<mmi::utils::IRpcListenHandler>::
  shared_ptr<mmi::notification::NotificationRpcListenHandler,void>(asStack_30,asStack_20);
                    /* try { // try from 001b3490 to 001b3493 has its CatchHandler @ 001b3514 */
  (*pcVar6)(plVar4,asStack_30);
  std::shared_ptr<mmi::utils::IRpcListenHandler>::~shared_ptr(asStack_30);
  std::shared_ptr<mmi::notification::NotificationRpcListenHandler>::~shared_ptr(asStack_20);
  puVar5 = (undefined8 *)
           std::__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 8));
  (**(code **)*puVar5)(puVar5);
  return 0;
}

