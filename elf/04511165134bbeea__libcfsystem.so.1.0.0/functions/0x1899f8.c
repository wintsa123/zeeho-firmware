// 功能：功能未能确认；可见对 loadSystemInfoFromFile、loadVcdmInternalVersionsFromFile 的调用。
// rea decompile_all
// name: mmi::system::SystemManager::init
// address: 0x1899f8
// body: available
// range: 0x1899f8-0x189b07 inclusive
// range: 0x189b1c-0x189b27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManager::init() */

void __thiscall mmi::system::SystemManager::init(SystemManager *this)

{
  char *pcVar1;
  long *plVar2;
  code *pcVar3;
  shared_ptr<mmi::utils::ICFRpcClient> asStack_38 [16];
  shared_ptr<mmi::system::SystemClientListener> asStack_28 [16];
  SystemManager *local_18;
  shared_ptr<mmi::utils::ICFRpcClientListener> asStack_10 [16];
  
  _mmi_vlog(6,PTR_s_SystemManager_001f5f18,0x47,&DAT_001bd3d0);
  loadSystemInfoFromFile(this);
  loadVcdmInternalVersionsFromFile(this);
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0x19);
  std::__cxx11::string::operator=((string *)(this + 0x160),pcVar1);
  mmi::utils::getDefaultRpcClient((string *)(this + 0x160),true);
  std::shared_ptr<mmi::utils::ICFRpcClient>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x150),asStack_38);
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr(asStack_38);
  local_18 = this;
  std::make_shared<mmi::system::SystemClientListener,mmi::system::SystemManager*>(&local_18);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClientListener> *)(this + 0x1b8),asStack_28);
  std::shared_ptr<mmi::system::SystemClientListener>::~shared_ptr(asStack_28);
  plVar2 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x150));
  pcVar3 = *(code **)(*plVar2 + 0x20);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr(asStack_10,this + 0x1b8);
                    /* try { // try from 00189af8 to 00189afb has its CatchHandler @ 00189b08 */
  (*pcVar3)(plVar2,asStack_10,&DAT_001f6108);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr(asStack_10);
  return;
}

