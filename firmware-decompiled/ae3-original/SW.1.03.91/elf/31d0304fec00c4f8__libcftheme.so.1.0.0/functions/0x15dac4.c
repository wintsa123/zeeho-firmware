// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::changeTheme
// address: 0x15dac4
// body: available
// range: 0x15dac4-0x15de6b inclusive
// range: 0x15df24-0x15df2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::changeTheme(bool) */

void __thiscall mmi::theme::ThemeManagerService::changeTheme(ThemeManagerService *this,bool param_1)

{
  undefined *puVar1;
  ThemeManagerService TVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  undefined8 uVar6;
  DownloadTask *this_00;
  string asStack_140 [32];
  string asStack_120 [36];
  int local_fc;
  string asStack_f8 [32];
  allocator aaStack_d8 [8];
  allocator aaStack_d0 [8];
  string asStack_c8 [32];
  string asStack_a8 [32];
  string asStack_88 [32];
  string asStack_68 [32];
  string asStack_48 [32];
  string asStack_28 [32];
  allocator aaStack_8 [6];
  char local_2;
  char local_1;
  
  local_1 = '\0';
  local_fc = 0;
  std::allocator<char>::allocator();
                    /* try { // try from 0015daf8 to 0015dafb has its CatchHandler @ 0015de7c */
  std::__cxx11::string::string(asStack_f8,"THEME_KEY",aaStack_d8);
                    /* try { // try from 0015db04 to 0015db07 has its CatchHandler @ 0015de6c */
  mmi::utils::MmiStorage::getInt32(asStack_f8,&local_fc);
  std::__cxx11::string::~string(asStack_f8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
  if (param_1) {
    if (local_fc != 0) {
      local_1 = '\x01';
    }
    std::operator+((string *)rootPaht_abi_cxx11_,(string *)themeDir1_abi_cxx11_);
                    /* try { // try from 0015dda0 to 0015dda3 has its CatchHandler @ 0015ded8 */
    deleteDirectoryNFTW(this,asStack_68);
    std::__cxx11::string::~string(asStack_68);
    std::operator+((string *)rootPaht_abi_cxx11_,(string *)themeDir2_abi_cxx11_);
                    /* try { // try from 0015ddd4 to 0015ddd7 has its CatchHandler @ 0015deec */
    deleteDirectoryNFTW(this,asStack_48);
    std::__cxx11::string::~string(asStack_48);
    this[0x25d] = (ThemeManagerService)0x0;
  }
  else {
    this[0x25d] = SUB41(local_fc,0);
    std::allocator<char>::allocator();
                    /* try { // try from 0015db54 to 0015db57 has its CatchHandler @ 0015de90 */
    std::__cxx11::string::string(asStack_140,"/userdata/",aaStack_d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
    if (this[0x25d] == (ThemeManagerService)0x2) {
      TVar2 = (ThemeManagerService)0x1;
    }
    else {
      TVar2 = (ThemeManagerService)0x2;
    }
    this[0x25d] = TVar2;
    if (this[0x25d] == (ThemeManagerService)0x1) {
                    /* try { // try from 0015dba8 to 0015dc07 has its CatchHandler @ 0015dec4 */
      std::operator+(asStack_140,"theme1/");
      std::__cxx11::string::operator=(asStack_140,asStack_c8);
      std::__cxx11::string::~string(asStack_c8);
    }
    else {
      std::operator+(asStack_140,"theme2/");
      std::__cxx11::string::operator=(asStack_140,asStack_a8);
      std::__cxx11::string::~string(asStack_a8);
    }
    std::operator+("mkdir -p \"",asStack_140);
                    /* try { // try from 0015dc1c to 0015dc1f has its CatchHandler @ 0015dea4 */
    std::operator+(asStack_88,"\"");
    std::__cxx11::string::~string(asStack_88);
    pcVar5 = (char *)std::__cxx11::string::c_str(asStack_120);
                    /* try { // try from 0015dc30 to 0015dd3f has its CatchHandler @ 0015deb4 */
    iVar4 = system(pcVar5);
    puVar1 = PTR_s_Theme_00197260;
    if (iVar4 != 0) {
      uVar6 = std::__cxx11::string::c_str(asStack_140);
      _mmi_vlog(3,puVar1,0x468,"Failed to ensure theme directory exists: %s",uVar6);
    }
    deleteDirectoryNFTW(this,asStack_140);
    local_2 = extractTar(this,(string *)(this + 0x1a8),asStack_140);
    local_1 = local_2;
    if (local_2 != '\x01') {
      deleteDirectoryNFTW(this,asStack_140);
      this[0x25c] = (ThemeManagerService)0x0;
      bVar3 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x1c8));
      if (bVar3) {
        this_00 = (DownloadTask *)
                  std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x1c8));
        DownloadTask::stop(this_00);
      }
      _mmi_vlog(3,PTR_s_Theme_00197260,0x47a,"Extract tar failed");
      uploadThemeDownloadState(this,2);
    }
    pcVar5 = (char *)std::__cxx11::string::c_str((string *)(this + 0x1a8));
    remove(pcVar5);
    std::__cxx11::string::~string(asStack_120);
    std::__cxx11::string::~string(asStack_140);
  }
  if (local_1 == '\0') {
    mmi::utils::BaseService::unregisterWakeUpLock((char)this + '\b');
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 0015de0c to 0015de0f has its CatchHandler @ 0015df10 */
    std::__cxx11::string::string(asStack_28,"THEME_KEY",aaStack_8);
                    /* try { // try from 0015de20 to 0015de23 has its CatchHandler @ 0015df00 */
    mmi::utils::MmiStorage::setInt32(asStack_28,(uint)(byte)this[0x25d]);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
    system("cf_emctl restart cf_dash");
    mmi::utils::BaseService::postMsg((int)this + 8,3);
  }
  return;
}

