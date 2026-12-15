// 功能：SystemManagerService：处理 VcdmInternalVersion。
// rea decompile_all
// name: mmi::system::SystemManagerService::handleVcdmInternalVersion
// address: 0x1aa304
// body: available
// range: 0x1aa304-0x1aa95f inclusive
// range: 0x1aaa14-0x1aaa1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::handleVcdmInternalVersion(mmi::system::VcdmInternalModuleEnum,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::system::SystemManagerService::handleVcdmInternalVersion
          (SystemManagerService *this,uint param_2,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  undefined *puVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint *puVar8;
  long lVar9;
  type *ptVar10;
  VcdmInternalVersion *this_00;
  undefined8 *puVar11;
  long *plVar12;
  code *pcVar13;
  undefined1 auVar14 [12];
  uint local_16c;
  SystemManagerService *local_168;
  string asStack_160 [32];
  VcdmInternalVersion aVStack_140 [32];
  uint local_120;
  __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_118 [16];
  undefined8 local_108;
  unique_lock<std::shared_mutex> auStack_100 [16];
  string asStack_f0 [32];
  undefined8 local_d0;
  undefined8 local_c8;
  int local_bc;
  undefined8 local_b8;
  string asStack_b0 [32];
  string asStack_90 [32];
  string asStack_70 [32];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_50 [32];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_30 [20];
  int local_1c;
  uint *local_18;
  int local_c;
  char local_6;
  char local_5;
  uint local_4;
  
  local_16c = param_2;
  local_168 = this;
  bVar3 = std::operator==(param_3,(_func_decltype_nullptr *)0x0);
  if (bVar3) {
LAB_001aa348:
    bVar3 = true;
  }
  else {
    pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
    if (uVar6 < 4) goto LAB_001aa348;
    bVar3 = false;
  }
  uVar2 = local_16c;
  puVar1 = PTR_s_SystemService_001f6028;
  if (bVar3) {
    bVar3 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_3);
    if (bVar3) {
      pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
    }
    else {
      uVar7 = 0;
    }
    _mmi_vlog(3,puVar1,0x3c1,"Invalid module %d version: %zu",uVar2,uVar7);
    return;
  }
  std::__cxx11::string::string(asStack_f0);
  pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_3);
  uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
  if (uVar6 < 0x10) {
    pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    puVar8 = (uint *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5);
    local_4 = *puVar8;
    std::__cxx11::string::operator=(asStack_f0,"SW.0.00.00");
  }
  else {
    pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    local_18 = (uint *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar5);
    local_4 = *local_18;
                    /* try { // try from 001aa414 to 001aa51f has its CatchHandler @ 001aaa00 */
    std::__cxx11::string::operator=(asStack_f0,(char *)(local_18 + 1));
  }
  cVar4 = std::__cxx11::string::empty(asStack_f0);
  uVar2 = local_16c;
  puVar1 = PTR_s_SystemService_001f6028;
  if ((cVar4 == '\0') && (local_4 != 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (bVar3) {
    uVar7 = std::__cxx11::string::c_str(asStack_f0);
    _mmi_vlog(3,puVar1,0x3d1,"Invalid module %d version: %s, %u",uVar2,uVar7,local_4);
    goto LAB_001aa950;
  }
  uVar7 = std::__cxx11::string::c_str(asStack_f0);
  _mmi_vlog(6,puVar1,0x3d5,"Update Module Infor: %d, %s, %u",uVar2,uVar7,local_4);
  local_5 = '\0';
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_100,(shared_mutex *)(local_168 + 0x70));
                    /* try { // try from 001aa52c to 001aa5e7 has its CatchHandler @ 001aa9f0 */
  local_108 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                      *)(local_168 + 0xa8),(VcdmInternalModuleEnum *)&local_16c);
  local_d0 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::end();
  bVar3 = std::__detail::operator!=
                    ((_Node_iterator_base *)&local_108,(_Node_iterator_base *)&local_d0);
  if (bVar3) {
    lVar9 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_108);
    uVar2 = local_4;
    if (local_4 != *(uint *)(lVar9 + 0x28)) {
      local_5 = '\x01';
      lVar9 = std::__detail::
              _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
              ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                            *)&local_108);
      *(uint *)(lVar9 + 0x28) = uVar2;
    }
    lVar9 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_108);
    bVar3 = std::operator!=((string *)(lVar9 + 8),asStack_f0);
    if (bVar3) {
      local_5 = '\x01';
      lVar9 = std::__detail::
              _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
              ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                            *)&local_108);
      std::__cxx11::string::operator=((string *)(lVar9 + 8),asStack_f0);
    }
  }
  else {
    local_5 = '\x01';
    VcdmInternalVersion::VcdmInternalVersion(aVStack_140);
    local_120 = local_4;
                    /* try { // try from 001aa5f8 to 001aa617 has its CatchHandler @ 001aa960 */
    std::__cxx11::string::operator=((string *)aVStack_140,asStack_f0);
    ptVar10 = std::move<mmi::system::VcdmInternalVersion&>(aVStack_140);
    this_00 = (VcdmInternalVersion *)
              std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::operator[]((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                            *)(local_168 + 0xa8),(VcdmInternalModuleEnum *)&local_16c);
    VcdmInternalVersion::operator=(this_00,(VcdmInternalVersion *)ptVar10);
    VcdmInternalVersion::~VcdmInternalVersion(aVStack_140);
  }
  local_6 = '\x01';
  for (local_c = 0; local_c < 8; local_c = local_c + 1) {
    local_bc = local_c;
                    /* try { // try from 001aa65c to 001aa6c7 has its CatchHandler @ 001aa9f0 */
    local_c8 = std::
               unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
               ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                       *)(local_168 + 0xa8),(VcdmInternalModuleEnum *)&local_bc);
    local_b8 = std::
               unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
               ::end();
    bVar3 = std::__detail::operator==
                      ((_Node_iterator_base *)&local_c8,(_Node_iterator_base *)&local_b8);
    if (bVar3) {
      local_6 = '\0';
      break;
    }
  }
  if (local_5 == '\0') {
LAB_001aa89c:
                    /* try { // try from 001aa8a0 to 001aa8a3 has its CatchHandler @ 001aa9f0 */
    std::unique_lock<std::shared_mutex>::unlock(auStack_100);
    if (local_6 != '\0') {
      uVar7 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(local_168 + 8));
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
                ((_func_decltype_nullptr *)afStack_50);
                    /* try { // try from 001aa8dc to 001aa8df has its CatchHandler @ 001aa9d0 */
      mmi::utils::Looper::removeMessages(uVar7,0xb,afStack_50);
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_50);
    }
    plVar12 = (long *)std::
                      __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(local_168 + 0x50));
    pcVar13 = *(code **)(*plVar12 + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              ((_func_decltype_nullptr *)asStack_30);
                    /* try { // try from 001aa920 to 001aa923 has its CatchHandler @ 001aa9e0 */
    (*pcVar13)(plVar12,1,asStack_30);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_30);
  }
  else {
    std::__cxx11::to_string((__cxx11 *)(ulong)local_16c,local_16c);
                    /* try { // try from 001aa6dc to 001aa6df has its CatchHandler @ 001aa970 */
    std::operator+("vcdm_module_version_",asStack_b0);
    std::__cxx11::string::~string(asStack_b0);
                    /* try { // try from 001aa6fc to 001aa6ff has its CatchHandler @ 001aa9c0 */
    std::__cxx11::to_string((__cxx11 *)(ulong)local_16c,local_16c);
                    /* try { // try from 001aa714 to 001aa717 has its CatchHandler @ 001aa980 */
    std::operator+("vcdm_module_buildtime_",asStack_90);
    std::__cxx11::string::~string(asStack_90);
                    /* try { // try from 001aa730 to 001aa733 has its CatchHandler @ 001aa9b0 */
    mmi::utils::getConfigStorage(false,false);
    puVar11 = (undefined8 *)
              std::
              __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_118);
                    /* try { // try from 001aa75c to 001aa7cf has its CatchHandler @ 001aa9a0 */
    local_1c = (**(code **)*puVar11)(puVar11,asStack_160,asStack_f0);
    if (local_1c == 0) {
      auVar14 = std::
                __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>::
                operator->(a_Stack_118);
      pcVar13 = *(code **)*auVar14._0_8_;
      std::__cxx11::to_string((__cxx11 *)(ulong)local_4,auVar14._8_4_);
                    /* try { // try from 001aa7e4 to 001aa7e7 has its CatchHandler @ 001aa990 */
      local_1c = (*pcVar13)(auVar14._0_8_,aVStack_140,asStack_70);
      std::__cxx11::string::~string(asStack_70);
      if (local_1c == 0) {
        bVar3 = true;
      }
      else {
                    /* try { // try from 001aa830 to 001aa833 has its CatchHandler @ 001aa9a0 */
        _mmi_vlog(3,PTR_s_SystemService_001f6028,0x400,
                  "Set internal version build date id %d, error: %d",local_16c,local_1c);
        bVar3 = false;
      }
    }
    else {
      _mmi_vlog(3,PTR_s_SystemService_001f6028,0x3fb,"Set internal version id %d, error: %d",
                local_16c,local_1c);
      bVar3 = false;
    }
    std::shared_ptr<mmi::utils::ICfStorage>::~shared_ptr
              ((shared_ptr<mmi::utils::ICfStorage> *)a_Stack_118);
    std::__cxx11::string::~string((string *)aVStack_140);
    std::__cxx11::string::~string(asStack_160);
    if (bVar3) goto LAB_001aa89c;
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_100);
LAB_001aa950:
  std::__cxx11::string::~string(asStack_f0);
  return;
}

