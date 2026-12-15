// 功能：SettingsManagerService：设置 ScreenBrightnessToHardware。
// rea decompile_all
// name: mmi::settings::SettingsManagerService::setScreenBrightnessToHardware
// address: 0x1c48e0
// body: available
// range: 0x1c48e0-0x1c4ae7 inclusive
// range: 0x1c4b34-0x1c4b43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::settings::SettingsManagerService::setScreenBrightnessToHardware(unsigned char) */

undefined8 __thiscall
mmi::settings::SettingsManagerService::setScreenBrightnessToHardware
          (SettingsManagerService *this,uchar param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  ostream *this_00;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_01;
  uchar *puVar4;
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
  std::ofstream::ofstream(aoStack_248,&DAT_00224f28,uVar2);
                    /* try { // try from 001c491c to 001c495b has its CatchHandler @ 001c4b20 */
  cVar1 = std::ofstream::is_open();
  if (cVar1 == '\0') {
    uVar5 = std::__cxx11::string::c_str((string *)&DAT_00224f28);
                    /* try { // try from 001c4ad0 to 001c4ad3 has its CatchHandler @ 001c4b20 */
    _mmi_vlog(3,"Setting",0x113,"Failed to open backlight file for writing: %s",uVar5);
    uVar5 = 0xfffffffb;
  }
  else {
    this_00 = (ostream *)std::ostream::operator<<((ostream *)aoStack_248,(uint)param_1);
    std::ostream::operator<<(this_00,std::endl<char,std::char_traits<char>>);
    std::ofstream::close();
    std::allocator<char>::allocator();
                    /* try { // try from 001c4974 to 001c4977 has its CatchHandler @ 001c4af8 */
    std::__cxx11::string::string(asStack_40,"backlight_duty",aaStack_20);
                    /* try { // try from 001c4984 to 001c4987 has its CatchHandler @ 001c4ae8 */
    iVar3 = mmi::utils::MmiStorage::setInt64(asStack_40,(ulong)param_1);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    if (iVar3 != 0) {
                    /* try { // try from 001c49d8 to 001c4a47 has its CatchHandler @ 001c4b20 */
      _mmi_vlog(3,"Setting",0x102,"MmiStorage::setInt64  backlight_duty Failed  brightness: %d",
                param_1);
    }
    _mmi_vlog(6,"Setting",0x105,"setScreenBrightnessToHardware  brightness: %d",param_1);
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_268,(shared_mutex *)(this + 0xb8));
    this[0xf0] = (SettingsManagerService)param_1;
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_268);
    local_18 = 1;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_18);
    this_01 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
              std::
              __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_258);
    puVar4 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_01);
    *puVar4 = param_1;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_10,a_Stack_258);
                    /* try { // try from 001c4a80 to 001c4a83 has its CatchHandler @ 001c4b08 */
    mmi::utils::BaseService::notifyClients(this + 8,1,asStack_10);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_10);
    uVar5 = 0;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_258);
  }
  std::ofstream::~ofstream(aoStack_248);
  return uVar5;
}

