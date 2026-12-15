// 功能：SystemManager：读取 SystemIds。
// rea decompile_all
// name: mmi::system::SystemManager::getSystemIds
// address: 0x18a64c
// body: available
// range: 0x18a64c-0x18a74b inclusive
// range: 0x18a784-0x18a78f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManager::getSystemIds(mmi::system::SystemIdTypeEnum, std::__cxx11::string&) */

undefined4 __thiscall
mmi::system::SystemManager::getSystemIds(undefined8 param_1,int param_2,undefined8 param_3)

{
  undefined4 uVar1;
  long *plVar2;
  char *pcVar3;
  __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_38 [16]
  ;
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  if ((param_2 < 8) && (-1 < param_2)) {
    pcVar3 = (&PTR_s_VCDM_VIN_001f5f28)[(long)param_2 * 2];
    std::allocator<char>::allocator();
                    /* try { // try from 0018a6e4 to 0018a6e7 has its CatchHandler @ 0018a74c */
    std::__cxx11::string::string(asStack_28,pcVar3,aaStack_8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
                    /* try { // try from 0018a700 to 0018a703 has its CatchHandler @ 0018a770 */
    mmi::utils::getConfigStorage(false,true);
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(a_Stack_38);
                    /* try { // try from 0018a72c to 0018a72f has its CatchHandler @ 0018a760 */
    uVar1 = (**(code **)(*plVar2 + 0x10))(plVar2,asStack_28,param_3);
    std::shared_ptr<mmi::utils::ICfStorage>::~shared_ptr
              ((shared_ptr<mmi::utils::ICfStorage> *)a_Stack_38);
    std::__cxx11::string::~string(asStack_28);
  }
  else {
    _mmi_vlog(3,PTR_s_SystemManager_001f5f18,200,"Invalid idType %d",param_2);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}

