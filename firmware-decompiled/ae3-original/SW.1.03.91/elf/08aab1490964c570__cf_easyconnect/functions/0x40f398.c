// 功能：功能未能确认；记录 EasyConnect 日志“Starting mirror...”。
// rea decompile_all
// name: FUN_0040f398
// address: 0x40f398
// body: available
// range: 0x40f398-0x40f4eb inclusive
// range: 0x40f538-0x40f543 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9467e55a0ef9c047ced28622108168f1043a96710e057d316fbdac7dd0d233a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040f398(long param_1)

{
  long *plVar1;
  code *pcVar2;
  undefined8 uVar3;
  lock_guard<std::mutex> alStack_68 [8];
  shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>> asStack_60 [16];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [4];
  int local_4;
  
  std::lock_guard<std::mutex>::lock_guard(alStack_68,(mutex *)(param_1 + 0xa0));
  if (*(long *)(param_1 + 0x28) == 0) {
    uVar3 = 0xffffffed;
  }
  else {
                    /* try { // try from 0040f3e8 to 0040f41f has its CatchHandler @ 0040f524 */
    local_4 = (**(code **)(**(long **)(param_1 + 0x28) + 0x18))(*(undefined8 *)(param_1 + 0x28));
    if (local_4 == 0) {
      _mmi_vlog(6,"EasyConnect",0x101,"Starting mirror...");
      *(undefined4 *)(param_1 + 0x58) = 5;
      plVar1 = (long *)std::
                       __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(param_1 + 0x128));
      pcVar2 = *(code **)(*plVar1 + 0x60);
      std::allocator<char>::allocator();
                    /* try { // try from 0040f460 to 0040f463 has its CatchHandler @ 0040f514 */
      std::__cxx11::string::string(asStack_50,"easyconnect_mirror_state",aaStack_30);
      std::allocator<char>::allocator();
                    /* try { // try from 0040f47c to 0040f47f has its CatchHandler @ 0040f4fc */
      std::__cxx11::string::string(asStack_28,"true",aaStack_8);
                    /* try { // try from 0040f49c to 0040f49f has its CatchHandler @ 0040f4ec */
      (*pcVar2)(asStack_60,plVar1,asStack_50,asStack_28);
      std::shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>>::~shared_ptr(asStack_60);
      std::__cxx11::string::~string(asStack_28);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
      std::__cxx11::string::~string(asStack_50);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
      uVar3 = 0;
    }
    else {
      uVar3 = 0xfffffffb;
    }
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_68);
  return uVar3;
}

