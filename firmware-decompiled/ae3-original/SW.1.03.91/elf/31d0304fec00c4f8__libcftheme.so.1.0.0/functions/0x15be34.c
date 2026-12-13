// 功能：ThemeManagerService：处理 RpcRequest 事件。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::onRpcRequest
// address: 0x15be34
// body: available
// range: 0x15be34-0x15c2d7 inclusive
// range: 0x15c3ac-0x15c3b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::onRpcRequest(std::__cxx11::string const&, unsigned int, unsigned
   int, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

undefined8
mmi::theme::ThemeManagerService::onRpcRequest
          (ThemeManagerService *param_1,undefined8 param_2,uint param_3,undefined8 param_4,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_5)

{
  undefined *puVar1;
  bool bVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined1 *puVar6;
  char *pcVar7;
  DownloadTask *this;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_130 [20];
  int local_11c;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_118 [16];
  string asStack_108 [32];
  string asStack_e8 [32];
  string asStack_c8 [32];
  allocator aaStack_a8 [8];
  string asStack_a0 [32];
  string asStack_80 [32];
  string asStack_60 [32];
  string asStack_40 [32];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_20 [32];
  
  if (param_3 == 0x66) {
    changeTheme(param_1,true);
  }
  else if (param_3 < 0x67) {
    if (param_3 == 0x65) {
      _mmi_vlog(6,PTR_s_Theme_00197260,0x359,"reset wallpater");
      param_1[600] = (ThemeManagerService)0x0;
      param_1[0x25b] = (ThemeManagerService)0x0;
      defaultWallpaperBg(param_1);
      defaultWallpaperCard(param_1);
      local_11c = 4;
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,int>(&local_11c);
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_130);
      puVar4 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
      *puVar4 = 1;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_118,a_Stack_130);
                    /* try { // try from 0015bf3c to 0015bf3f has its CatchHandler @ 0015c2d8 */
      mmi::utils::BaseService::setProperty(param_1 + 8,3,0x620100c7,0,asStack_118,0);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_118);
                    /* try { // try from 0015bf68 to 0015bf6b has its CatchHandler @ 0015c2e8 */
      _mmi_vlog(6,PTR_s_Theme_00197260,0x363,"ADV_PID_VCDM_RESTORE_FACTORY_SETTINGS_EVENT send");
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_130
                );
    }
  }
  else if (param_3 == 0x67) {
    if (param_1[0x25c] == (ThemeManagerService)0x1) {
      param_1[0x25c] = (ThemeManagerService)0x0;
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      lVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
      puVar1 = PTR_s_Theme_00197260;
      if (lVar5 != 0) {
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        puVar6 = (undefined1 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar3,0);
        _mmi_vlog(3,puVar1,0x374,"use result %d",*puVar6);
        pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        pcVar7 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar3,0);
        if (*pcVar7 == '\0') {
          _mmi_vlog(3,PTR_s_Theme_00197260,0x376,"theme user state fail");
          bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(param_1 + 0x1c8));
          if (bVar2) {
            this = (DownloadTask *)
                   std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(param_1 + 0x1c8));
            DownloadTask::stop(this);
          }
          param_1[0x1dc] = (ThemeManagerService)0x0;
          if (param_1[0x25d] == (ThemeManagerService)0x1) {
            std::operator+((string *)rootPaht_abi_cxx11_,(string *)themeDir1_abi_cxx11_);
                    /* try { // try from 0015c0f0 to 0015c0f3 has its CatchHandler @ 0015c2fc */
            deleteDirectoryNFTW(param_1,asStack_108);
            std::__cxx11::string::~string(asStack_108);
          }
          else {
            std::operator+((string *)rootPaht_abi_cxx11_,(string *)themeDir2_abi_cxx11_);
                    /* try { // try from 0015c128 to 0015c12b has its CatchHandler @ 0015c310 */
            deleteDirectoryNFTW(param_1,asStack_e8);
            std::__cxx11::string::~string(asStack_e8);
          }
        }
        else {
          std::allocator<char>::allocator();
                    /* try { // try from 0015c150 to 0015c153 has its CatchHandler @ 0015c334 */
          std::__cxx11::string::string(asStack_c8,"THEME_KEY",aaStack_a8);
                    /* try { // try from 0015c164 to 0015c167 has its CatchHandler @ 0015c324 */
          mmi::utils::MmiStorage::setInt32(asStack_c8,(uint)(byte)param_1[0x25d]);
          std::__cxx11::string::~string(asStack_c8);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
          param_1[0x1dc] = (ThemeManagerService)0x1;
          if (param_1[0x25d] == (ThemeManagerService)0x0) {
            std::operator+((string *)rootPaht_abi_cxx11_,(string *)themeDir1_abi_cxx11_);
                    /* try { // try from 0015c1bc to 0015c1bf has its CatchHandler @ 0015c348 */
            deleteDirectoryNFTW(param_1,asStack_a0);
            std::__cxx11::string::~string(asStack_a0);
            std::operator+((string *)rootPaht_abi_cxx11_,(string *)themeDir2_abi_cxx11_);
                    /* try { // try from 0015c1f0 to 0015c1f3 has its CatchHandler @ 0015c35c */
            deleteDirectoryNFTW(param_1,asStack_80);
            std::__cxx11::string::~string(asStack_80);
          }
          else if (param_1[0x25d] == (ThemeManagerService)0x1) {
            std::operator+((string *)rootPaht_abi_cxx11_,(string *)themeDir2_abi_cxx11_);
                    /* try { // try from 0015c238 to 0015c23b has its CatchHandler @ 0015c370 */
            deleteDirectoryNFTW(param_1,asStack_60);
            std::__cxx11::string::~string(asStack_60);
          }
          else {
            std::operator+((string *)rootPaht_abi_cxx11_,(string *)themeDir1_abi_cxx11_);
                    /* try { // try from 0015c270 to 0015c273 has its CatchHandler @ 0015c384 */
            deleteDirectoryNFTW(param_1,asStack_40);
            std::__cxx11::string::~string(asStack_40);
          }
        }
        uploadThemeDownloadState(param_1,0);
      }
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
                ((_func_decltype_nullptr *)afStack_20);
                    /* try { // try from 0015c2ac to 0015c2af has its CatchHandler @ 0015c398 */
      mmi::utils::BaseService::removeMessages(param_1 + 8,3,afStack_20);
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_20);
      mmi::utils::BaseService::unregisterWakeUpLock((char)param_1 + '\b');
    }
    else {
      _mmi_vlog(6,PTR_s_Theme_00197260,0x36e,"no wait state");
    }
  }
  return 0;
}

