// 功能：SystemManagerService：通知 VCDMDashInfoTo4G。
// rea decompile_all
// name: mmi::system::SystemManagerService::notifyVCDMDashInfoTo4G
// address: 0x1ab920
// body: available
// range: 0x1ab920-0x1abe77 inclusive
// range: 0x1abed4-0x1abee3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::notifyVCDMDashInfoTo4G() */

void __thiscall
mmi::system::SystemManagerService::notifyVCDMDashInfoTo4G(SystemManagerService *this)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  string *psVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  void *pvVar10;
  ulong uVar11;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined8 *puVar12;
  long *plVar13;
  code *pcVar14;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_160 [16];
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined4 local_118;
  unique_lock<std::shared_mutex> auStack_110 [16];
  string asStack_100 [32];
  string asStack_e0 [32];
  string asStack_c0 [32];
  string asStack_a0 [32];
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
  ulong local_20;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [20];
  uint local_4;
  
  std::__cxx11::string::string(asStack_a0);
  std::__cxx11::string::string(asStack_c0);
  std::__cxx11::string::string(asStack_e0);
  std::__cxx11::string::string(asStack_100);
                    /* try { // try from 001ab960 to 001ab963 has its CatchHandler @ 001abea8 */
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_110,(shared_mutex *)(this + 0xe0));
  local_74 = 5;
                    /* try { // try from 001ab980 to 001abceb has its CatchHandler @ 001abe98 */
  local_80 = std::
             unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
             ::find((unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
                     *)(this + 0x120),(SystemIdTypeEnum *)&local_74);
  local_70 = std::
             unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
             ::end();
  bVar3 = std::__detail::operator!=
                    ((_Node_iterator_base *)&local_80,(_Node_iterator_base *)&local_70);
  if (bVar3) {
    local_64 = 5;
    psVar6 = (string *)
             std::
             unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
             ::operator[]((unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
                           *)(this + 0x120),(SystemIdTypeEnum *)&local_64);
    std::__cxx11::string::operator=(asStack_a0,psVar6);
  }
  local_54 = 3;
  local_60 = std::
             unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
             ::find((unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
                     *)(this + 0x120),(SystemIdTypeEnum *)&local_54);
  local_50 = std::
             unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
             ::end();
  bVar3 = std::__detail::operator!=
                    ((_Node_iterator_base *)&local_60,(_Node_iterator_base *)&local_50);
  if (bVar3) {
    local_44 = 3;
    psVar6 = (string *)
             std::
             unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
             ::operator[]((unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
                           *)(this + 0x120),(SystemIdTypeEnum *)&local_44);
    std::__cxx11::string::operator=(asStack_c0,psVar6);
  }
  local_34 = 4;
  local_40 = std::
             unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
             ::find((unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
                     *)(this + 0x120),(SystemIdTypeEnum *)&local_34);
  local_30 = std::
             unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
             ::end();
  bVar3 = std::__detail::operator!=
                    ((_Node_iterator_base *)&local_40,(_Node_iterator_base *)&local_30);
  if (bVar3) {
    local_24 = 4;
    psVar6 = (string *)
             std::
             unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
             ::operator[]((unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
                           *)(this + 0x120),(SystemIdTypeEnum *)&local_24);
    std::__cxx11::string::operator=(asStack_e0,psVar6);
  }
  getVcdmSoftwareVersion(asStack_100);
  cVar4 = std::__cxx11::string::empty(asStack_a0);
  if (((cVar4 == '\0') && (cVar4 = std::__cxx11::string::empty(asStack_c0), cVar4 == '\0')) &&
     (cVar4 = std::__cxx11::string::empty(asStack_e0), cVar4 == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  puVar2 = PTR_s_SystemService_001f6028;
  if (bVar3) {
    uVar7 = std::__cxx11::string::c_str(asStack_a0);
    uVar8 = std::__cxx11::string::c_str(asStack_c0);
    uVar9 = std::__cxx11::string::c_str(asStack_e0);
    _mmi_vlog(3,puVar2,0x4d2,
              "Missing required data for dash info: hwVersion=%s, partNumber=%s, supplier=%s",uVar7,
              uVar8,uVar9);
  }
  else {
    local_4 = 0;
    pvVar10 = (void *)std::__cxx11::string::c_str(asStack_100);
    memcpy(&uStack_14c,pvVar10,10);
    iVar5 = std::__cxx11::string::length(asStack_100);
    uVar1 = local_4 + iVar5;
    local_4 = uVar1 + 1;
    a_Stack_160[(ulong)uVar1 + 0x14] =
         (__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          )0x0;
    uVar11 = (ulong)local_4;
    pvVar10 = (void *)std::__cxx11::string::c_str(asStack_a0);
    memcpy(a_Stack_160 + uVar11 + 0x14,pvVar10,10);
    iVar5 = std::__cxx11::string::length(asStack_a0);
    uVar1 = local_4 + iVar5;
    local_4 = uVar1 + 1;
    a_Stack_160[(ulong)uVar1 + 0x14] =
         (__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          )0x0;
    uVar11 = (ulong)local_4;
    pvVar10 = (void *)std::__cxx11::string::c_str(asStack_c0);
    memcpy(a_Stack_160 + uVar11 + 0x14,pvVar10,0x14);
    iVar5 = std::__cxx11::string::length(asStack_c0);
    uVar1 = local_4 + iVar5;
    local_4 = uVar1 + 1;
    a_Stack_160[(ulong)uVar1 + 0x14] =
         (__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          )0x0;
    uVar11 = (ulong)local_4;
    pvVar10 = (void *)std::__cxx11::string::c_str(asStack_e0);
    memcpy(a_Stack_160 + uVar11 + 0x14,pvVar10,10);
    iVar5 = std::__cxx11::string::length(asStack_e0);
    local_4 = local_4 + iVar5;
    a_Stack_160[(ulong)local_4 + 0x14] =
         (__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          )0x0;
    local_150 = 0;
    local_20 = 0x3c;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_20);
    this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
              std::
              __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_160);
    puVar12 = (undefined8 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00);
    *puVar12 = CONCAT44(uStack_14c,local_150);
    puVar12[1] = uStack_148;
    puVar12[2] = local_140;
    puVar12[3] = uStack_138;
    puVar12[4] = local_130;
    puVar12[5] = uStack_128;
    puVar12[6] = local_120;
    *(undefined4 *)(puVar12 + 7) = local_118;
    plVar13 = (long *)std::
                      __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(this + 0x40));
    pcVar14 = *(code **)(*plVar13 + 0x50);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_18,a_Stack_160);
                    /* try { // try from 001abd70 to 001abd73 has its CatchHandler @ 001abe78 */
    iVar5 = (*pcVar14)(plVar13,3,0x62030005,0,asStack_18,0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_18);
    if (iVar5 == 0) {
      _mmi_vlog(6,PTR_s_SystemService_001f6028,0x4ec,"Notify VCDM dash info to 4g successful");
    }
    else {
                    /* try { // try from 001abdb0 to 001abddb has its CatchHandler @ 001abe88 */
      _mmi_vlog(3,PTR_s_SystemService_001f6028,0x4ea,"Notify VCDM dash info to 4g failed");
    }
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_160);
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_110);
  std::__cxx11::string::~string(asStack_100);
  std::__cxx11::string::~string(asStack_e0);
  std::__cxx11::string::~string(asStack_c0);
  std::__cxx11::string::~string(asStack_a0);
  return;
}

