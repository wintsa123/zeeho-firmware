// 功能：SystemManager：加载 SystemInfoFromFile。
// rea decompile_all
// name: mmi::system::SystemManager::loadSystemInfoFromFile
// address: 0x18a23c
// body: available
// range: 0x18a23c-0x18a5a7 inclusive
// range: 0x18a63c-0x18a64b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManager::loadSystemInfoFromFile() */

void __thiscall mmi::system::SystemManager::loadSystemInfoFromFile(SystemManager *this)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  string *psVar4;
  ulong uVar5;
  code *pcVar6;
  char *pcVar7;
  string asStack_168 [32];
  undefined8 local_148;
  undefined8 local_140;
  unique_lock<std::shared_mutex> auStack_138 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_128 [24];
  unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
  auStack_110 [56];
  __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_d8 [16]
  ;
  string asStack_c8 [32];
  allocator aaStack_a8 [8];
  pair<mmi::system::SystemIdTypeEnum,std::__cxx11::string> apStack_a0 [40];
  string asStack_78 [32];
  allocator aaStack_58 [8];
  shared_ptr<mmi::system::SystemConfig> asStack_50 [16];
  undefined4 *local_40;
  int local_34;
  unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
  *local_30;
  int local_24;
  undefined **local_20;
  undefined **local_18;
  undefined4 *local_10;
  undefined **local_8;
  
  mmi::utils::getConfigStorage(false,true);
  std::
  unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
  ::unordered_map(auStack_110);
                    /* try { // try from 0018a278 to 0018a27b has its CatchHandler @ 0018a620 */
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_138,(shared_mutex *)(this + 0x60));
  local_10 = &DAT_001f5f20;
  local_8 = (undefined **)&DAT_001f5f20;
  local_18 = &PTR___gxx_personality_v0_001f5fa0;
  do {
    if (local_8 == local_18) {
      std::unique_lock<std::shared_mutex>::~unique_lock(auStack_138);
      local_30 = auStack_110;
      local_140 = std::
                  unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
                  ::begin(local_30);
      local_148 = std::
                  unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
                  ::end();
      while (bVar2 = std::__detail::operator!=
                               ((_Node_iterator_base *)&local_140,(_Node_iterator_base *)&local_148)
            , bVar2) {
        local_40 = (undefined4 *)
                   std::__detail::
                   _Node_iterator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>,false,false>
                   ::operator*((_Node_iterator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>,false,false>
                                *)&local_140);
                    /* try { // try from 0018a498 to 0018a49b has its CatchHandler @ 0018a620 */
        notifySystemIdsUpdated(this,*local_40,local_40 + 2);
        std::__detail::
        _Node_iterator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>,false,false>
        ::operator++((_Node_iterator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>,false,false>
                      *)&local_140);
      }
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_128);
      plVar3 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(a_Stack_d8);
      pcVar6 = *(code **)(*plVar3 + 0x18);
      std::allocator<char>::allocator();
                    /* try { // try from 0018a4e0 to 0018a4e3 has its CatchHandler @ 0018a600 */
      std::__cxx11::string::string(asStack_78,"VCDM_SYSTEM_CONFIG",aaStack_58);
                    /* try { // try from 0018a4f8 to 0018a4fb has its CatchHandler @ 0018a5f0 */
      local_34 = (*pcVar6)(plVar3,asStack_78,avStack_128);
      std::__cxx11::string::~string(asStack_78);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
      if ((local_34 == 0) &&
         (uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_128),
         0xf < uVar5)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
                    /* try { // try from 0018a54c to 0018a58b has its CatchHandler @ 0018a610 */
        std::
        make_shared<mmi::system::SystemConfig,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
                  ((vector *)avStack_128);
        std::shared_ptr<mmi::system::ISystemConfig>::operator=
                  ((shared_ptr<mmi::system::ISystemConfig> *)(this + 0x50),asStack_50);
        std::shared_ptr<mmi::system::SystemConfig>::~shared_ptr(asStack_50);
      }
      _mmi_vlog(6,PTR_s_SystemManager_001f5f18,0xc3,"loadSystemInfoFromFile OK");
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_128);
      std::
      unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
      ::~unordered_map(auStack_110);
      std::shared_ptr<mmi::utils::ICfStorage>::~shared_ptr
                ((shared_ptr<mmi::utils::ICfStorage> *)a_Stack_d8);
      return;
    }
    local_20 = local_8;
    std::__cxx11::string::string(asStack_168);
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(a_Stack_d8);
    pcVar6 = *(code **)(*plVar3 + 0x10);
    pcVar7 = local_20[1];
    std::allocator<char>::allocator();
                    /* try { // try from 0018a2f8 to 0018a2fb has its CatchHandler @ 0018a5b8 */
    std::__cxx11::string::string(asStack_c8,pcVar7,aaStack_a8);
                    /* try { // try from 0018a310 to 0018a313 has its CatchHandler @ 0018a5a8 */
    local_24 = (*pcVar6)(plVar3,asStack_c8,asStack_168);
    std::__cxx11::string::~string(asStack_c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
    if (local_24 == 0) {
      if ((*(uint *)(this + 0x98) & 1 << (ulong)(*(uint *)local_20 & 0x1f)) == 0) {
LAB_0018a394:
        bVar2 = true;
      }
      else {
                    /* try { // try from 0018a368 to 0018a407 has its CatchHandler @ 0018a5d8 */
        psVar4 = (string *)
                 std::
                 unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
                 ::operator[]((unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
                               *)(this + 0xa0),(SystemIdTypeEnum *)local_20);
        cVar1 = std::operator==(psVar4,asStack_168);
        if (cVar1 != '\x01') goto LAB_0018a394;
        bVar2 = false;
      }
      if (bVar2) {
        psVar4 = (string *)
                 std::
                 unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
                 ::operator[]((unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
                               *)(this + 0xa0),(SystemIdTypeEnum *)local_20);
        std::__cxx11::string::operator=(psVar4,asStack_168);
        *(uint *)(this + 0x98) = *(uint *)(this + 0x98) | 1 << (ulong)(*(uint *)local_20 & 0x1f);
        std::make_pair<mmi::system::SystemIdTypeEnum&,std::__cxx11::string&>
                  ((SystemIdTypeEnum *)local_20,asStack_168);
                    /* try { // try from 0018a410 to 0018a413 has its CatchHandler @ 0018a5c8 */
        std::
        unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
        ::insert<std::pair<mmi::system::SystemIdTypeEnum,std::__cxx11::string>>
                  (auStack_110,apStack_a0);
        std::pair<mmi::system::SystemIdTypeEnum,std::__cxx11::string>::~pair(apStack_a0);
      }
    }
    std::__cxx11::string::~string(asStack_168);
    local_8 = local_8 + 2;
  } while( true );
}

