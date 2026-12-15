// 功能：功能未能确认；可见对 shared_ptr、mmi::utils::Looper::unregisterHandler 的调用。
// rea decompile_all
// name: mmi::notification::NotificationManagerService2::stop
// address: 0x1b353c
// body: available
// range: 0x1b353c-0x1b3663 inclusive
// range: 0x1b368c-0x1b3697 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::notification::NotificationManagerService2::stop() */

void __thiscall
mmi::notification::NotificationManagerService2::stop(NotificationManagerService2 *this)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  code *pcVar4;
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_20 [16];
  shared_ptr<mmi::power::IPowerObserver> asStack_10 [16];
  
  _mmi_vlog(6,PTR_s_Notification2_00209a08,0xac,"NotificationManagerService2 stop");
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 8));
  pcVar4 = *(code **)(*plVar3 + 0x10);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr((_func_decltype_nullptr *)asStack_20);
                    /* try { // try from 001b35a4 to 001b35a7 has its CatchHandler @ 001b3664 */
  (*pcVar4)(plVar3,asStack_20);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_20);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 8));
  (**(code **)(*plVar3 + 8))(plVar3);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x38));
  pcVar4 = *(code **)(*plVar3 + 0x28);
  std::shared_ptr<mmi::power::IPowerObserver>::shared_ptr(asStack_10,this + 0x48);
                    /* try { // try from 001b360c to 001b360f has its CatchHandler @ 001b3678 */
  (*pcVar4)(plVar3,asStack_10);
  std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr(asStack_10);
  if (*(int *)(this + 0x58) != 0) {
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

