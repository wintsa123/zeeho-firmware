// 功能：功能未能确认；可见对 lock_guard、lock 的调用。
// rea decompile_all
// name: mmi::imu::defaultIMUManager
// address: 0x13b050
// body: available
// range: 0x13b050-0x13b0ff inclusive
// range: 0x13b130-0x13b13f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e25f3b42ff18fe47f50808d77d6f18c3b17dad6e2017a43d235d96581c94317b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::imu::defaultIMUManager() */

void __thiscall mmi::imu::defaultIMUManager(imu *this)

{
  bool bVar1;
  IMUManager *this_00;
  __shared_ptr *in_x8;
  lock_guard<std::mutex> alStack_28 [8];
  shared_ptr<mmi::imu::IMUManager> asStack_20 [16];
  __shared_ptr_access<mmi::imu::IMUManager,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_10 [16];
  
  std::lock_guard<std::mutex>::lock_guard(alStack_28,(mutex *)&DAT_0015ae70);
  std::weak_ptr<mmi::imu::IIMUManager>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(in_x8);
  if (!bVar1) {
                    /* try { // try from 0013b09c to 0013b09f has its CatchHandler @ 0013b110 */
    std::make_shared<mmi::imu::IMUManager>();
    std::shared_ptr<mmi::imu::IIMUManager>::operator=
              ((shared_ptr<mmi::imu::IIMUManager> *)in_x8,asStack_20);
    std::shared_ptr<mmi::imu::IMUManager>::~shared_ptr(asStack_20);
    std::static_pointer_cast<mmi::imu::IMUManager,mmi::imu::IIMUManager>(in_x8);
    this_00 = (IMUManager *)
              std::__shared_ptr_access<mmi::imu::IMUManager,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_10);
                    /* try { // try from 0013b0d0 to 0013b0d3 has its CatchHandler @ 0013b100 */
    IMUManager::initListeners(this_00);
    std::shared_ptr<mmi::imu::IMUManager>::~shared_ptr
              ((shared_ptr<mmi::imu::IMUManager> *)a_Stack_10);
    std::weak_ptr<mmi::imu::IIMUManager>::operator=
              ((weak_ptr<mmi::imu::IIMUManager> *)&DAT_0015aea0,in_x8);
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_28);
  return;
}

