// 功能：SystemManager：读取 VcdmInternalVersions。
// rea decompile_all
// name: mmi::system::SystemManager::getVcdmInternalVersions
// address: 0x18a790
// body: available
// range: 0x18a790-0x18aa47 inclusive
// range: 0x18aabc-0x18aac7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManager::getVcdmInternalVersions(mmi::system::VcdmInternalModuleEnum,
   std::__cxx11::string&, unsigned int&) */

undefined8 __thiscall
mmi::system::SystemManager::getVcdmInternalVersions
          (SystemManager *this,uint param_2,string *param_3,undefined4 *param_4)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  uint local_10c;
  SystemManager *local_108;
  string asStack_f8 [32];
  string asStack_d8 [32];
  string asStack_b8 [32];
  string asStack_98 [32];
  __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_78 [16]
  ;
  undefined8 local_68;
  shared_lock<std::shared_mutex> asStack_60 [16];
  undefined8 local_50;
  string asStack_48 [32];
  string asStack_28 [36];
  int local_4;
  
  local_10c = param_2;
  local_108 = this;
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_60,(shared_mutex *)(this + 0xe0));
                    /* try { // try from 0018a7c8 to 0018a857 has its CatchHandler @ 0018aaa8 */
  local_68 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                     *)(local_108 + 0x118),(VcdmInternalModuleEnum *)&local_10c);
  local_50 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::end();
  bVar2 = std::__detail::operator!=
                    ((_Node_iterator_base *)&local_68,(_Node_iterator_base *)&local_50);
  if (bVar2) {
    lVar4 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_68);
    std::__cxx11::string::operator=(param_3,(string *)(lVar4 + 8));
    lVar4 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_68);
    *param_4 = *(undefined4 *)(lVar4 + 0x28);
    uVar6 = 0;
  }
  else if (((int)local_10c < 4) || (7 < (int)local_10c)) {
    uVar6 = 0xfffffffb;
  }
  else {
    mmi::utils::getConfigStorage(false,true);
                    /* try { // try from 0018a86c to 0018a86f has its CatchHandler @ 0018aa98 */
    std::__cxx11::to_string((__cxx11 *)(ulong)local_10c,local_10c);
                    /* try { // try from 0018a884 to 0018a887 has its CatchHandler @ 0018aa48 */
    std::operator+("vcdm_module_version_",asStack_48);
    std::__cxx11::string::~string(asStack_48);
                    /* try { // try from 0018a8a4 to 0018a8a7 has its CatchHandler @ 0018aa88 */
    std::__cxx11::to_string((__cxx11 *)(ulong)local_10c,local_10c);
                    /* try { // try from 0018a8bc to 0018a8bf has its CatchHandler @ 0018aa58 */
    std::operator+("vcdm_module_buildtime_",asStack_28);
    std::__cxx11::string::~string(asStack_28);
    std::__cxx11::string::string(asStack_b8);
    std::__cxx11::string::string(asStack_98);
    plVar5 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(a_Stack_78);
                    /* try { // try from 0018a904 to 0018a9f7 has its CatchHandler @ 0018aa68 */
    local_4 = (**(code **)(*plVar5 + 0x10))(plVar5,asStack_f8,asStack_b8);
    puVar1 = PTR_s_SystemManager_001f5f18;
    if (local_4 == 0) {
      plVar5 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(a_Stack_78);
      local_4 = (**(code **)(*plVar5 + 0x10))(plVar5,asStack_d8,asStack_98);
      puVar1 = PTR_s_SystemManager_001f5f18;
      if (local_4 == 0) {
        std::__cxx11::string::operator=(param_3,asStack_b8);
        uVar3 = std::__cxx11::stoul(asStack_98,(ulong *)0x0,10);
        *param_4 = uVar3;
        uVar6 = 0;
      }
      else {
        uVar6 = std::__cxx11::string::c_str(asStack_d8);
        _mmi_vlog(3,puVar1,0xea,"Failed to get %s",uVar6);
        uVar6 = 0xfffffffb;
      }
    }
    else {
      uVar6 = std::__cxx11::string::c_str(asStack_f8);
      _mmi_vlog(3,puVar1,0xe4,"Failed to get %s",uVar6);
      uVar6 = 0xfffffffb;
    }
    std::__cxx11::string::~string(asStack_98);
    std::__cxx11::string::~string(asStack_b8);
    std::__cxx11::string::~string(asStack_d8);
    std::__cxx11::string::~string(asStack_f8);
    std::shared_ptr<mmi::utils::ICfStorage>::~shared_ptr
              ((shared_ptr<mmi::utils::ICfStorage> *)a_Stack_78);
  }
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_60);
  return uVar6;
}

