// 功能：SystemManagerService：更新 InternalVersions。
// rea decompile_all
// name: mmi::system::SystemManagerService::updateInternalVersions
// address: 0x1a8dec
// body: available
// range: 0x1a8dec-0x1a91e3 inclusive
// range: 0x1a9238-0x1a9243 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::updateInternalVersions(bool) */

void __thiscall
mmi::system::SystemManagerService::updateInternalVersions(SystemManagerService *this,bool param_1)

{
  bool bVar1;
  long *plVar2;
  code *pcVar3;
  shared_lock<std::shared_mutex> asStack_c8 [16];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined4 local_9c;
  undefined8 local_98;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_90 [16];
  undefined8 local_80;
  undefined4 local_74;
  undefined8 local_70;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_68 [16];
  undefined8 local_58;
  undefined4 local_4c;
  undefined8 local_48;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_40 [16];
  undefined8 local_30;
  undefined4 local_24;
  undefined8 local_20;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [20];
  int local_4;
  
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x2ed,"Request module property clear=%d",param_1);
  local_4 = 0;
  local_b8 = 4;
  local_b4 = 5;
  local_b0 = 6;
  local_ac = 7;
  if (param_1) {
    std::
    unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
    ::clear((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             *)(this + 0xa8));
  }
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_c8,(shared_mutex *)(this + 0x70));
  local_9c = 4;
                    /* try { // try from 001a8e94 to 001a8e97 has its CatchHandler @ 001a9224 */
  local_a8 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                     *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_9c);
  local_98 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::end();
  bVar1 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_a8,(_Node_iterator_base *)&local_98);
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x40));
    pcVar3 = *(code **)(*plVar2 + 0x50);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              ((_func_decltype_nullptr *)asStack_90);
                    /* try { // try from 001a8f0c to 001a8f0f has its CatchHandler @ 001a91e4 */
    local_4 = (*pcVar3)(plVar2,2,0x3000f015,0,asStack_90,0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_90);
    if (local_4 != 0) {
                    /* try { // try from 001a8f4c to 001a8f6f has its CatchHandler @ 001a9224 */
      _mmi_vlog(4,PTR_s_SystemService_001f6028,0x2f9,
                "Failed to set property for ADV_PID_SOC_GET_UINT32_VERSION_BY_MCU, error: %d",
                local_4);
    }
  }
  local_74 = 6;
  local_80 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                     *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_74);
  local_70 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::end();
  bVar1 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_80,(_Node_iterator_base *)&local_70);
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x40));
    pcVar3 = *(code **)(*plVar2 + 0x50);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              ((_func_decltype_nullptr *)asStack_68);
                    /* try { // try from 001a8fe4 to 001a8fe7 has its CatchHandler @ 001a91f4 */
    local_4 = (*pcVar3)(plVar2,2,0x50000005,0,asStack_68,0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_68);
    if (local_4 != 0) {
                    /* try { // try from 001a9024 to 001a9047 has its CatchHandler @ 001a9224 */
      _mmi_vlog(4,PTR_s_SystemService_001f6028,0x300,
                "Failed to set property for ADV_PID_BLE_KEY_FW_VER, error: %d",local_4);
    }
  }
  local_4c = 7;
  local_58 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                     *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_4c);
  local_48 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::end();
  bVar1 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_58,(_Node_iterator_base *)&local_48);
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x40));
    pcVar3 = *(code **)(*plVar2 + 0x50);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              ((_func_decltype_nullptr *)asStack_40);
                    /* try { // try from 001a90bc to 001a90bf has its CatchHandler @ 001a9204 */
    local_4 = (*pcVar3)(plVar2,5,0x5000000e,0,asStack_40,0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_40);
    if (local_4 != 0) {
                    /* try { // try from 001a90fc to 001a911f has its CatchHandler @ 001a9224 */
      _mmi_vlog(4,PTR_s_SystemService_001f6028,0x306,
                "Failed to set property for ADV_PID_BLE_KEY2_FW_VER_RPLY, error: %d",local_4);
    }
  }
  local_24 = 5;
  local_30 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                     *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_24);
  local_20 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::end();
  bVar1 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_30,(_Node_iterator_base *)&local_20);
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x40));
    pcVar3 = *(code **)(*plVar2 + 0x50);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              ((_func_decltype_nullptr *)asStack_18);
                    /* try { // try from 001a9194 to 001a9197 has its CatchHandler @ 001a9214 */
    local_4 = (*pcVar3)(plVar2,3,0x60000010,0,asStack_18,0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_18);
    if (local_4 != 0) {
                    /* try { // try from 001a91d4 to 001a91d7 has its CatchHandler @ 001a9224 */
      _mmi_vlog(4,PTR_s_SystemService_001f6028,0x30d,
                "Failed to set property for ADV_PID_OTA_SOC_GET_4G_VERSION, error: %d",local_4);
    }
  }
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_c8);
  return;
}

