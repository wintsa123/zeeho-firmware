// 功能：SystemManager：读取 SystemPersistSettings。
// rea decompile_all
// name: mmi::system::SystemManager::getSystemPersistSettings
// address: 0x18cfb4
// body: available
// range: 0x18cfb4-0x18d07b inclusive
// range: 0x18d0a4-0x18d0af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManager::getSystemPersistSettings(std::__cxx11::string const&,
   std::__cxx11::string&) */

undefined4 __thiscall
mmi::system::SystemManager::getSystemPersistSettings
          (SystemManager *this,string *param_1,string *param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  long *plVar4;
  __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_30 [16]
  ;
  string asStack_20 [32];
  
  cVar2 = std::__cxx11::string::empty(param_1);
  puVar1 = PTR_s_SystemManager_001f5f18;
  if (cVar2 == '\0') {
    mmi::utils::getConfigStorage(false,false);
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(a_Stack_30);
                    /* try { // try from 0018d064 to 0018d067 has its CatchHandler @ 0018d090 */
    uVar3 = (**(code **)(*plVar4 + 0x10))(plVar4,param_1,param_2);
    std::shared_ptr<mmi::utils::ICfStorage>::~shared_ptr
              ((shared_ptr<mmi::utils::ICfStorage> *)a_Stack_30);
  }
  else {
    std::__cxx11::string::string(asStack_20,param_2);
                    /* try { // try from 0018d018 to 0018d01b has its CatchHandler @ 0018d07c */
    _mmi_vlog(6,puVar1,0x24a,"settings key is empty error! value=%s",asStack_20);
    std::__cxx11::string::~string(asStack_20);
    uVar3 = 0xffffffea;
  }
  return uVar3;
}

