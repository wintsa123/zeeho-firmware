// 功能：功能未能确认；可见对 lock_guard、mmi::utils::Looper::start 的调用。
// rea decompile_all
// name: mmi::cp::AbsCpChannelHandler::start
// address: 0x1e87e0
// body: available
// range: 0x1e87e0-0x1e88fb inclusive
// range: 0x1e8920-0x1e892b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::AbsCpChannelHandler::start() */

undefined8 __thiscall mmi::cp::AbsCpChannelHandler::start(AbsCpChannelHandler *this)

{
  bool bVar1;
  undefined8 uVar2;
  lock_guard<std::mutex> alStack_20 [8];
  shared_ptr<mmi::utils::Message> asStack_18 [20];
  int local_4;
  
  _mmi_vlog(6,PTR_s_AbsCp_0027f308,0x7e,"start()");
  std::lock_guard<std::mutex>::lock_guard(alStack_20,(mutex *)(this + 0xa0));
  if (this[0xd0] == (AbsCpChannelHandler)0x0) {
    this[0xd0] = (AbsCpChannelHandler)0x1;
    bVar1 = (bool)std::
                  __shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 8));
    mmi::utils::Looper::start(bVar1,0);
    bVar1 = (bool)std::
                  __shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x30));
    mmi::utils::Looper::start(bVar1,0);
    uVar2 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(this + 0x30));
    local_4 = 1;
    std::make_shared<mmi::utils::Message,int,std::shared_ptr<mmi::utils::Handler>&>
              (&local_4,this + 0x40);
                    /* try { // try from 001e88dc to 001e88df has its CatchHandler @ 001e88fc */
    mmi::utils::Looper::post(uVar2,asStack_18,0);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_18);
  }
  else {
                    /* try { // try from 001e8854 to 001e88cb has its CatchHandler @ 001e890c */
    _mmi_vlog(3,PTR_s_AbsCp_0027f308,0x81,"Already started");
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_20);
  return 0;
}

