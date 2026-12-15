// 功能：功能未能确认；可见对 mmi::utils::BaseService::start、mmi::utils::BaseService::registerProperty 的调用。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::start
// address: 0x1582b4
// body: available
// range: 0x1582b4-0x15873b inclusive
// range: 0x158804-0x15880f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::start() */

undefined8 __thiscall mmi::theme::ThemeManagerService::start(ThemeManagerService *this)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  code *pcVar8;
  string asStack_158 [32];
  string asStack_138 [32];
  string asStack_118 [32];
  string asStack_f8 [32];
  allocator aaStack_d8 [8];
  string asStack_d0 [32];
  allocator aaStack_b0 [8];
  allocator aaStack_a8 [8];
  string asStack_a0 [32];
  allocator aaStack_80 [8];
  shared_ptr<mmi::datalink::IDataLinkManager> asStack_78 [16];
  shared_ptr<mmi::theme::ThemeFileHandler> asStack_68 [16];
  ThemeManagerService *local_58;
  shared_ptr<mmi::datalink::IDataLinkHandler> asStack_50 [16];
  shared_ptr<mmi::upgrade::IUpgradeManager> asStack_40 [16];
  shared_ptr<mmi::theme::OtaObserver> asStack_30 [16];
  ThemeManagerService *local_20;
  shared_ptr<mmi::upgrade::IOtaObserver> asStack_18 [16];
  undefined4 local_8;
  int local_4;
  
  mmi::utils::BaseService::start();
  mmi::utils::BaseService::registerProperty((vector *)(this + 8));
  initPackage(this);
  std::allocator<char>::allocator();
                    /* try { // try from 0015830c to 0015830f has its CatchHandler @ 0015873c */
  std::__cxx11::string::string(asStack_f8,"",aaStack_d8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
                    /* try { // try from 00158324 to 00158327 has its CatchHandler @ 001587f0 */
  mmi::utils::MmiStorage::getString((string *)&DAT_00197368,asStack_f8);
  std::allocator<char>::allocator();
                    /* try { // try from 00158340 to 00158343 has its CatchHandler @ 00158760 */
  std::__cxx11::string::string(asStack_d0,"/userdata/reurnbg.png",aaStack_b0);
                    /* try { // try from 00158350 to 00158353 has its CatchHandler @ 00158750 */
  mmi::utils::SignatureUtil::md5sum(asStack_d0);
  std::__cxx11::string::~string(asStack_d0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
                    /* try { // try from 00158370 to 00158447 has its CatchHandler @ 001587e0 */
  bVar2 = std::operator!=(asStack_f8,"");
  if ((bVar2) && (cVar3 = std::operator==(asStack_f8,asStack_118), cVar3 != '\0')) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  puVar1 = PTR_s_Theme_00197260;
  if (bVar2) {
    this[600] = (ThemeManagerService)0x1;
  }
  else {
    uVar4 = std::__cxx11::string::c_str(asStack_f8);
    uVar5 = std::__cxx11::string::c_str(asStack_118);
    _mmi_vlog(6,puVar1,0xa3,"wallPaperBgMd5 error:%s %s",uVar4,uVar5);
    this[600] = (ThemeManagerService)0x0;
  }
  local_4 = access("/userdata/reurnbg.png",0);
  _mmi_vlog(6,PTR_s_Theme_00197260,0xa7,"access wallPaperBgMd5 :%d",local_4);
  std::allocator<char>::allocator();
                    /* try { // try from 00158460 to 00158463 has its CatchHandler @ 00158770 */
  std::__cxx11::string::string(asStack_138,"",aaStack_a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
                    /* try { // try from 00158478 to 0015847b has its CatchHandler @ 001587d0 */
  mmi::utils::MmiStorage::getString((string *)&DAT_00197388,asStack_138);
  std::allocator<char>::allocator();
                    /* try { // try from 00158494 to 00158497 has its CatchHandler @ 00158790 */
  std::__cxx11::string::string(asStack_a0,"/userdata/reurncard.png",aaStack_80);
                    /* try { // try from 001584a4 to 001584a7 has its CatchHandler @ 00158780 */
  mmi::utils::SignatureUtil::md5sum(asStack_a0);
  std::__cxx11::string::~string(asStack_a0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
                    /* try { // try from 001584c4 to 0015859b has its CatchHandler @ 001587c0 */
  bVar2 = std::operator!=(asStack_138,"");
  if ((bVar2) && (cVar3 = std::operator==(asStack_138,asStack_158), cVar3 != '\0')) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  puVar1 = PTR_s_Theme_00197260;
  if (bVar2) {
    this[0x25b] = (ThemeManagerService)0x1;
  }
  else {
    uVar4 = std::__cxx11::string::c_str(asStack_138);
    uVar5 = std::__cxx11::string::c_str(asStack_158);
    _mmi_vlog(6,puVar1,0xaf,"wallPaperCardMd5 error:%s %s",uVar4,uVar5);
    this[0x25b] = (ThemeManagerService)0x0;
  }
  mmi::datalink::IDataLinkManager::defaultDataLinkManager();
  std::shared_ptr<mmi::datalink::IDataLinkManager>::operator=
            ((shared_ptr<mmi::datalink::IDataLinkManager> *)(this + 0xd8),asStack_78);
  std::shared_ptr<mmi::datalink::IDataLinkManager>::~shared_ptr(asStack_78);
  local_58 = this;
  std::make_shared<mmi::theme::ThemeFileHandler,mmi::theme::ThemeManagerService*>(&local_58);
  std::shared_ptr<mmi::datalink::IDataLinkHandler>::operator=
            ((shared_ptr<mmi::datalink::IDataLinkHandler> *)(this + 0xf8),asStack_68);
  std::shared_ptr<mmi::theme::ThemeFileHandler>::~shared_ptr(asStack_68);
  plVar6 = (long *)std::
                   __shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0xd8));
  pcVar8 = *(code **)(*plVar6 + 0x38);
  std::shared_ptr<mmi::datalink::IDataLinkHandler>::shared_ptr(asStack_50,this + 0xf8);
                    /* try { // try from 001585ec to 001585ef has its CatchHandler @ 001587a0 */
  (*pcVar8)(plVar6,asStack_50);
  std::shared_ptr<mmi::datalink::IDataLinkHandler>::~shared_ptr(asStack_50);
  plVar6 = (long *)std::
                   __shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0xd8));
                    /* try { // try from 00158628 to 00158693 has its CatchHandler @ 001587c0 */
  local_8 = (**(code **)(*plVar6 + 0x18))(plVar6,0,&DAT_001973a8);
  _mmi_vlog(6,PTR_s_Theme_00197260,0xbc,"listenData ret:%d",local_8);
  mmi::upgrade::defaultUpgradeManager();
  std::shared_ptr<mmi::upgrade::IUpgradeManager>::operator=
            ((shared_ptr<mmi::upgrade::IUpgradeManager> *)(this + 200),asStack_40);
  std::shared_ptr<mmi::upgrade::IUpgradeManager>::~shared_ptr(asStack_40);
  local_20 = this;
  std::make_shared<mmi::theme::OtaObserver,mmi::theme::ThemeManagerService*>(&local_20);
  std::shared_ptr<mmi::theme::OtaObserver>::operator=
            ((shared_ptr<mmi::theme::OtaObserver> *)(this + 0xe8),asStack_30);
  std::shared_ptr<mmi::theme::OtaObserver>::~shared_ptr(asStack_30);
  puVar7 = (undefined8 *)
           std::
           __shared_ptr_access<mmi::upgrade::IUpgradeManager,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::upgrade::IUpgradeManager,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 200));
  pcVar8 = *(code **)*puVar7;
  std::shared_ptr<mmi::upgrade::IOtaObserver>::shared_ptr<mmi::theme::OtaObserver,void>
            (asStack_18,this + 0xe8);
                    /* try { // try from 001586e0 to 001586e3 has its CatchHandler @ 001587b0 */
  (*pcVar8)(puVar7,asStack_18);
  std::shared_ptr<mmi::upgrade::IOtaObserver>::~shared_ptr(asStack_18);
  plVar6 = (long *)std::
                   __shared_ptr_access<mmi::upgrade::IUpgradeManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::upgrade::IUpgradeManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 200));
                    /* try { // try from 0015870c to 0015870f has its CatchHandler @ 001587c0 */
  (**(code **)(*plVar6 + 0x10))(plVar6);
  std::__cxx11::string::~string(asStack_158);
  std::__cxx11::string::~string(asStack_138);
  std::__cxx11::string::~string(asStack_118);
  std::__cxx11::string::~string(asStack_f8);
  return 0;
}

