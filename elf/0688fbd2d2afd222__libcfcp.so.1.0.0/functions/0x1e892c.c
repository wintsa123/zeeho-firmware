// 功能：功能未能确认；可见对 lock_guard、mmi::utils::Looper::stop 的调用。
// rea decompile_all
// name: mmi::cp::AbsCpChannelHandler::stop
// address: 0x1e892c
// body: available
// range: 0x1e892c-0x1e8a33 inclusive
// range: 0x1e8a48-0x1e8a53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::AbsCpChannelHandler::stop() */

void __thiscall mmi::cp::AbsCpChannelHandler::stop(AbsCpChannelHandler *this)

{
  char cVar1;
  bool bVar2;
  lock_guard<std::mutex> alStack_8 [8];
  
  _mmi_vlog(6,PTR_s_AbsCp_0027f308,0x8d,"stop()");
  std::lock_guard<std::mutex>::lock_guard(alStack_8,(mutex *)(this + 0xa0));
  if (this[0xd0] == (AbsCpChannelHandler)0x1) {
    this[0xd0] = (AbsCpChannelHandler)0x0;
    cVar1 = (**(code **)(*(long *)this + 0x40))(this);
    if (cVar1 != '\0') {
      (**(code **)(*(long *)this + 0x38))(this);
    }
    bVar2 = (bool)std::
                  __shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 8));
    mmi::utils::Looper::stop(bVar2);
    bVar2 = (bool)std::
                  __shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x30));
    mmi::utils::Looper::stop(bVar2);
  }
  else {
                    /* try { // try from 001e89a8 to 001e8a1f has its CatchHandler @ 001e8a34 */
    _mmi_vlog(6,PTR_s_AbsCp_0027f308,0x90,"Already stopped");
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_8);
  return;
}

