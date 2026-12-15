// 功能：AbsCpChannelHandler：通知 ChannelStatusChanged。
// rea decompile_all
// name: mmi::cp::AbsCpChannelHandler::notifyChannelStatusChanged
// address: 0x1e90bc
// body: available
// range: 0x1e90bc-0x1e915f inclusive
// range: 0x1e9174-0x1e917f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::AbsCpChannelHandler::notifyChannelStatusChanged(cfcp_adv_channel_t, bool) */

void __thiscall
mmi::cp::AbsCpChannelHandler::notifyChannelStatusChanged
          (AbsCpChannelHandler *this,undefined4 param_2,undefined1 param_3)

{
  bool bVar1;
  long *plVar2;
  shared_lock<std::shared_mutex> asStack_30 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  shared_ptr<mmi::cp::ICpChannelMessageHandler> asStack_10 [16];
  
  local_20 = 0;
  uStack_18 = 0;
                    /* try { // try from 001e90e4 to 001e9153 has its CatchHandler @ 001e9160 */
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_30,(shared_mutex *)(this + 0x58));
  std::weak_ptr<mmi::cp::ICpChannelMessageHandler>::lock();
  std::shared_ptr<mmi::cp::ICpChannelMessageHandler>::operator=
            ((shared_ptr<mmi::cp::ICpChannelMessageHandler> *)&local_20,asStack_10);
  std::shared_ptr<mmi::cp::ICpChannelMessageHandler>::~shared_ptr(asStack_10);
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_30);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)&local_20);
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICpChannelMessageHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::ICpChannelMessageHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)&local_20);
    (**(code **)(*plVar2 + 8))(plVar2,param_2,param_3);
  }
  std::shared_ptr<mmi::cp::ICpChannelMessageHandler>::~shared_ptr
            ((shared_ptr<mmi::cp::ICpChannelMessageHandler> *)&local_20);
  return;
}

