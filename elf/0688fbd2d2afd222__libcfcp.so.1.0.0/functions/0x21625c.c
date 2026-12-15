// 功能：构造 CpManager 对象。
// rea decompile_all
// name: mmi::cp::CpManager::CpManager
// address: 0x21625c
// body: available
// range: 0x21625c-0x216343 inclusive
// range: 0x2163b0-0x2163bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManager::CpManager() */

void __thiscall mmi::cp::CpManager::CpManager(CpManager *this)

{
  char *pcVar1;
  
  std::enable_shared_from_this<mmi::cp::CpManager>::enable_shared_from_this
            ((enable_shared_from_this<mmi::cp::CpManager> *)(this + 8));
  ICpManager::ICpManager((ICpManager *)this);
  *(undefined ***)this = &PTR_registerListener_00276660;
  std::shared_ptr<mmi::utils::ICFRpcClient>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x18));
  std::__cxx11::string::string((string *)(this + 0x28));
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClientListener> *)(this + 0x48));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr((shared_ptr<mmi::utils::Handler> *)(this + 0x58))
  ;
  std::shared_ptr<mmi::utils::Looper>::shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0x70));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x80));
  std::
  unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
  ::unordered_map((unordered_map<unsigned_int,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::weak_ptr<mmi::cp::ICPPropertyListener>,std::allocator<std::weak_ptr<mmi::cp::ICPPropertyListener>>>>>>
                   *)(this + 0xb8));
  std::shared_ptr<mmi::cp::CpRpcClientEventListener>::shared_ptr
            ((shared_ptr<mmi::cp::CpRpcClientEventListener> *)(this + 0xf0));
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0x100),false);
                    /* try { // try from 00216324 to 0021633f has its CatchHandler @ 00216344 */
  _mmi_vlog(6,PTR_s_CpManager_0027f3c8,0x52,"construct");
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0x7);
  std::__cxx11::string::operator=((string *)(this + 0x28),pcVar1);
  return;
}

