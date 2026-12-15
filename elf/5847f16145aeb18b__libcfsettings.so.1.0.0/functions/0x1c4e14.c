// 功能：SettingsManagerService：设置 AutoBrightnessEnabledToHardware。
// rea decompile_all
// name: mmi::settings::SettingsManagerService::setAutoBrightnessEnabledToHardware
// address: 0x1c4e14
// body: available
// range: 0x1c4e14-0x1c5037 inclusive
// range: 0x1c5084-0x1c5093 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::settings::SettingsManagerService::setAutoBrightnessEnabledToHardware(bool) */

undefined8 __thiscall
mmi::settings::SettingsManagerService::setAutoBrightnessEnabledToHardware
          (SettingsManagerService *this,bool param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  ostream *this_00;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_01;
  undefined8 uVar5;
  unique_lock<std::shared_mutex> auStack_268 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_258 [16];
  ofstream aoStack_248 [520];
  string asStack_40 [32];
  allocator aaStack_20 [8];
  ulong local_18;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  uVar2 = std::operator|(0x10,0x20);
  std::ofstream::ofstream(aoStack_248,&DAT_00224f68,uVar2);
                    /* try { // try from 001c4e50 to 001c4eaf has its CatchHandler @ 001c5070 */
  cVar1 = std::ofstream::is_open();
  if (cVar1 == '\0') {
    uVar5 = std::__cxx11::string::c_str((string *)&DAT_00224f68);
                    /* try { // try from 001c5020 to 001c5023 has its CatchHandler @ 001c5070 */
    _mmi_vlog(3,"Setting",0x15e,"Failed to open auto brightness enable file for writing: %s",uVar5);
    uVar5 = 0xfffffffb;
  }
  else {
    if (param_1) {
      pcVar4 = "1";
    }
    else {
      pcVar4 = "0";
    }
    this_00 = std::operator<<((ostream *)aoStack_248,pcVar4);
    std::ostream::operator<<(this_00,std::endl<char,std::char_traits<char>>);
    std::ofstream::close();
    std::allocator<char>::allocator();
                    /* try { // try from 001c4ec8 to 001c4ecb has its CatchHandler @ 001c5048 */
    std::__cxx11::string::string(asStack_40,"auto_brightness_enable",aaStack_20);
                    /* try { // try from 001c4ed4 to 001c4ed7 has its CatchHandler @ 001c5038 */
    iVar3 = mmi::utils::MmiStorage::setBool(asStack_40,param_1);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    if (iVar3 == 0) {
                    /* try { // try from 001c4f28 to 001c4f97 has its CatchHandler @ 001c5070 */
      _mmi_vlog(3,"Setting",0x14d,"MmiStorage::setBool auto_brightness_enable Failed  enable: %d",
                param_1);
    }
    _mmi_vlog(6,"Setting",0x150,"setAutoBrightnessEnabledToHardware  enabled: %d",param_1);
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_268,(shared_mutex *)(this + 0xb8));
    this[0x100] = (SettingsManagerService)param_1;
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_268);
    local_18 = 1;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_18);
    this_01 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
              std::
              __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_258);
    uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_01);
    *(bool *)uVar5 = param_1;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_10,a_Stack_258);
                    /* try { // try from 001c4fd0 to 001c4fd3 has its CatchHandler @ 001c5058 */
    mmi::utils::BaseService::notifyClients(this + 8,4,asStack_10);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_10);
    uVar5 = 0;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_258);
  }
  std::ofstream::~ofstream(aoStack_248);
  return uVar5;
}

