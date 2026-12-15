// 功能：SystemManagerService：通知 FirmwareVersionTo4G。
// rea decompile_all
// name: mmi::system::SystemManagerService::notifyFirmwareVersionTo4G
// address: 0x1abee4
// body: available
// range: 0x1abee4-0x1ac977 inclusive
// range: 0x1acad8-0x1acae7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::notifyFirmwareVersionTo4G() */

void __thiscall
mmi::system::SystemManagerService::notifyFirmwareVersionTo4G(SystemManagerService *this)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  void *pvVar7;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  long *plVar8;
  code *pcVar9;
  string asStack_570 [39];
  bool local_549;
  undefined8 local_548;
  shared_lock<std::shared_mutex> asStack_540 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_530 [16];
  string asStack_520 [32];
  undefined4 local_500;
  undefined1 auStack_4fc [516];
  allocator aaStack_2f8 [4];
  undefined4 local_2f4;
  undefined8 local_2f0;
  string asStack_2e8 [32];
  allocator aaStack_2c8 [8];
  string asStack_2c0 [36];
  undefined4 local_29c;
  undefined8 local_298;
  string asStack_290 [32];
  allocator aaStack_270 [8];
  string asStack_268 [36];
  undefined4 local_244;
  undefined8 local_240;
  string asStack_238 [32];
  allocator aaStack_218 [8];
  string asStack_210 [36];
  undefined4 local_1ec;
  undefined8 local_1e8;
  string asStack_1e0 [32];
  allocator aaStack_1c0 [8];
  string asStack_1b8 [36];
  undefined4 local_194;
  undefined8 local_190;
  string asStack_188 [32];
  allocator aaStack_168 [8];
  string asStack_160 [36];
  undefined4 local_13c;
  undefined8 local_138;
  string asStack_130 [32];
  allocator aaStack_110 [8];
  string asStack_108 [36];
  undefined4 local_e4;
  undefined8 local_e0;
  string asStack_d8 [32];
  allocator aaStack_b8 [8];
  string asStack_b0 [36];
  undefined4 local_8c;
  undefined8 local_88;
  string asStack_80 [32];
  allocator aaStack_60 [8];
  string asStack_58 [32];
  string asStack_38 [32];
  ulong local_18;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  memset(&local_500,0,0x204);
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x4f4,"notifyFirmwareVersionTo4G");
  std::allocator<char>::allocator();
                    /* try { // try from 001abf44 to 001abf47 has its CatchHandler @ 001ac978 */
  std::__cxx11::string::string(asStack_520,"[",aaStack_2f8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2f8);
                    /* try { // try from 001abf5c to 001abf5f has its CatchHandler @ 001acac4 */
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_540,(shared_mutex *)(this + 0x70));
  std::__detail::
  _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
  ::_Node_iterator((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                    *)&local_548);
  std::__cxx11::string::string(asStack_570);
  local_549 = true;
  local_2f4 = 0;
                    /* try { // try from 001abf88 to 001abfdb has its CatchHandler @ 001aca8c */
  local_548 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                      *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_2f4);
  local_2f0 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::end();
  bVar2 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_548,(_Node_iterator_base *)&local_2f0);
  if (bVar2) {
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x502,"Failed to load app version");
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 001abff8 to 001abffb has its CatchHandler @ 001ac99c */
    std::__cxx11::string::string(asStack_2e8,"APP",aaStack_2c8);
    lVar4 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_548);
    lVar5 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_548);
                    /* try { // try from 001ac038 to 001ac03b has its CatchHandler @ 001ac98c */
    formatJsonStr(this,asStack_570,asStack_2e8,(string *)(lVar4 + 8),(uint *)(lVar5 + 0x28),
                  &local_549);
    std::__cxx11::string::~string(asStack_2e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c8);
                    /* try { // try from 001ac05c to 001ac0e3 has its CatchHandler @ 001aca8c */
    std::operator+(asStack_520,asStack_570);
    std::__cxx11::string::operator=(asStack_520,asStack_2c0);
    std::__cxx11::string::~string(asStack_2c0);
  }
  local_29c = 1;
  local_548 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                      *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_29c);
  local_298 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::end();
  bVar2 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_548,(_Node_iterator_base *)&local_298);
  if (bVar2) {
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x50b,"Failed to load ui version");
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 001ac100 to 001ac103 has its CatchHandler @ 001ac9bc */
    std::__cxx11::string::string(asStack_290,"UI",aaStack_270);
    lVar4 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_548);
    lVar5 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_548);
                    /* try { // try from 001ac140 to 001ac143 has its CatchHandler @ 001ac9ac */
    formatJsonStr(this,asStack_570,asStack_290,(string *)(lVar4 + 8),(uint *)(lVar5 + 0x28),
                  &local_549);
    std::__cxx11::string::~string(asStack_290);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_270);
                    /* try { // try from 001ac164 to 001ac1eb has its CatchHandler @ 001aca8c */
    std::operator+(asStack_520,asStack_570);
    std::__cxx11::string::operator=(asStack_520,asStack_268);
    std::__cxx11::string::~string(asStack_268);
  }
  local_244 = 2;
  local_548 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                      *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_244);
  local_240 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::end();
  bVar2 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_548,(_Node_iterator_base *)&local_240);
  if (bVar2) {
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x514,"Failed to load boot version");
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 001ac208 to 001ac20b has its CatchHandler @ 001ac9dc */
    std::__cxx11::string::string(asStack_238,"BOOT",aaStack_218);
    lVar4 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_548);
    lVar5 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_548);
                    /* try { // try from 001ac248 to 001ac24b has its CatchHandler @ 001ac9cc */
    formatJsonStr(this,asStack_570,asStack_238,(string *)(lVar4 + 8),(uint *)(lVar5 + 0x28),
                  &local_549);
    std::__cxx11::string::~string(asStack_238);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_218);
                    /* try { // try from 001ac26c to 001ac2f3 has its CatchHandler @ 001aca8c */
    std::operator+(asStack_520,asStack_570);
    std::__cxx11::string::operator=(asStack_520,asStack_210);
    std::__cxx11::string::~string(asStack_210);
  }
  local_1ec = 3;
  local_548 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                      *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_1ec);
  local_1e8 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::end();
  bVar2 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_548,(_Node_iterator_base *)&local_1e8);
  if (bVar2) {
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x51d,"Failed to load soc version");
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 001ac310 to 001ac313 has its CatchHandler @ 001ac9fc */
    std::__cxx11::string::string(asStack_1e0,"SOC",aaStack_1c0);
    lVar4 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_548);
    lVar5 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_548);
                    /* try { // try from 001ac350 to 001ac353 has its CatchHandler @ 001ac9ec */
    formatJsonStr(this,asStack_570,asStack_1e0,(string *)(lVar4 + 8),(uint *)(lVar5 + 0x28),
                  &local_549);
    std::__cxx11::string::~string(asStack_1e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c0);
                    /* try { // try from 001ac374 to 001ac3fb has its CatchHandler @ 001aca8c */
    std::operator+(asStack_520,asStack_570);
    std::__cxx11::string::operator=(asStack_520,asStack_1b8);
    std::__cxx11::string::~string(asStack_1b8);
  }
  local_194 = 4;
  local_548 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                      *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_194);
  local_190 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::end();
  bVar2 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_548,(_Node_iterator_base *)&local_190);
  if (bVar2) {
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x526,"Failed to load mcu version");
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 001ac418 to 001ac41b has its CatchHandler @ 001aca1c */
    std::__cxx11::string::string(asStack_188,"MCU",aaStack_168);
    lVar4 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_548);
    lVar5 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_548);
                    /* try { // try from 001ac458 to 001ac45b has its CatchHandler @ 001aca0c */
    formatJsonStr(this,asStack_570,asStack_188,(string *)(lVar4 + 8),(uint *)(lVar5 + 0x28),
                  &local_549);
    std::__cxx11::string::~string(asStack_188);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_168);
                    /* try { // try from 001ac47c to 001ac503 has its CatchHandler @ 001aca8c */
    std::operator+(asStack_520,asStack_570);
    std::__cxx11::string::operator=(asStack_520,asStack_160);
    std::__cxx11::string::~string(asStack_160);
  }
  local_13c = 5;
  local_548 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                      *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_13c);
  local_138 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::end();
  bVar2 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_548,(_Node_iterator_base *)&local_138);
  if (bVar2) {
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x52f,"Failed to load 4g version");
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 001ac520 to 001ac523 has its CatchHandler @ 001aca3c */
    std::__cxx11::string::string(asStack_130,"4G",aaStack_110);
    lVar4 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_548);
    lVar5 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_548);
                    /* try { // try from 001ac560 to 001ac563 has its CatchHandler @ 001aca2c */
    formatJsonStr(this,asStack_570,asStack_130,(string *)(lVar4 + 8),(uint *)(lVar5 + 0x28),
                  &local_549);
    std::__cxx11::string::~string(asStack_130);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_110);
                    /* try { // try from 001ac584 to 001ac60b has its CatchHandler @ 001aca8c */
    std::operator+(asStack_520,asStack_570);
    std::__cxx11::string::operator=(asStack_520,asStack_108);
    std::__cxx11::string::~string(asStack_108);
  }
  local_e4 = 6;
  local_548 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                      *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_e4);
  local_e0 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::end();
  bVar2 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_548,(_Node_iterator_base *)&local_e0);
  if (bVar2) {
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x538,"Failed to load ble version");
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 001ac628 to 001ac62b has its CatchHandler @ 001aca5c */
    std::__cxx11::string::string(asStack_d8,"BLE",aaStack_b8);
    lVar4 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_548);
    lVar5 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_548);
                    /* try { // try from 001ac668 to 001ac66b has its CatchHandler @ 001aca4c */
    formatJsonStr(this,asStack_570,asStack_d8,(string *)(lVar4 + 8),(uint *)(lVar5 + 0x28),
                  &local_549);
    std::__cxx11::string::~string(asStack_d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
                    /* try { // try from 001ac68c to 001ac713 has its CatchHandler @ 001aca8c */
    std::operator+(asStack_520,asStack_570);
    std::__cxx11::string::operator=(asStack_520,asStack_b0);
    std::__cxx11::string::~string(asStack_b0);
  }
  local_8c = 7;
  local_548 = std::
              unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
              ::find((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                      *)(this + 0xa8),(VcdmInternalModuleEnum *)&local_8c);
  local_88 = std::
             unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
             ::end();
  bVar2 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_548,(_Node_iterator_base *)&local_88);
  if (bVar2) {
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x541,"Failed to load ble2 version");
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 001ac730 to 001ac733 has its CatchHandler @ 001aca7c */
    std::__cxx11::string::string(asStack_80,"BLE2",aaStack_60);
    lVar4 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_548);
    lVar5 = std::__detail::
            _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
            ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                          *)&local_548);
                    /* try { // try from 001ac770 to 001ac773 has its CatchHandler @ 001aca6c */
    formatJsonStr(this,asStack_570,asStack_80,(string *)(lVar4 + 8),(uint *)(lVar5 + 0x28),
                  &local_549);
    std::__cxx11::string::~string(asStack_80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
                    /* try { // try from 001ac794 to 001ac797 has its CatchHandler @ 001aca8c */
    std::operator+(asStack_520,asStack_570);
    std::__cxx11::string::operator=(asStack_520,asStack_58);
    std::__cxx11::string::~string(asStack_58);
  }
  std::__cxx11::string::~string(asStack_570);
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_540);
                    /* try { // try from 001ac7d0 to 001ac887 has its CatchHandler @ 001acac4 */
  std::operator+(asStack_520,"]");
  std::__cxx11::string::operator=(asStack_520,asStack_38);
  std::__cxx11::string::~string(asStack_38);
  puVar1 = PTR_s_SystemService_001f6028;
  uVar6 = std::__cxx11::string::c_str(asStack_520);
  _mmi_vlog(6,puVar1,0x549,"notifyFirmwareVersionTo4G: strJson1=%s",uVar6);
  pvVar7 = (void *)std::__cxx11::string::c_str(asStack_520);
  memcpy(auStack_4fc,pvVar7,0x1ff);
  local_500 = 0;
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x54f,
            "notifyFirmwareVersionTo4G: softwareVersion.arg0.extra=%s",auStack_4fc);
  local_18 = 0x204;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_18);
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_530);
  pvVar7 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00);
  memcpy(pvVar7,&local_500,0x204);
  plVar8 = (long *)std::
                   __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 0x40));
  pcVar9 = *(code **)(*plVar8 + 0x50);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_10,a_Stack_530);
                    /* try { // try from 001ac8f8 to 001ac8fb has its CatchHandler @ 001acaa4 */
  iVar3 = (*pcVar9)(plVar8,3,0x6203008b,0,asStack_10,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10)
  ;
  if (iVar3 == 0) {
    _mmi_vlog(6,PTR_s_SystemService_001f6028,0x556,"Notify VCDM module info to 4g successful");
  }
  else {
                    /* try { // try from 001ac938 to 001ac963 has its CatchHandler @ 001acab4 */
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x554,"Notify VCDM module info to 4g failed");
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_530);
  std::__cxx11::string::~string(asStack_520);
  return;
}

