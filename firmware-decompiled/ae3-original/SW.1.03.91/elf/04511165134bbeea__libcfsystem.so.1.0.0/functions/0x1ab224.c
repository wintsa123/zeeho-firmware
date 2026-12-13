// 功能：SystemManagerService：通知 FirmwareVersionToMcu。
// rea decompile_all
// name: mmi::system::SystemManagerService::notifyFirmwareVersionToMcu
// address: 0x1ab224
// body: available
// range: 0x1ab224-0x1ab8d7 inclusive
// range: 0x1ab910-0x1ab91f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::notifyFirmwareVersionToMcu() */

void __thiscall
mmi::system::SystemManagerService::notifyFirmwareVersionToMcu(SystemManagerService *this)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined8 *puVar5;
  long *plVar6;
  code *pcVar7;
  undefined8 local_118;
  shared_lock<std::shared_mutex> asStack_110 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_100 [16];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_94;
  undefined8 local_90;
  undefined4 local_84;
  undefined8 local_80;
  undefined4 local_74;
  undefined8 local_70;
  undefined4 local_64;
  undefined8 local_60;
  undefined4 local_54;
  undefined8 local_50;
  undefined4 local_44;
  undefined8 local_40;
  undefined4 local_34;
  undefined8 local_30;
  undefined4 local_24;
  undefined8 local_20;
  ulong local_18;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  memset(&local_f0,0,0x58);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x467,"notifyFirmwareVersionToMcu");
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_110,(shared_mutex *)(this + 0x70));
  std::__detail::
  _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
  ::_Node_iterator((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                    *)&local_118);
  local_94 = 0;
                    /* try { // try from 001ab294 to 001ab70b has its CatchHandler @ 001ab8d8 */
  local_118 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                      *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_94);
  local_90 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::end();
  bVar1 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_118,(_Node_iterator_base *)&local_90);
  if (bVar1) {
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x46f,"Failed to load app version");
  }
  else {
    lVar3 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_118);
    pcVar4 = (char *)std::__cxx11::string::c_str((string *)(lVar3 + 8));
    strncpy((char *)((long)&local_c0 + 7),pcVar4,10);
  }
  local_84 = 1;
  local_118 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                      *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_84);
  local_80 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::end();
  bVar1 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_118,(_Node_iterator_base *)&local_80);
  if (bVar1) {
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x477,"Failed to load ui version");
  }
  else {
    lVar3 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_118);
    pcVar4 = (char *)std::__cxx11::string::c_str((string *)(lVar3 + 8));
    strncpy((char *)((long)&uStack_a8 + 5),pcVar4,10);
  }
  local_74 = 2;
  local_118 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                      *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_74);
  local_70 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::end();
  bVar1 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_118,(_Node_iterator_base *)&local_70);
  if (bVar1) {
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x47f,"Failed to load boot version");
  }
  else {
    lVar3 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_118);
    pcVar4 = (char *)std::__cxx11::string::c_str((string *)(lVar3 + 8));
    strncpy((char *)((long)&local_b0 + 2),pcVar4,10);
  }
  local_64 = 3;
  local_118 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                      *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_64);
  local_60 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::end();
  bVar1 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_118,(_Node_iterator_base *)&local_60);
  if (bVar1) {
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x487,"Failed to load soc version");
  }
  else {
    lVar3 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_118);
    pcVar4 = (char *)std::__cxx11::string::c_str((string *)(lVar3 + 8));
    strncpy((char *)&local_f0,pcVar4,10);
  }
  local_54 = 4;
  local_118 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                      *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_54);
  local_50 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::end();
  bVar1 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_118,(_Node_iterator_base *)&local_50);
  if (bVar1) {
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x48f,"Failed to load mcu version");
  }
  else {
    lVar3 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_118);
    pcVar4 = (char *)std::__cxx11::string::c_str((string *)(lVar3 + 8));
    strncpy((char *)((long)&uStack_e8 + 3),pcVar4,10);
  }
  local_44 = 5;
  local_118 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                      *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_44);
  local_40 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::end();
  bVar1 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_118,(_Node_iterator_base *)&local_40);
  if (bVar1) {
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x497,"Failed to load 4g version");
  }
  else {
    lVar3 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_118);
    pcVar4 = (char *)std::__cxx11::string::c_str((string *)(lVar3 + 8));
    strncpy((char *)((long)&uStack_c8 + 4),pcVar4,10);
  }
  local_34 = 6;
  local_118 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                      *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_34);
  local_30 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::end();
  bVar1 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_118,(_Node_iterator_base *)&local_30);
  if (bVar1) {
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x49f,"Failed to load ble version");
  }
  else {
    lVar3 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_118);
    pcVar4 = (char *)std::__cxx11::string::c_str((string *)(lVar3 + 8));
    strncpy((char *)((long)&local_e0 + 6),pcVar4,10);
  }
  local_24 = 7;
  local_118 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                      *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_24);
  local_20 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::end();
  bVar1 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_118,(_Node_iterator_base *)&local_20);
  if (bVar1) {
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x4a7,"Failed to load ble2 version");
  }
  else {
    lVar3 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_118);
    pcVar4 = (char *)std::__cxx11::string::c_str((string *)(lVar3 + 8));
    strncpy((char *)((long)&local_d0 + 1),pcVar4,10);
  }
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_110);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x4b0,
            "notifyFirmwareVersionToMcu: ver_soc=%s, ver_mcu=%s, ver_ble=%s, ver_ble2=%s, ver_4g=%s, ver_app=%s, ver_boot=%s, ver_ui=%s"
            ,&local_f0,(long)&uStack_e8 + 3,(long)&local_e0 + 6,(long)&local_d0 + 1,
            (long)&uStack_c8 + 4,(long)&local_c0 + 7,(long)&local_b0 + 2,(long)&uStack_a8 + 5);
  local_18 = 0x58;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_18);
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_100);
  puVar5 = (undefined8 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00);
  *puVar5 = local_f0;
  puVar5[1] = uStack_e8;
  puVar5[2] = local_e0;
  puVar5[3] = uStack_d8;
  puVar5[4] = local_d0;
  puVar5[5] = uStack_c8;
  puVar5[6] = local_c0;
  puVar5[7] = uStack_b8;
  puVar5[8] = local_b0;
  puVar5[9] = uStack_a8;
  puVar5[10] = local_a0;
  plVar6 = (long *)std::
                   __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 0x40));
  pcVar7 = *(code **)(*plVar6 + 0x50);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_10,a_Stack_100);
                    /* try { // try from 001ab860 to 001ab863 has its CatchHandler @ 001ab8ec */
  iVar2 = (*pcVar7)(plVar6,2,0x30000008,0,asStack_10,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10)
  ;
  if (iVar2 == 0) {
    _mmi_vlog(6,PTR_s_SystemService_001f6028,0x4b7,"notifyFirmwareVersionToMcu successful");
  }
  else {
                    /* try { // try from 001ab8a0 to 001ab8cb has its CatchHandler @ 001ab8fc */
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x4b5,"Failed to notifyFirmwareVersionToMcu");
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_100);
  return;
}

