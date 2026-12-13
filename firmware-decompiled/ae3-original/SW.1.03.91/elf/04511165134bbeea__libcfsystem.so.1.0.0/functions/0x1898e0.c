// 功能：析构 SystemManager 对象。
// rea decompile_all
// name: mmi::system::SystemManager::~SystemManager
// address: 0x1898e0
// body: available
// range: 0x1898e0-0x1899cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManager::~SystemManager() */

void __thiscall mmi::system::SystemManager::~SystemManager(SystemManager *this)

{
  bool bVar1;
  long *plVar2;
  
  *(undefined ***)this = &PTR_getVcdmHardwareVersion_001f0228;
  _mmi_vlog(6,PTR_s_SystemManager_001f5f18,0x40,"destructor");
  bVar1 = std::operator!=(this + 0x150,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x150));
    (**(code **)(*plVar2 + 8))(plVar2);
  }
  std::
  vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
  ::~vector((vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
             *)(this + 0x1c8));
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClientListener> *)(this + 0x1b8));
  std::__cxx11::string::~string((string *)(this + 0x160));
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x150));
  std::
  unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
  ::~unordered_map((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                    *)(this + 0x118));
  std::
  unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
  ::~unordered_map((unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
                    *)(this + 0xa0));
  std::shared_ptr<mmi::system::ISystemConfig>::~shared_ptr
            ((shared_ptr<mmi::system::ISystemConfig> *)(this + 0x50));
  std::enable_shared_from_this<mmi::system::SystemManager>::~enable_shared_from_this
            ((enable_shared_from_this<mmi::system::SystemManager> *)(this + 8));
  return;
}

