// 功能：功能未能确认；可见对 mmi::utils::getConfigStorage、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::system::SystemManager::skipUpgradeForSameVersion
// address: 0x18c244
// body: available
// range: 0x18c244-0x18c357 inclusive
// range: 0x18c394-0x18c39f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManager::skipUpgradeForSameVersion() */

undefined1 mmi::system::SystemManager::skipUpgradeForSameVersion(void)

{
  undefined1 uVar1;
  long *plVar2;
  code *pcVar3;
  string asStack_60 [32];
  __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_40 [16]
  ;
  string asStack_30 [32];
  allocator aaStack_10 [4];
  int local_c;
  int local_8;
  undefined1 local_1;
  
  mmi::utils::getConfigStorage(false,true);
  std::__cxx11::string::string(asStack_60);
  plVar2 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_40);
  pcVar3 = *(code **)(*plVar2 + 0x10);
  std::allocator<char>::allocator();
                    /* try { // try from 0018c2a0 to 0018c2a3 has its CatchHandler @ 0018c368 */
  std::__cxx11::string::string(asStack_30,"SKIP_UPGRADE_FOR_SAME_VERSION",aaStack_10);
                    /* try { // try from 0018c2b8 to 0018c2bb has its CatchHandler @ 0018c358 */
  local_8 = (*pcVar3)(plVar2,asStack_30,asStack_60);
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  local_1 = 1;
  if (local_8 == 0) {
                    /* try { // try from 0018c2f0 to 0018c33b has its CatchHandler @ 0018c378 */
    local_c = std::__cxx11::stoi(asStack_60,(ulong *)0x0,10);
    if (local_c == 0) {
      local_1 = 0;
    }
  }
  _mmi_vlog(6,PTR_s_SystemManager_001f5f18,0x1ed,"Upgrade Skip same version %d",local_1);
  uVar1 = local_1;
  std::__cxx11::string::~string(asStack_60);
  std::shared_ptr<mmi::utils::ICfStorage>::~shared_ptr
            ((shared_ptr<mmi::utils::ICfStorage> *)a_Stack_40);
  return uVar1;
}

