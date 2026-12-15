// 功能：构造 PowerManager 对象。
// rea decompile_all
// name: mmi::power::PowerManager::PowerManager
// address: 0x1542fc
// body: available
// range: 0x1542fc-0x154433 inclusive
// range: 0x15447c-0x154487 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4611d192f9592169bd0c671d3c9061a24e982696f63fd4adf639876a26ad955
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::power::PowerManager::PowerManager() */

void __thiscall mmi::power::PowerManager::PowerManager(PowerManager *this)

{
  char *pcVar1;
  shared_ptr<mmi::utils::ICFRpcClient> asStack_10 [16];
  
  std::enable_shared_from_this<mmi::power::PowerManager>::enable_shared_from_this
            ((enable_shared_from_this<mmi::power::PowerManager> *)(this + 8));
  IPowerManager::IPowerManager((IPowerManager *)this);
  *(undefined ***)this = &PTR_getSystemPowerStatus_0018d888;
  std::shared_ptr<mmi::utils::ICFRpcClient>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x18));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x28));
  std::
  vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
  ::vector((vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
            *)(this + 0x60));
  std::__cxx11::string::string((string *)(this + 0x78));
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClientListener> *)(this + 0x98));
  this[0xb1] = (PowerManager)0x0;
  this[0xb2] = (PowerManager)0x0;
  *(undefined4 *)(this + 0xb4) = 0;
  this[0xb8] = (PowerManager)0x0;
  this[0xb9] = (PowerManager)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (PowerManager)0x0;
                    /* try { // try from 001543c8 to 00154417 has its CatchHandler @ 00154434 */
  _mmi_vlog(7,"PowerManager",0x21,"PowerManager");
  *(undefined4 *)(this + 0xa8) = 2;
  this[0xb0] = (PowerManager)0x0;
  *(undefined4 *)(this + 0xac) = 0;
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0x10);
  std::__cxx11::string::operator=((string *)(this + 0x78),pcVar1);
  mmi::utils::getDefaultRpcClient((string *)(this + 0x78),true);
  std::shared_ptr<mmi::utils::ICFRpcClient>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x18),asStack_10);
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr(asStack_10);
  return;
}

