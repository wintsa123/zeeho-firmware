// 功能：ThemeManagerService：处理 CPProperty 事件。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::onCPProperty
// address: 0x15a7cc
// body: available
// range: 0x15a7cc-0x15b66f inclusive
// range: 0x15b834-0x15b843 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::onCPProperty(cfcp_adv_channel_t, unsigned int,
   cfcp_adv_cmd_aid_t, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >)
    */

void __thiscall
mmi::theme::ThemeManagerService::onCPProperty
          (ThemeManagerService *this,undefined8 param_2,uint param_3,undefined8 param_4,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_5)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar5;
  long lVar6;
  char *pcVar7;
  DownloadTask *pDVar8;
  string asStack_470 [32];
  lock_guard<std::mutex> alStack_450 [8];
  undefined8 local_448;
  undefined8 local_440;
  undefined8 local_438;
  undefined8 local_430;
  undefined8 local_428;
  undefined8 local_420;
  lock_guard<std::mutex> alStack_418 [8];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_410 [32];
  vector avStack_3f0 [24];
  shared_ptr<DownloadTask> asStack_3d8 [16];
  string asStack_3c8 [32];
  string asStack_3a8 [32];
  string asStack_388 [32];
  allocator aaStack_368 [8];
  string asStack_360 [32];
  allocator aaStack_340 [8];
  string asStack_338 [32];
  allocator aaStack_318 [8];
  string asStack_310 [32];
  string asStack_2f0 [32];
  allocator aaStack_2d0 [8];
  string asStack_2c8 [32];
  allocator aaStack_2a8 [8];
  string asStack_2a0 [32];
  allocator aaStack_280 [8];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_278 [32];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_258 [32];
  FileInfo aFStack_238 [208];
  shared_ptr<DownloadTask> asStack_168 [16];
  string asStack_158 [32];
  string asStack_138 [32];
  string asStack_118 [32];
  string asStack_f8 [32];
  allocator aaStack_d8 [8];
  string asStack_d0 [32];
  string asStack_b0 [32];
  allocator aaStack_90 [8];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_88 [32];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_68 [32];
  char *local_48;
  vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *local_40;
  long local_38;
  vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *local_30;
  long local_28;
  vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *local_20;
  char local_11;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  cVar1 = (char)this;
  if (param_3 == 0x24000246) {
    mmi::utils::BaseService::registerWakeUpLock(cVar1 + '\b');
    std::lock_guard<std::mutex>::lock_guard(alStack_450,(mutex *)(this + 0x220));
    local_c = 0;
    bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x1c8));
    if ((bVar2) && (*(int *)(this + 0x1e8) == 0)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      pDVar8 = (DownloadTask *)
               std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
               operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)(this + 0x1c8));
                    /* try { // try from 0015b0fc to 0015b0ff has its CatchHandler @ 0015b7e8 */
      DownloadTask::stop(pDVar8);
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
                ((_func_decltype_nullptr *)afStack_258);
                    /* try { // try from 0015b124 to 0015b127 has its CatchHandler @ 0015b768 */
      mmi::utils::BaseService::removeMessages(this + 8,2,afStack_258);
      std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_258);
    }
    std::
    __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator*(param_5);
                    /* try { // try from 0015b148 to 0015b1af has its CatchHandler @ 0015b7e8 */
    parseThemeJson((vector *)this);
    FileInfo::operator=((FileInfo *)(this + 0x120),aFStack_238);
    FileInfo::~FileInfo(aFStack_238);
    *(undefined4 *)(this + 0x1d8) = 0;
    if (this[0x25e] == (ThemeManagerService)0x1) {
                    /* try { // try from 0015b3bc to 0015b3ef has its CatchHandler @ 0015b7e8 */
      _mmi_vlog(3,PTR_s_Theme_00197260,0x2c7,"ota state");
      uploadThemeDownloadState(this,1);
      mmi::utils::BaseService::unregisterWakeUpLock(cVar1 + '\b');
    }
    else {
      local_c = 1;
      checkThemePath_abi_cxx11_((ulong)this);
      cVar3 = std::__cxx11::string::empty((string *)(this + 0x128));
      if ((cVar3 == '\x01') || (cVar3 = std::__cxx11::string::empty(asStack_470), cVar3 == '\x01'))
      {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
                    /* try { // try from 0015b208 to 0015b243 has its CatchHandler @ 0015b7d8 */
        std::make_shared<DownloadTask>();
        std::shared_ptr<DownloadTask>::operator=
                  ((shared_ptr<DownloadTask> *)(this + 0x1c8),asStack_168);
        std::shared_ptr<DownloadTask>::~shared_ptr(asStack_168);
        pDVar8 = (DownloadTask *)
                 std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)(this + 0x1c8));
        std::__cxx11::string::string(asStack_158,(string *)(this + 0x148));
                    /* try { // try from 0015b250 to 0015b253 has its CatchHandler @ 0015b778 */
        DownloadTask::setSign(pDVar8,asStack_158);
        std::__cxx11::string::~string(asStack_158);
                    /* try { // try from 0015b270 to 0015b2ab has its CatchHandler @ 0015b7d8 */
        std::operator+(asStack_470,"usertheme_l.tar");
        std::__cxx11::string::operator=((string *)(this + 0x1a8),asStack_138);
        std::__cxx11::string::~string(asStack_138);
        pDVar8 = (DownloadTask *)
                 std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)(this + 0x1c8));
        std::__cxx11::string::string(asStack_118,(string *)(this + 0x128));
        std::allocator<char>::allocator();
                    /* try { // try from 0015b2c4 to 0015b2c7 has its CatchHandler @ 0015b7c0 */
        std::__cxx11::string::string(asStack_f8,"",aaStack_d8);
                    /* try { // try from 0015b2d4 to 0015b2d7 has its CatchHandler @ 0015b7b0 */
        std::__cxx11::string::string(asStack_d0,(string *)(this + 0x1a8));
        std::allocator<char>::allocator();
                    /* try { // try from 0015b2f0 to 0015b2f3 has its CatchHandler @ 0015b798 */
        std::__cxx11::string::string(asStack_b0,"/userdata/",aaStack_90);
                    /* try { // try from 0015b318 to 0015b31b has its CatchHandler @ 0015b788 */
        DownloadTask::start(pDVar8,asStack_118,asStack_f8,asStack_d0,asStack_b0);
        std::__cxx11::string::~string(asStack_b0);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
        std::__cxx11::string::~string(asStack_d0);
        std::__cxx11::string::~string(asStack_f8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
        std::__cxx11::string::~string(asStack_118);
        *(undefined4 *)(this + 0x250) = 0;
                    /* try { // try from 0015b364 to 0015b38f has its CatchHandler @ 0015b7d8 */
        mmi::utils::BaseService::postMsg((int)this + 8,2);
      }
      else {
        local_c = 2;
        uploadThemeDownloadState(this,2);
        mmi::utils::BaseService::unregisterWakeUpLock(cVar1 + '\b');
      }
      std::__cxx11::string::~string(asStack_470);
    }
    sendThemeFeedback(this,0xa4000246,local_c);
    std::lock_guard<std::mutex>::~lock_guard(alStack_450);
  }
  else if (param_3 < 0x24000247) {
    if (param_3 == 0x24000236) {
      std::lock_guard<std::mutex>::lock_guard(alStack_418,(mutex *)(this + 0x1f0));
                    /* try { // try from 0015a878 to 0015a94f has its CatchHandler @ 0015b740 */
      mmi::utils::BaseService::registerWakeUpLock(cVar1 + '\b');
      this[0x259] = (ThemeManagerService)0x0;
      this[0x25a] = (ThemeManagerService)0x0;
      lVar6 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::size
                        ((vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)
                         (this + 0x108));
      if (lVar6 != 0) {
        local_30 = (vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)
                   (this + 0x108);
        local_420 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::begin
                              (local_30);
        local_428 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::end
                              (local_30);
        while (bVar2 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_420,(__normal_iterator *)&local_428),
              bVar2) {
          local_38 = __gnu_cxx::
                     __normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                     ::operator*((__normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                                  *)&local_420);
          pDVar8 = (DownloadTask *)
                   std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(local_38 + 0xa8));
          DownloadTask::stop(pDVar8);
          pDVar8 = (DownloadTask *)
                   std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(local_38 + 0xa8));
          uVar4 = DownloadTask::getDownloadState(pDVar8);
          *(undefined4 *)(local_38 + 200) = uVar4;
          pDVar8 = (DownloadTask *)
                   std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(local_38 + 0xa8));
          uVar4 = DownloadTask::getProgress(pDVar8);
          *(undefined4 *)(local_38 + 0xcc) = uVar4;
          __gnu_cxx::
          __normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
          ::operator++((__normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                        *)&local_420);
        }
        uploadWallDownloadState(this);
        std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
                  ((_func_decltype_nullptr *)afStack_410);
                    /* try { // try from 0015a974 to 0015a977 has its CatchHandler @ 0015b670 */
        mmi::utils::BaseService::removeMessages(this + 8,1,afStack_410);
        std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_410);
        std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::clear
                  ((vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)
                   (this + 0x108));
      }
      local_4 = 0;
      if (this[0x25e] != (ThemeManagerService)0x1) {
        std::
        __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
        ::operator*(param_5);
                    /* try { // try from 0015a9c4 to 0015aa93 has its CatchHandler @ 0015b740 */
        parseLedJson((vector *)this);
        std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::operator=
                  ((vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)
                   (this + 0x108),avStack_3f0);
        std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::~vector
                  ((vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)avStack_3f0)
        ;
        lVar6 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::size
                          ((vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)
                           (this + 0x108));
        if (lVar6 == 0) {
          _mmi_vlog(3,PTR_s_Theme_00197260,0x26c,"Failed to parse JSON for set file");
        }
        else {
          local_4 = 1;
          local_40 = (vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)
                     (this + 0x108);
          local_430 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::begin
                                (local_40);
          local_438 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::end
                                (local_40);
          while (bVar2 = __gnu_cxx::operator!=
                                   ((__normal_iterator *)&local_430,(__normal_iterator *)&local_438)
                , bVar2) {
            local_48 = (char *)__gnu_cxx::
                               __normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                               ::operator*((__normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                                            *)&local_430);
            std::make_shared<DownloadTask>();
            std::shared_ptr<DownloadTask>::operator=
                      ((shared_ptr<DownloadTask> *)(local_48 + 0xa8),asStack_3d8);
            std::shared_ptr<DownloadTask>::~shared_ptr(asStack_3d8);
            pDVar8 = (DownloadTask *)
                     std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                     operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(local_48 + 0xa8));
            std::__cxx11::string::string(asStack_3c8,(string *)(local_48 + 0x28));
                    /* try { // try from 0015aaa0 to 0015aaa3 has its CatchHandler @ 0015b680 */
            DownloadTask::setSign(pDVar8,asStack_3c8);
            std::__cxx11::string::~string(asStack_3c8);
            if (*local_48 == '\x02') {
              if (this[0x25a] == (ThemeManagerService)0x1) {
                pDVar8 = (DownloadTask *)
                         std::
                         __shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                         operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(local_48 + 0xa8));
                    /* try { // try from 0015abc4 to 0015ac0f has its CatchHandler @ 0015b740 */
                DownloadTask::targetOver(pDVar8);
              }
              else {
                this[0x25a] = (ThemeManagerService)0x1;
                pDVar8 = (DownloadTask *)
                         std::
                         __shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                         operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(local_48 + 0xa8));
                    /* try { // try from 0015aafc to 0015aaff has its CatchHandler @ 0015b740 */
                std::__cxx11::string::string(asStack_3a8,(string *)(local_48 + 8));
                std::allocator<char>::allocator();
                    /* try { // try from 0015ab18 to 0015ab1b has its CatchHandler @ 0015b6d0 */
                std::__cxx11::string::string(asStack_388,"/userdata/reurnbg_l.png",aaStack_368);
                std::allocator<char>::allocator();
                    /* try { // try from 0015ab34 to 0015ab37 has its CatchHandler @ 0015b6b8 */
                std::__cxx11::string::string(asStack_360,"/userdata/reurnbg.png",aaStack_340);
                std::allocator<char>::allocator();
                    /* try { // try from 0015ab50 to 0015ab53 has its CatchHandler @ 0015b6a0 */
                std::__cxx11::string::string(asStack_338,"/userdata/",aaStack_318);
                    /* try { // try from 0015ab78 to 0015ab7b has its CatchHandler @ 0015b690 */
                DownloadTask::start(pDVar8,asStack_3a8,asStack_388,asStack_360,asStack_338);
                std::__cxx11::string::~string(asStack_338);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_318);
                std::__cxx11::string::~string(asStack_360);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_340);
                std::__cxx11::string::~string(asStack_388);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_368);
                std::__cxx11::string::~string(asStack_3a8);
              }
            }
            else if (this[0x259] == (ThemeManagerService)0x1) {
              pDVar8 = (DownloadTask *)
                       std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(local_48 + 0xa8));
                    /* try { // try from 0015acd4 to 0015adbf has its CatchHandler @ 0015b740 */
              DownloadTask::targetOver(pDVar8);
            }
            else {
              this[0x259] = (ThemeManagerService)0x1;
              pDVar8 = (DownloadTask *)
                       std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(local_48 + 0xa8));
              std::__cxx11::string::string(asStack_310,(string *)(local_48 + 8));
              std::allocator<char>::allocator();
                    /* try { // try from 0015ac28 to 0015ac2b has its CatchHandler @ 0015b728 */
              std::__cxx11::string::string(asStack_2f0,"/userdata/reurncard_l.png",aaStack_2d0);
              std::allocator<char>::allocator();
                    /* try { // try from 0015ac44 to 0015ac47 has its CatchHandler @ 0015b710 */
              std::__cxx11::string::string(asStack_2c8,"/userdata/reurncard.png",aaStack_2a8);
              std::allocator<char>::allocator();
                    /* try { // try from 0015ac60 to 0015ac63 has its CatchHandler @ 0015b6f8 */
              std::__cxx11::string::string(asStack_2a0,"/userdata/",aaStack_280);
                    /* try { // try from 0015ac88 to 0015ac8b has its CatchHandler @ 0015b6e8 */
              DownloadTask::start(pDVar8,asStack_310,asStack_2f0,asStack_2c8,asStack_2a0);
              std::__cxx11::string::~string(asStack_2a0);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_280);
              std::__cxx11::string::~string(asStack_2c8);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_2a8);
              std::__cxx11::string::~string(asStack_2f0);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_2d0);
              std::__cxx11::string::~string(asStack_310);
            }
            __gnu_cxx::
            __normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
            ::operator++((__normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                          *)&local_430);
          }
          if (this[0x25a] != (ThemeManagerService)0x1) {
            this[600] = (ThemeManagerService)0x0;
            defaultWallpaperBg(this);
          }
          if (this[0x259] != (ThemeManagerService)0x1) {
            this[0x25b] = (ThemeManagerService)0x0;
            defaultWallpaperCard(this);
          }
        }
      }
      sendThemeFeedback(this,0xa4000236,local_4);
      lVar6 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::size
                        ((vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)
                         (this + 0x108));
      if (lVar6 == 0) {
        mmi::utils::BaseService::unregisterWakeUpLock(cVar1 + '\b');
      }
      else {
        *(undefined4 *)(this + 0x254) = 0;
        mmi::utils::BaseService::postMsg((int)this + 8,1);
      }
      std::lock_guard<std::mutex>::~lock_guard(alStack_418);
    }
    else if (param_3 == 0x24000237) {
      mmi::utils::BaseService::registerWakeUpLock(cVar1 + '\b');
      pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      lVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
      if ((lVar6 == 0) || (this[0x25e] == (ThemeManagerService)0x1)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        pcVar7 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar5,0);
        local_11 = *pcVar7;
        _mmi_vlog(6,PTR_s_Theme_00197260,0x27c,"ADV_PID_RESET_DASH_WALLPAPER: %d",local_11);
        lVar6 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::size
                          ((vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)
                           (this + 0x108));
        if (lVar6 != 0) {
          local_20 = (vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)
                     (this + 0x108);
          local_440 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::begin
                                (local_20);
          local_448 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::end
                                (local_20);
          while (bVar2 = __gnu_cxx::operator!=
                                   ((__normal_iterator *)&local_440,(__normal_iterator *)&local_448)
                , bVar2) {
            local_28 = __gnu_cxx::
                       __normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                       ::operator*((__normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                                    *)&local_440);
            pDVar8 = (DownloadTask *)
                     std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                     operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(local_28 + 0xa8));
            DownloadTask::stop(pDVar8);
            pDVar8 = (DownloadTask *)
                     std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                     operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(local_28 + 0xa8));
            uVar4 = DownloadTask::getDownloadState(pDVar8);
            *(undefined4 *)(local_28 + 200) = uVar4;
            pDVar8 = (DownloadTask *)
                     std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                     operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(local_28 + 0xa8));
            uVar4 = DownloadTask::getProgress(pDVar8);
            *(undefined4 *)(local_28 + 0xcc) = uVar4;
            __gnu_cxx::
            __normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
            ::operator++((__normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                          *)&local_440);
          }
          uploadWallDownloadState(this);
          std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
                    ((_func_decltype_nullptr *)afStack_278);
                    /* try { // try from 0015af50 to 0015af53 has its CatchHandler @ 0015b754 */
          mmi::utils::BaseService::removeMessages(this + 8,1,afStack_278);
          std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_278);
          std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::clear
                    ((vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)
                     (this + 0x108));
        }
        local_8 = 1;
        if (local_11 == '\x01') {
          this[0x25b] = (ThemeManagerService)0x0;
        }
        else if (local_11 == '\x02') {
          this[600] = (ThemeManagerService)0x0;
        }
        else if (local_11 == '\0') {
          this[600] = (ThemeManagerService)0x0;
          this[0x25b] = (ThemeManagerService)0x0;
        }
        else {
          local_8 = 0;
          _mmi_vlog(4,PTR_s_Theme_00197260,0x296,"Unknown resetType: %d",local_11);
        }
        if (this[600] != (ThemeManagerService)0x1) {
          defaultWallpaperBg(this);
        }
        if (this[0x25b] != (ThemeManagerService)0x1) {
          defaultWallpaperCard(this);
        }
        sendThemeFeedback(this,0xa4000237,local_8);
      }
      else {
        _mmi_vlog(3,PTR_s_Theme_00197260,0x2a3,"ADV_PID_RESET_DASH_WALLPAPER data error");
        sendThemeFeedback(this,0xa4000237,0);
      }
      mmi::utils::BaseService::unregisterWakeUpLock(cVar1 + '\b');
    }
  }
  else if (param_3 == 0x24000247) {
    mmi::utils::BaseService::registerWakeUpLock(cVar1 + '\b');
    _mmi_vlog(3,PTR_s_Theme_00197260,0x2d1,"ADV_PID_RESET_DASH_THEME data");
    local_10 = 0;
    if (this[0x25e] != (ThemeManagerService)0x1) {
      bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x1c8));
      if ((bVar2) && (*(int *)(this + 0x1e8) == 0)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        pDVar8 = (DownloadTask *)
                 std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)(this + 0x1c8));
        DownloadTask::stop(pDVar8);
        this[0x1dc] = (ThemeManagerService)0x0;
        std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
                  ((_func_decltype_nullptr *)afStack_88);
                    /* try { // try from 0015b4cc to 0015b4cf has its CatchHandler @ 0015b7fc */
        mmi::utils::BaseService::removeMessages(this + 8,2,afStack_88);
        std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_88);
      }
      local_10 = 1;
      changeTheme(this,true);
    }
    sendThemeFeedback(this,0xa4000247,local_10);
    mmi::utils::BaseService::unregisterWakeUpLock(cVar1 + '\b');
  }
  else if (param_3 == 0x24000259) {
    if (this[0x25c] == (ThemeManagerService)0x1) {
      sendThemeFeedback(this,0xa4000259,0);
    }
    else {
      std::
      __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
      ::operator*(param_5);
      getCancelJobId_abi_cxx11_((vector *)this);
      bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x1c8));
      if ((bVar2) && (cVar3 = std::operator==(asStack_470,(string *)(this + 0x168)), cVar3 != '\0'))
      {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
                    /* try { // try from 0015b5b0 to 0015b5c3 has its CatchHandler @ 0015b820 */
        _mmi_vlog(6,PTR_s_Theme_00197260,0x2e8,"cancel theme task");
        pDVar8 = (DownloadTask *)
                 std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)(this + 0x1c8));
        DownloadTask::stop(pDVar8);
        this[0x1dc] = (ThemeManagerService)0x0;
        std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
                  ((_func_decltype_nullptr *)afStack_68);
                    /* try { // try from 0015b5f0 to 0015b5f3 has its CatchHandler @ 0015b810 */
        mmi::utils::BaseService::removeMessages(this + 8,2,afStack_68);
        std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_68);
      }
      else {
                    /* try { // try from 0015b620 to 0015b637 has its CatchHandler @ 0015b820 */
        _mmi_vlog(3,PTR_s_Theme_00197260,0x2ee,"this task not cancle task");
      }
      sendThemeFeedback(this,0xa4000259,1);
      std::__cxx11::string::~string(asStack_470);
    }
    mmi::utils::BaseService::unregisterWakeUpLock(cVar1 + '\b');
  }
  return;
}

