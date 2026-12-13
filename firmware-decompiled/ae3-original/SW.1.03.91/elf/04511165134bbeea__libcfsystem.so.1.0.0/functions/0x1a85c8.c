// 功能：SystemManagerService：加载 InitialInternalVersions。
// rea decompile_all
// name: mmi::system::SystemManagerService::loadInitialInternalVersions
// address: 0x1a85c8
// body: available
// range: 0x1a85c8-0x1a8cc7 inclusive
// range: 0x1a8ddc-0x1a8deb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::loadInitialInternalVersions() */

undefined1 __thiscall
mmi::system::SystemManagerService::loadInitialInternalVersions(SystemManagerService *this)

{
  bool bVar1;
  undefined *puVar2;
  uint uVar3;
  undefined1 uVar4;
  char cVar5;
  long *plVar6;
  undefined8 uVar7;
  VcdmInternalVersion *this_00;
  long lVar8;
  string asStack_2a8 [32];
  string asStack_288 [32];
  string asStack_268 [32];
  string asStack_248 [32];
  VcdmInternalVersion aVStack_228 [32];
  uint local_208 [2];
  VcdmInternalVersion aVStack_200 [32];
  uint local_1e0 [2];
  VcdmInternalVersion aVStack_1d8 [32];
  uint local_1b8 [2];
  VcdmInternalVersion aVStack_1b0 [32];
  uint local_190 [3];
  uint local_184;
  unique_lock<std::shared_mutex> auStack_180 [16];
  __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_170 [16];
  pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion> apStack_160 [52];
  undefined4 local_12c;
  pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion> apStack_128 [52];
  undefined4 local_f4;
  pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion> apStack_f0 [52];
  undefined4 local_bc;
  pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion> apStack_b8 [52];
  undefined4 local_84;
  string asStack_80 [32];
  string asStack_60 [32];
  VcdmInternalVersion aVStack_40 [40];
  uint local_18;
  int local_14;
  int local_10;
  char local_9;
  undefined4 local_8;
  undefined1 local_1;
  
  local_1 = 0;
  mmi::utils::getConfigStorage(false,false);
                    /* try { // try from 001a8600 to 001a8603 has its CatchHandler @ 001a8dc8 */
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_180,(shared_mutex *)(this + 0x70));
  local_8 = 0;
                    /* try { // try from 001a860c to 001a860f has its CatchHandler @ 001a8db8 */
  VcdmInternalVersion::VcdmInternalVersion(aVStack_228);
  std::
  unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
  ::clear((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
           *)(this + 0xa8));
                    /* try { // try from 001a8628 to 001a868f has its CatchHandler @ 001a8da8 */
  local_9 = getAppVersion((string *)aVStack_228,local_208);
  if (local_9 == '\x01') {
    local_12c = 0;
    std::make_pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion&>
              ((VcdmInternalModuleEnum *)&local_12c,aVStack_228);
                    /* try { // try from 001a869c to 001a869f has its CatchHandler @ 001a8cc8 */
    std::
    unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
    ::insert<std::pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion>>
              ((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                *)(this + 0xa8),apStack_160);
    std::pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion>::~pair
              (apStack_160);
    puVar2 = PTR_s_SystemService_001f6028;
    uVar7 = std::__cxx11::string::c_str((string *)aVStack_228);
                    /* try { // try from 001a86e8 to 001a86f3 has its CatchHandler @ 001a8da8 */
    _mmi_vlog(6,puVar2,0x2b1,"Load Module Infor module=%d, version=%s, buildTime=%u",0,uVar7,
              local_208[0]);
  }
  else {
    _mmi_vlog(4,PTR_s_SystemService_001f6028,0x2ae,"Failed to load app version");
  }
  VcdmInternalVersion::VcdmInternalVersion(aVStack_200);
                    /* try { // try from 001a8700 to 001a876b has its CatchHandler @ 001a8d98 */
  local_9 = getUiVersion((string *)aVStack_200,local_1e0);
  if (local_9 == '\x01') {
    local_f4 = 1;
    std::make_pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion&>
              ((VcdmInternalModuleEnum *)&local_f4,aVStack_200);
                    /* try { // try from 001a8778 to 001a877b has its CatchHandler @ 001a8cd8 */
    std::
    unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
    ::insert<std::pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion>>
              ((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                *)(this + 0xa8),apStack_128);
    std::pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion>::~pair
              (apStack_128);
    puVar2 = PTR_s_SystemService_001f6028;
    uVar7 = std::__cxx11::string::c_str((string *)aVStack_200);
                    /* try { // try from 001a87c4 to 001a87cf has its CatchHandler @ 001a8d98 */
    _mmi_vlog(6,puVar2,0x2ba,"Load Module Infor module=%d, version=%s, buildTime=%u",1,uVar7,
              local_1e0[0]);
  }
  else {
    _mmi_vlog(4,PTR_s_SystemService_001f6028,0x2b7,"Failed to load ui version");
  }
  VcdmInternalVersion::VcdmInternalVersion(aVStack_1d8);
                    /* try { // try from 001a87dc to 001a8847 has its CatchHandler @ 001a8d88 */
  local_9 = getBootVersion((string *)aVStack_1d8,local_1b8);
  if (local_9 == '\x01') {
    local_bc = 2;
    std::make_pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion&>
              ((VcdmInternalModuleEnum *)&local_bc,aVStack_1d8);
                    /* try { // try from 001a8854 to 001a8857 has its CatchHandler @ 001a8ce8 */
    std::
    unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
    ::insert<std::pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion>>
              ((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                *)(this + 0xa8),apStack_f0);
    std::pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion>::~pair
              (apStack_f0);
    puVar2 = PTR_s_SystemService_001f6028;
    uVar7 = std::__cxx11::string::c_str((string *)aVStack_1d8);
                    /* try { // try from 001a88a0 to 001a88ab has its CatchHandler @ 001a8d88 */
    _mmi_vlog(6,puVar2,0x2c3,"Load Module Infor module=%d, version=%s, buildTime=%u",2,uVar7,
              local_1b8[0]);
  }
  else {
    _mmi_vlog(4,PTR_s_SystemService_001f6028,0x2c0,"Failed to load boot version");
  }
  VcdmInternalVersion::VcdmInternalVersion(aVStack_1b0);
                    /* try { // try from 001a88b8 to 001a8923 has its CatchHandler @ 001a8d78 */
  local_9 = getRootFsVersion((string *)aVStack_1b0,local_190);
  if (local_9 == '\x01') {
    local_84 = 3;
    std::make_pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion&>
              ((VcdmInternalModuleEnum *)&local_84,aVStack_1b0);
                    /* try { // try from 001a8930 to 001a8933 has its CatchHandler @ 001a8cf8 */
    std::
    unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
    ::insert<std::pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion>>
              ((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                *)(this + 0xa8),apStack_b8);
    std::pair<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion>::~pair
              (apStack_b8);
    puVar2 = PTR_s_SystemService_001f6028;
    uVar7 = std::__cxx11::string::c_str((string *)aVStack_1b0);
                    /* try { // try from 001a897c to 001a897f has its CatchHandler @ 001a8d78 */
    _mmi_vlog(6,puVar2,0x2cc,"Load Module Infor module=%d, version=%s, buildTime=%u",3,uVar7,
              local_190[0]);
  }
  else {
    _mmi_vlog(4,PTR_s_SystemService_001f6028,0x2c9,"Failed to load soc version");
  }
  for (local_184 = 4; (int)local_184 < 8; local_184 = local_184 + 1) {
                    /* try { // try from 001a89a8 to 001a89ab has its CatchHandler @ 001a8d70 */
    std::__cxx11::to_string((__cxx11 *)(ulong)local_184,local_184);
                    /* try { // try from 001a89c0 to 001a89c3 has its CatchHandler @ 001a8d08 */
    std::operator+("vcdm_module_version_",asStack_80);
    std::__cxx11::string::~string(asStack_80);
                    /* try { // try from 001a89e0 to 001a89e3 has its CatchHandler @ 001a8d5c */
    std::__cxx11::to_string((__cxx11 *)(ulong)local_184,local_184);
                    /* try { // try from 001a89f8 to 001a89fb has its CatchHandler @ 001a8d1c */
    std::operator+("vcdm_module_buildtime_",asStack_60);
    std::__cxx11::string::~string(asStack_60);
    std::__cxx11::string::string(asStack_268);
    std::__cxx11::string::string(asStack_248);
    plVar6 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(a_Stack_170);
                    /* try { // try from 001a8a40 to 001a8bc3 has its CatchHandler @ 001a8d3c */
    local_10 = (**(code **)(*plVar6 + 0x10))(plVar6,asStack_2a8,asStack_268);
    plVar6 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(a_Stack_170);
    local_14 = (**(code **)(*plVar6 + 0x10))(plVar6,asStack_288,asStack_248);
    if ((local_10 == 0) && (local_14 == 0)) {
      local_18 = std::__cxx11::stoul(asStack_248,(ulong *)0x0,10);
      if ((local_18 == 0) || (cVar5 = std::__cxx11::string::empty(asStack_268), cVar5 != '\0')) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      uVar3 = local_184;
      puVar2 = PTR_s_SystemService_001f6028;
      if (bVar1) {
        uVar7 = std::__cxx11::string::c_str(asStack_268);
        _mmi_vlog(4,puVar2,0x2de,"Load Module Infor module=%d, version %s or buildTime %d",uVar3,
                  uVar7,local_18);
      }
      else {
        uVar7 = std::__cxx11::string::c_str(asStack_268);
        _mmi_vlog(6,puVar2,0x2e2,"Load Module Infor module=%d, version=%s, buildTime=%u",uVar3,uVar7
                  ,local_18);
        VcdmInternalVersion::VcdmInternalVersion(aVStack_40,asStack_268,local_18);
                    /* try { // try from 001a8bd0 to 001a8bd3 has its CatchHandler @ 001a8d2c */
        this_00 = (VcdmInternalVersion *)
                  std::
                  unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                  ::operator[]((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                                *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_184);
        VcdmInternalVersion::operator=(this_00,aVStack_40);
        VcdmInternalVersion::~VcdmInternalVersion(aVStack_40);
      }
    }
    else {
      _mmi_vlog(4,PTR_s_SystemService_001f6028,0x2d8,
                "Failed to load module %d version %d buildtime %d",local_184,local_10,local_14);
    }
    std::__cxx11::string::~string(asStack_248);
    std::__cxx11::string::~string(asStack_268);
    std::__cxx11::string::~string(asStack_288);
    std::__cxx11::string::~string(asStack_2a8);
  }
  lVar8 = std::
          unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
          ::size((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                  *)(this + 0xa8));
  local_1 = lVar8 == 8;
  VcdmInternalVersion::~VcdmInternalVersion(aVStack_1b0);
  VcdmInternalVersion::~VcdmInternalVersion(aVStack_1d8);
  VcdmInternalVersion::~VcdmInternalVersion(aVStack_200);
  VcdmInternalVersion::~VcdmInternalVersion(aVStack_228);
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_180);
  uVar4 = local_1;
  std::shared_ptr<mmi::utils::ICfStorage>::~shared_ptr
            ((shared_ptr<mmi::utils::ICfStorage> *)a_Stack_170);
  return uVar4;
}

