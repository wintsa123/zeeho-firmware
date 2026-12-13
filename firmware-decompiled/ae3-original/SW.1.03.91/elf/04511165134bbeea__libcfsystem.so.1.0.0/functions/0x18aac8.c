// 功能：SystemManager：加载 VcdmInternalVersionsFromFile。
// rea decompile_all
// name: mmi::system::SystemManager::loadVcdmInternalVersionsFromFile
// address: 0x18aac8
// body: available
// range: 0x18aac8-0x18b257 inclusive
// range: 0x18b358-0x18b367 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManager::loadVcdmInternalVersionsFromFile() */

void __thiscall mmi::system::SystemManager::loadVcdmInternalVersionsFromFile(SystemManager *this)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  long *plVar4;
  undefined8 uVar5;
  VcdmInternalVersion *pVVar6;
  long lVar7;
  long lVar8;
  string asStack_2c8 [32];
  string asStack_2a8 [32];
  string asStack_288 [32];
  string asStack_268 [32];
  VcdmInternalVersion aVStack_248 [40];
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  int local_1fc;
  unique_lock<std::shared_mutex> auStack_1f8 [20];
  uint local_1e4;
  unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
  auStack_1e0 [56];
  __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_1a8 [16];
  VcdmInternalVersion aVStack_198 [32];
  uint auStack_178 [2];
  VcdmInternalVersion aVStack_170 [32];
  uint auStack_150 [2];
  VcdmInternalVersion aVStack_148 [32];
  uint auStack_128 [2];
  VcdmInternalVersion aVStack_120 [32];
  uint auStack_100 [2];
  unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
  auStack_f8 [56];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  string asStack_b0 [32];
  string asStack_90 [32];
  undefined8 local_70;
  undefined8 local_68;
  VcdmInternalVersion aVStack_60 [40];
  undefined8 local_38;
  type *local_30;
  type *local_28;
  pair *local_20;
  unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
  *local_18;
  uint local_c;
  int local_8;
  char local_1;
  
  _mmi_vlog(7,PTR_s_SystemManager_001f5f18,0xf6,"Loading VCDM internal versions from config file");
  std::
  unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
  ::unordered_map(auStack_f8);
                    /* try { // try from 0018ab0c to 0018ab0f has its CatchHandler @ 0018b344 */
  VcdmInternalVersion::VcdmInternalVersion(aVStack_120);
                    /* try { // try from 0018ab1c to 0018ab8f has its CatchHandler @ 0018b334 */
  local_1 = getAppVersion((string *)aVStack_120,auStack_100);
  if (local_1 == '\x01') {
    local_c0 = 0;
    pVVar6 = (VcdmInternalVersion *)
             std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::operator[](auStack_f8,(VcdmInternalModuleEnum *)&local_c0);
    VcdmInternalVersion::operator=(pVVar6,aVStack_120);
  }
  else {
    _mmi_vlog(3,PTR_s_SystemManager_001f5f18,0xfc,"Failed to load app version");
  }
  VcdmInternalVersion::VcdmInternalVersion(aVStack_148);
                    /* try { // try from 0018ab9c to 0018ac13 has its CatchHandler @ 0018b324 */
  local_1 = getRootFsVersion((string *)aVStack_148,auStack_128);
  if (local_1 == '\x01') {
    local_bc = 3;
    pVVar6 = (VcdmInternalVersion *)
             std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::operator[](auStack_f8,(VcdmInternalModuleEnum *)&local_bc);
    VcdmInternalVersion::operator=(pVVar6,aVStack_148);
  }
  else {
    _mmi_vlog(3,PTR_s_SystemManager_001f5f18,0x104,"Failed to load rootfs version");
  }
  VcdmInternalVersion::VcdmInternalVersion(aVStack_170);
                    /* try { // try from 0018ac20 to 0018ac97 has its CatchHandler @ 0018b314 */
  local_1 = getUiVersion((string *)aVStack_170,auStack_150);
  if (local_1 == '\x01') {
    local_b8 = 1;
    pVVar6 = (VcdmInternalVersion *)
             std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::operator[](auStack_f8,(VcdmInternalModuleEnum *)&local_b8);
    VcdmInternalVersion::operator=(pVVar6,aVStack_170);
  }
  else {
    _mmi_vlog(3,PTR_s_SystemManager_001f5f18,0x10c,"Failed to load ui version");
  }
  VcdmInternalVersion::VcdmInternalVersion(aVStack_198);
                    /* try { // try from 0018aca4 to 0018ad27 has its CatchHandler @ 0018b304 */
  local_1 = getBootVersion((string *)aVStack_198,auStack_178);
  if (local_1 == '\x01') {
    local_b4 = 2;
    pVVar6 = (VcdmInternalVersion *)
             std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::operator[](auStack_f8,(VcdmInternalModuleEnum *)&local_b4);
    VcdmInternalVersion::operator=(pVVar6,aVStack_198);
  }
  else {
    _mmi_vlog(3,PTR_s_SystemManager_001f5f18,0x114,"Failed to load ui version");
  }
  mmi::utils::getConfigStorage(false,true);
  for (local_1e4 = 4; (int)local_1e4 < 8; local_1e4 = local_1e4 + 1) {
                    /* try { // try from 0018ad50 to 0018ad53 has its CatchHandler @ 0018b2c0 */
    std::__cxx11::to_string((__cxx11 *)(ulong)local_1e4,local_1e4);
                    /* try { // try from 0018ad68 to 0018ad6b has its CatchHandler @ 0018b258 */
    std::operator+("vcdm_module_version_",asStack_b0);
    std::__cxx11::string::~string(asStack_b0);
                    /* try { // try from 0018ad88 to 0018ad8b has its CatchHandler @ 0018b2ac */
    std::__cxx11::to_string((__cxx11 *)(ulong)local_1e4,local_1e4);
                    /* try { // try from 0018ada0 to 0018ada3 has its CatchHandler @ 0018b26c */
    std::operator+("vcdm_module_buildtime_",asStack_90);
    std::__cxx11::string::~string(asStack_90);
    std::__cxx11::string::string(asStack_288);
    std::__cxx11::string::string(asStack_268);
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(a_Stack_1a8);
                    /* try { // try from 0018ade8 to 0018aedf has its CatchHandler @ 0018b28c */
    local_8 = (**(code **)(*plVar4 + 0x10))(plVar4,asStack_2c8,asStack_288);
    puVar2 = PTR_s_SystemManager_001f5f18;
    if (local_8 == 0) {
      plVar4 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(a_Stack_1a8);
      local_8 = (**(code **)(*plVar4 + 0x10))(plVar4,asStack_2a8,asStack_268);
      puVar2 = PTR_s_SystemManager_001f5f18;
      if (local_8 == 0) {
        local_c = std::__cxx11::stoul(asStack_268,(ulong *)0x0,10);
        VcdmInternalVersion::VcdmInternalVersion(aVStack_248,asStack_288,local_c);
                    /* try { // try from 0018aee8 to 0018aeff has its CatchHandler @ 0018b27c */
        pVVar6 = (VcdmInternalVersion *)
                 std::
                 unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                 ::operator[](auStack_f8,(VcdmInternalModuleEnum *)&local_1e4);
        VcdmInternalVersion::operator=(pVVar6,aVStack_248);
        VcdmInternalVersion::~VcdmInternalVersion(aVStack_248);
      }
      else {
        uVar5 = std::__cxx11::string::c_str(asStack_2a8);
        _mmi_vlog(3,puVar2,0x128,"Failed to get %s",uVar5);
      }
    }
    else {
      uVar5 = std::__cxx11::string::c_str(asStack_2c8);
      _mmi_vlog(3,puVar2,0x122,"Failed to get %s",uVar5);
    }
    std::__cxx11::string::~string(asStack_268);
    std::__cxx11::string::~string(asStack_288);
    std::__cxx11::string::~string(asStack_2a8);
    std::__cxx11::string::~string(asStack_2c8);
  }
  std::
  unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
  ::unordered_map(auStack_1e0);
                    /* try { // try from 0018afa0 to 0018afa3 has its CatchHandler @ 0018b2ec */
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_1f8,(shared_mutex *)(this + 0xe0));
  local_1fc = 0;
  do {
    if (7 < local_1fc) {
      std::unique_lock<std::shared_mutex>::~unique_lock(auStack_1f8);
      local_18 = auStack_1e0;
      local_218 = std::
                  unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                  ::begin(local_18);
      local_220 = std::
                  unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                  ::end();
      while (bVar3 = std::__detail::operator!=
                               ((_Node_iterator_base *)&local_218,(_Node_iterator_base *)&local_220)
            , bVar3) {
        local_20 = (pair *)std::__detail::
                           _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                           ::operator*((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                                        *)&local_218);
        local_28 = std::
                   get<0ul,mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>
                             (local_20);
        local_30 = std::
                   get<1ul,mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>
                             (local_20);
                    /* try { // try from 0018b20c to 0018b20f has its CatchHandler @ 0018b2ec */
        notifyVcdmInternalVersionsUpdated
                  (this,*(undefined4 *)local_28,local_30,*(undefined4 *)(local_30 + 0x20));
        std::__detail::
        _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
        ::operator++((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                      *)&local_218);
      }
      std::
      unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
      ::~unordered_map(auStack_1e0);
      std::shared_ptr<mmi::utils::ICfStorage>::~shared_ptr
                ((shared_ptr<mmi::utils::ICfStorage> *)a_Stack_1a8);
      VcdmInternalVersion::~VcdmInternalVersion(aVStack_198);
      VcdmInternalVersion::~VcdmInternalVersion(aVStack_170);
      VcdmInternalVersion::~VcdmInternalVersion(aVStack_148);
      VcdmInternalVersion::~VcdmInternalVersion(aVStack_120);
      std::
      unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
      ::~unordered_map(auStack_f8);
      return;
    }
                    /* try { // try from 0018afc0 to 0018b0e7 has its CatchHandler @ 0018b2dc */
    local_208 = std::
                unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                        *)(this + 0x118),(VcdmInternalModuleEnum *)&local_1fc);
    local_210 = std::
                unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                ::find(auStack_f8,(VcdmInternalModuleEnum *)&local_1fc);
    local_70 = std::
               unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
               ::end();
    bVar3 = std::__detail::operator!=
                      ((_Node_iterator_base *)&local_208,(_Node_iterator_base *)&local_70);
    if (bVar3) {
      local_68 = std::
                 unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                 ::end();
      bVar3 = std::__detail::operator!=
                        ((_Node_iterator_base *)&local_210,(_Node_iterator_base *)&local_68);
      if (bVar3) {
        lVar7 = std::__detail::
                _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                              *)&local_208);
        lVar8 = std::__detail::
                _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                              *)&local_210);
        bVar3 = std::operator!=((string *)(lVar7 + 8),(string *)(lVar8 + 8));
        if (bVar3) {
LAB_0018b074:
          bVar3 = true;
        }
        else {
          lVar7 = std::__detail::
                  _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                  ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                                *)&local_208);
          iVar1 = *(int *)(lVar7 + 0x28);
          lVar7 = std::__detail::
                  _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                  ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                                *)&local_210);
          if (iVar1 != *(int *)(lVar7 + 0x28)) goto LAB_0018b074;
          bVar3 = false;
        }
        if (bVar3) {
          lVar7 = std::__detail::
                  _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                  ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                                *)&local_210);
          pVVar6 = (VcdmInternalVersion *)
                   std::
                   unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                   ::operator[]((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                                 *)(this + 0x118),(VcdmInternalModuleEnum *)&local_1fc);
          VcdmInternalVersion::operator=(pVVar6,(VcdmInternalVersion *)(lVar7 + 8));
          lVar7 = std::__detail::
                  _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                  ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                                *)&local_210);
          pVVar6 = (VcdmInternalVersion *)
                   std::
                   unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                   ::operator[](auStack_1e0,(VcdmInternalModuleEnum *)&local_1fc);
          VcdmInternalVersion::operator=(pVVar6,(VcdmInternalVersion *)(lVar7 + 8));
        }
      }
      else {
        std::
        unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
        ::erase((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                 *)(this + 0x118),local_208);
        VcdmInternalVersion::VcdmInternalVersion(aVStack_60);
                    /* try { // try from 0018b0f0 to 0018b0f3 has its CatchHandler @ 0018b2c8 */
        pVVar6 = (VcdmInternalVersion *)
                 std::
                 unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                 ::operator[](auStack_1e0,(VcdmInternalModuleEnum *)&local_1fc);
        VcdmInternalVersion::operator=(pVVar6,aVStack_60);
        VcdmInternalVersion::~VcdmInternalVersion(aVStack_60);
      }
    }
    else {
      local_38 = std::
                 unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                 ::end();
      bVar3 = std::__detail::operator!=
                        ((_Node_iterator_base *)&local_210,(_Node_iterator_base *)&local_38);
      if (bVar3) {
        lVar7 = std::__detail::
                _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                              *)&local_210);
                    /* try { // try from 0018b150 to 0018b17b has its CatchHandler @ 0018b2dc */
        pVVar6 = (VcdmInternalVersion *)
                 std::
                 unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                 ::operator[]((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                               *)(this + 0x118),(VcdmInternalModuleEnum *)&local_1fc);
        VcdmInternalVersion::operator=(pVVar6,(VcdmInternalVersion *)(lVar7 + 8));
        lVar7 = std::__detail::
                _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                              *)&local_210);
        pVVar6 = (VcdmInternalVersion *)
                 std::
                 unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                 ::operator[](auStack_1e0,(VcdmInternalModuleEnum *)&local_1fc);
        VcdmInternalVersion::operator=(pVVar6,(VcdmInternalVersion *)(lVar7 + 8));
      }
    }
    local_1fc = local_1fc + 1;
  } while( true );
}

