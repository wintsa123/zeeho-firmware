// 功能：构造 SettingsManagerService 对象。
// rea decompile_all
// name: mmi::settings::SettingsManagerService::SettingsManagerService
// address: 0x1c3d14
// body: available
// range: 0x1c3d14-0x1c3fbf inclusive
// range: 0x1c4078-0x1c408b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::settings::SettingsManagerService::SettingsManagerService() */

void __thiscall
mmi::settings::SettingsManagerService::SettingsManagerService(SettingsManagerService *this)

{
  bool bVar1;
  bool bVar2;
  uchar uVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  bool local_b9;
  uchar local_b8 [8];
  string asStack_b0 [32];
  allocator aaStack_90 [8];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  shared_ptr<mmi::notification::INotificationManager2> asStack_60 [16];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  IService::IService((IService *)this);
  mmi::utils::BaseService::BaseService((BaseService *)(this + 8));
  *(undefined ***)this = &PTR_start_0021b978;
  *(undefined ***)(this + 8) = &PTR_onMessageReceived_0021b9d0;
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0xb8));
  std::shared_ptr<mmi::notification::INotificationManager2>::shared_ptr
            ((shared_ptr<mmi::notification::INotificationManager2> *)(this + 0x108));
  std::allocator<char>::allocator();
                    /* try { // try from 001c3da0 to 001c3da3 has its CatchHandler @ 001c3fd0 */
  std::__cxx11::string::string(asStack_b0,"Settings",aaStack_90);
                    /* try { // try from 001c3db0 to 001c3db3 has its CatchHandler @ 001c3fc0 */
  mmi::utils::BaseService::setName((string *)(this + 8));
  std::__cxx11::string::~string(asStack_b0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
                    /* try { // try from 001c3dd0 to 001c3dd3 has its CatchHandler @ 001c4054 */
  pcVar6 = (char *)mmi::mmi_module_name((mmi *)0x8);
  std::allocator<char>::allocator();
                    /* try { // try from 001c3df0 to 001c3df3 has its CatchHandler @ 001c3ff0 */
  std::__cxx11::string::string(asStack_88,pcVar6,aaStack_68);
                    /* try { // try from 001c3e00 to 001c3e03 has its CatchHandler @ 001c3fe0 */
  mmi::utils::BaseService::initRpcServer((string *)(this + 8));
  std::__cxx11::string::~string(asStack_88);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
  this[0xf0] = (SettingsManagerService)0x0;
  this[0xf1] = (SettingsManagerService)0x0;
  *(undefined4 *)(this + 0xfc) = 0;
  this[0x100] = (SettingsManagerService)0x1;
  this[0xf4] = (SettingsManagerService)0x1;
  this[0xf5] = (SettingsManagerService)0x1;
  this[0x11b] = (SettingsManagerService)0x0;
  *(undefined4 *)(this + 0x11c) = 0;
                    /* try { // try from 001c3e68 to 001c3e6b has its CatchHandler @ 001c4054 */
  mmi::notification::defaultNotificationManager2();
  std::shared_ptr<mmi::notification::INotificationManager2>::operator=
            ((shared_ptr<mmi::notification::INotificationManager2> *)(this + 0x108),asStack_60);
  std::shared_ptr<mmi::notification::INotificationManager2>::~shared_ptr(asStack_60);
  bVar1 = false;
  bVar4 = false;
  std::allocator<char>::allocator();
                    /* try { // try from 001c3eac to 001c3ef7 has its CatchHandler @ 001c4000 */
  std::__cxx11::string::string(asStack_50,"backlight_duty",aaStack_30);
  iVar5 = mmi::utils::MmiStorage::getInt64(asStack_50,(long *)local_b8);
  if (iVar5 == 0) {
    std::allocator<char>::allocator();
    bVar1 = true;
    std::__cxx11::string::string(asStack_28,"auto_brightness_enable",aaStack_8);
    bVar4 = true;
    iVar5 = mmi::utils::MmiStorage::getBool(asStack_28,&local_b9);
    if (iVar5 == 0) {
      bVar2 = true;
      goto LAB_001c3f0c;
    }
  }
  bVar2 = false;
LAB_001c3f0c:
  if (bVar4) {
    std::__cxx11::string::~string(asStack_28);
  }
  if (bVar1) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  }
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  if (bVar2) {
    if (local_b9 == false) {
      setScreenBrightnessToHardware(this,local_b8[0]);
    }
    else {
                    /* try { // try from 001c3f6c to 001c3fbb has its CatchHandler @ 001c4054 */
      setAutoBrightnessEnabledToHardware(this,local_b9);
    }
  }
  else {
    uVar3 = getScreenBrightnessFromHardware();
    setScreenBrightnessToHardware(this,uVar3);
    bVar4 = (bool)getAutoBrightnessEnabledFromHardware();
    setAutoBrightnessEnabledToHardware(this,bVar4);
  }
  return;
}

