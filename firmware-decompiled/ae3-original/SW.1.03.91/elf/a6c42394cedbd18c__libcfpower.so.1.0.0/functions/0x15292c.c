// 功能：功能未能确认；可见对 lock_guard、lock 的调用。
// rea decompile_all
// name: mmi::power::defaultPowerManager
// address: 0x15292c
// body: available
// range: 0x15292c-0x1529db inclusive
// range: 0x152a0c-0x152a1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4611d192f9592169bd0c671d3c9061a24e982696f63fd4adf639876a26ad955
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::power::defaultPowerManager() */

void __thiscall mmi::power::defaultPowerManager(power *this)

{
  bool bVar1;
  PowerManager *this_00;
  __shared_ptr *in_x8;
  lock_guard<std::mutex> alStack_28 [8];
  shared_ptr<mmi::power::PowerManager> asStack_20 [16];
  __shared_ptr_access<mmi::power::PowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_10 [16];
  
  std::lock_guard<std::mutex>::lock_guard(alStack_28,(mutex *)&DAT_00190fd8);
  std::weak_ptr<mmi::power::IPowerManager>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(in_x8);
  if (!bVar1) {
                    /* try { // try from 00152978 to 0015297b has its CatchHandler @ 001529ec */
    std::make_shared<mmi::power::PowerManager>();
    std::shared_ptr<mmi::power::IPowerManager>::operator=
              ((shared_ptr<mmi::power::IPowerManager> *)in_x8,asStack_20);
    std::shared_ptr<mmi::power::PowerManager>::~shared_ptr(asStack_20);
    std::static_pointer_cast<mmi::power::PowerManager,mmi::power::IPowerManager>(in_x8);
    this_00 = (PowerManager *)
              std::
              __shared_ptr_access<mmi::power::PowerManager,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_10);
                    /* try { // try from 001529ac to 001529af has its CatchHandler @ 001529dc */
    PowerManager::initListeners(this_00);
    std::shared_ptr<mmi::power::PowerManager>::~shared_ptr
              ((shared_ptr<mmi::power::PowerManager> *)a_Stack_10);
    std::weak_ptr<mmi::power::IPowerManager>::operator=
              ((weak_ptr<mmi::power::IPowerManager> *)&DAT_00191008,in_x8);
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_28);
  return;
}

