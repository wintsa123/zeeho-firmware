// 功能：IMUManager：初始化 Listeners。
// rea decompile_all
// name: mmi::imu::IMUManager::initListeners
// address: 0x1318ec
// body: available
// range: 0x1318ec-0x1319a7 inclusive
// range: 0x1319cc-0x1319d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e25f3b42ff18fe47f50808d77d6f18c3b17dad6e2017a43d235d96581c94317b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::imu::IMUManager::initListeners() */

void __thiscall mmi::imu::IMUManager::initListeners(IMUManager *this)

{
  long *plVar1;
  code *pcVar2;
  weak_ptr<mmi::imu::IMUManager> awStack_40 [16];
  shared_ptr<mmi::imu::IMUManager> asStack_30 [16];
  shared_ptr<mmi::imu::IMURpcListener> asStack_20 [16];
  shared_ptr<mmi::utils::ICFRpcClientListener> asStack_10 [16];
  
  std::enable_shared_from_this<mmi::imu::IMUManager>::shared_from_this();
  std::weak_ptr<mmi::imu::IMUManager>::weak_ptr<mmi::imu::IMUManager,void>(awStack_40,asStack_30);
  std::shared_ptr<mmi::imu::IMUManager>::~shared_ptr(asStack_30);
                    /* try { // try from 00131930 to 00131933 has its CatchHandler @ 001319b8 */
  std::make_shared<mmi::imu::IMURpcListener,std::weak_ptr<mmi::imu::IMUManager>&>
            ((weak_ptr *)awStack_40);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClientListener> *)(this + 0x98),asStack_20);
  std::shared_ptr<mmi::imu::IMURpcListener>::~shared_ptr(asStack_20);
  plVar1 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x18));
  pcVar2 = *(code **)(*plVar1 + 0x20);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr(asStack_10,this + 0x98);
                    /* try { // try from 00131990 to 00131993 has its CatchHandler @ 001319a8 */
  (*pcVar2)(plVar1,asStack_10,&DAT_0015ae50);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr(asStack_10);
  std::weak_ptr<mmi::imu::IMUManager>::~weak_ptr(awStack_40);
  return;
}

