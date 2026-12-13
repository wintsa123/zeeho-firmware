// 功能：ThemeManagerService：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::onMessageReceived
// address: 0x158f60
// body: available
// range: 0x158f60-0x159b7f inclusive
// range: 0x159d94-0x159da7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::theme::ThemeManagerService::onMessageReceived
          (ThemeManagerService *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  char cVar1;
  undefined *puVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  FileInfo *pFVar8;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined1 *puVar9;
  DownloadTask *pDVar10;
  Message *this_01;
  undefined8 uVar11;
  string *psVar12;
  long *plVar13;
  code *pcVar14;
  string asStack_458 [32];
  FileInfo local_438 [40];
  string asStack_410 [160];
  int local_370;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_368 [20];
  undefined4 local_354;
  uint local_34c;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_348 [16];
  undefined8 local_338;
  undefined8 uStack_330;
  undefined4 local_324;
  undefined4 local_320;
  uint local_31c;
  lock_guard<std::mutex> alStack_318 [8];
  undefined8 local_310;
  undefined8 local_308;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_300 [16];
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  lock_guard<std::mutex> alStack_2c0 [12];
  int local_2b4;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_2b0 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_2a0 [16];
  string asStack_290 [32];
  allocator aaStack_270 [8];
  string asStack_268 [32];
  allocator aaStack_248 [8];
  string asStack_240 [32];
  allocator aaStack_220 [8];
  string asStack_218 [32];
  allocator aaStack_1f8 [8];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_1f0 [32];
  FileInfo aFStack_1d0 [208];
  undefined8 local_100;
  undefined8 local_f8;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_f0 [16];
  string asStack_e0 [32];
  allocator aaStack_c0 [8];
  string asStack_b8 [32];
  allocator aaStack_98 [8];
  string asStack_90 [32];
  allocator aaStack_70 [8];
  undefined8 local_68;
  undefined8 local_60;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_58 [16];
  long local_48;
  long local_40;
  vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *local_38;
  vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *local_30;
  long local_28;
  vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *local_20;
  vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *local_18;
  int local_c;
  undefined4 local_8;
  undefined1 local_4;
  char local_3;
  char local_2;
  char local_1;
  
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar5 = mmi::utils::Message::what();
  cVar1 = (char)this;
  if (uVar5 == 3) {
    this[0x25c] = (ThemeManagerService)0x0;
    bVar3 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x1c8));
    if (bVar3) {
      pDVar10 = (DownloadTask *)
                std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(this + 0x1c8));
      DownloadTask::stop(pDVar10);
    }
    this[0x1dc] = (ThemeManagerService)0x0;
    uploadThemeDownloadState(this,0);
    mmi::utils::BaseService::unregisterWakeUpLock(cVar1 + '\b');
    return;
  }
  if (3 < uVar5) {
    if (uVar5 == 5) {
      this[0x25c] = (ThemeManagerService)0x1;
      changeTheme(this,false);
      return;
    }
    if (4 < uVar5) {
      if (uVar5 != 6) {
        return;
      }
      mmi::utils::BaseService::registerWakeUpLock(cVar1 + '\b');
      psVar12 = (string *)
                std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 001599c0 to 001599c3 has its CatchHandler @ 00159d04 */
      std::__cxx11::string::string(asStack_e0,"src",aaStack_c0);
                    /* try { // try from 001599d8 to 001599db has its CatchHandler @ 00159cf4 */
      mmi::utils::Message::findInt32(psVar12,(int *)asStack_e0);
      std::__cxx11::string::~string(asStack_e0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
      psVar12 = (string *)
                std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 00159a10 to 00159a13 has its CatchHandler @ 00159d28 */
      std::__cxx11::string::string(asStack_b8,"pid",aaStack_98);
                    /* try { // try from 00159a28 to 00159a2b has its CatchHandler @ 00159d18 */
      mmi::utils::Message::findInt32(psVar12,(int *)asStack_b8);
      std::__cxx11::string::~string(asStack_b8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
      psVar12 = (string *)
                std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 00159a60 to 00159a63 has its CatchHandler @ 00159d4c */
      std::__cxx11::string::string(asStack_90,"seq",aaStack_70);
                    /* try { // try from 00159a78 to 00159a7b has its CatchHandler @ 00159d3c */
      mmi::utils::Message::findInt32(psVar12,(int *)asStack_90);
      std::__cxx11::string::~string(asStack_90);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
      local_4 = 0;
      if (this[0x25e] == (ThemeManagerService)0x0) {
        local_4 = 0xfc;
      }
      else {
        changeTheme(this,true);
      }
      backResult_abi_cxx11_(local_438,this,local_4);
      local_68 = std::__cxx11::string::begin((string *)local_438);
      local_60 = std::__cxx11::string::end((string *)local_438);
                    /* try { // try from 00159af8 to 00159afb has its CatchHandler @ 00159d80 */
      std::
      make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
                ((__normal_iterator *)&local_68,(__normal_iterator *)&local_60);
      plVar13 = (long *)std::
                        __shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(this + 0xd8));
      pcVar14 = *(code **)(*plVar13 + 0x30);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_58,asStack_368);
                    /* try { // try from 00159b48 to 00159b4b has its CatchHandler @ 00159d60 */
      (*pcVar14)(plVar13,local_34c & 0xff,local_354,asStack_58);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_58);
                    /* try { // try from 00159b60 to 00159b63 has its CatchHandler @ 00159d70 */
      mmi::utils::BaseService::unregisterWakeUpLock(cVar1 + '\b');
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_368);
      std::__cxx11::string::~string((string *)local_438);
      return;
    }
    mmi::utils::BaseService::registerWakeUpLock(cVar1 + '\b');
    psVar12 = (string *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0015958c to 0015958f has its CatchHandler @ 00159c04 */
    std::__cxx11::string::string(asStack_290,"src",aaStack_270);
                    /* try { // try from 001595a4 to 001595a7 has its CatchHandler @ 00159bf4 */
    mmi::utils::Message::findInt32(psVar12,(int *)asStack_290);
    std::__cxx11::string::~string(asStack_290);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_270);
    psVar12 = (string *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 001595dc to 001595df has its CatchHandler @ 00159c28 */
    std::__cxx11::string::string(asStack_268,"pid",aaStack_248);
                    /* try { // try from 001595f4 to 001595f7 has its CatchHandler @ 00159c18 */
    mmi::utils::Message::findInt32(psVar12,(int *)asStack_268);
    std::__cxx11::string::~string(asStack_268);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_248);
    psVar12 = (string *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 0015962c to 0015962f has its CatchHandler @ 00159c4c */
    std::__cxx11::string::string(asStack_240,"seq",aaStack_220);
                    /* try { // try from 00159644 to 00159647 has its CatchHandler @ 00159c3c */
    mmi::utils::Message::findInt32(psVar12,(int *)asStack_240);
    std::__cxx11::string::~string(asStack_240);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_220);
    local_338 = 0;
    uStack_330 = 0;
    this_01 = (Message *)
              std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(param_2);
    std::allocator<char>::allocator();
                    /* try { // try from 00159684 to 00159687 has its CatchHandler @ 00159c70 */
    std::__cxx11::string::string(asStack_218,"data",aaStack_1f8);
                    /* try { // try from 0015969c to 0015969f has its CatchHandler @ 00159c60 */
    utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (this_01,asStack_218,(shared_ptr *)&local_338);
    std::__cxx11::string::~string(asStack_218);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1f8);
    local_3 = '\0';
    if (this[0x25e] == (ThemeManagerService)0x1) {
      local_3 = -4;
    }
    else {
      bVar3 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x1c8));
      if ((bVar3) && (*(int *)(this + 0x1e8) == 0)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        pDVar10 = (DownloadTask *)
                  std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x1c8));
                    /* try { // try from 00159718 to 0015971b has its CatchHandler @ 00159ce0 */
        DownloadTask::stop(pDVar10);
        std::function<bool(std::shared_ptr<mmi::utils::Message>)>::function
                  ((_func_decltype_nullptr *)afStack_1f0);
                    /* try { // try from 00159740 to 00159743 has its CatchHandler @ 00159c80 */
        mmi::utils::BaseService::removeMessages(this + 8,2,afStack_1f0);
        std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_1f0);
      }
      std::
      __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
      ::operator*((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   *)&local_338);
                    /* try { // try from 00159764 to 001597ab has its CatchHandler @ 00159ce0 */
      parseThemeJson((vector *)this);
      FileInfo::operator=((FileInfo *)(this + 0x120),aFStack_1d0);
      FileInfo::~FileInfo(aFStack_1d0);
      *(undefined4 *)(this + 0x1d8) = 1;
      checkThemePath_abi_cxx11_((ulong)this);
      cVar4 = std::__cxx11::string::empty(asStack_458);
      if (cVar4 == '\x01') {
        local_3 = -3;
      }
      else {
                    /* try { // try from 001597dc to 001597df has its CatchHandler @ 00159ca0 */
        std::operator+(asStack_458,"usertheme_l.tar");
                    /* try { // try from 001597ec to 00159873 has its CatchHandler @ 00159c90 */
        std::__cxx11::string::operator=((string *)(this + 0x1a8),(string *)local_438);
        plVar13 = (long *)std::
                          __shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator->((__shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                        *)(this + 0xd8));
        local_8 = (**(code **)(*plVar13 + 0x10))
                            (plVar13,local_31c & 0xff,local_320,0x6400000,local_438);
        puVar2 = PTR_s_Theme_00197260;
        uVar11 = std::__cxx11::string::c_str((string *)local_438);
        _mmi_vlog(6,puVar2,0x182,"receiveFile ret=%d %s",local_8,uVar11);
        std::__cxx11::string::~string((string *)local_438);
      }
      std::__cxx11::string::~string(asStack_458);
    }
                    /* try { // try from 001598ac to 001598af has its CatchHandler @ 00159ce0 */
    backResult_abi_cxx11_(local_438,this,local_3);
    local_100 = std::__cxx11::string::begin((string *)local_438);
    local_f8 = std::__cxx11::string::end((string *)local_438);
                    /* try { // try from 001598d8 to 001598db has its CatchHandler @ 00159cd0 */
    std::
    make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
              ((__normal_iterator *)&local_100,(__normal_iterator *)&local_f8);
    plVar13 = (long *)std::
                      __shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(this + 0xd8));
    pcVar14 = *(code **)(*plVar13 + 0x30);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_f0,asStack_348);
                    /* try { // try from 00159928 to 0015992b has its CatchHandler @ 00159cb0 */
    (*pcVar14)(plVar13,local_31c & 0xff,local_324,asStack_f0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_f0);
    if (local_3 != '\0') {
                    /* try { // try from 0015994c to 0015994f has its CatchHandler @ 00159cc0 */
      mmi::utils::BaseService::unregisterWakeUpLock(cVar1 + '\b');
    }
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_348);
    std::__cxx11::string::~string((string *)local_438);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_338);
    return;
  }
  if (uVar5 == 1) {
    std::lock_guard<std::mutex>::lock_guard(alStack_2c0,(mutex *)(this + 0x1f0));
    local_18 = (vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)(this + 0x108);
    local_2c8 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::begin
                          (local_18);
    local_2d0 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::end
                          (local_18);
    while (bVar3 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_2c8,(__normal_iterator *)&local_2d0),
          bVar3) {
      local_48 = __gnu_cxx::
                 __normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                 ::operator*((__normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                              *)&local_2c8);
      pDVar10 = (DownloadTask *)
                std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(local_48 + 0xa8));
                    /* try { // try from 0015902c to 0015906b has its CatchHandler @ 00159bcc */
      uVar7 = DownloadTask::getDownloadState(pDVar10);
      *(undefined4 *)(local_48 + 200) = uVar7;
      pDVar10 = (DownloadTask *)
                std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(local_48 + 0xa8));
      uVar7 = DownloadTask::getProgress(pDVar10);
      *(undefined4 *)(local_48 + 0xcc) = uVar7;
      __gnu_cxx::
      __normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
      ::operator++((__normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                    *)&local_2c8);
    }
    uploadWallDownloadState(this);
    local_1 = '\x01';
    local_2 = '\x01';
    local_20 = (vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)(this + 0x108);
    local_2d8 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::begin
                          (local_20);
    local_2e0 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::end
                          (local_20);
    do {
      bVar3 = __gnu_cxx::operator!=((__normal_iterator *)&local_2d8,(__normal_iterator *)&local_2e0)
      ;
      if (!bVar3) {
LAB_00159100:
        if (local_2 != '\0') {
          local_30 = (vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)
                     (this + 0x108);
          local_2e8 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::begin
                                (local_30);
          local_2f0 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::end
                                (local_30);
          while (bVar3 = __gnu_cxx::operator!=
                                   ((__normal_iterator *)&local_2e8,(__normal_iterator *)&local_2f0)
                , bVar3) {
            pFVar8 = (FileInfo *)
                     __gnu_cxx::
                     __normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                     ::operator*((__normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                                  *)&local_2e8);
                    /* try { // try from 00159158 to 0015915b has its CatchHandler @ 00159bc4 */
            FileInfo::FileInfo(local_438,pFVar8);
            local_2b4 = 1;
                    /* try { // try from 00159170 to 00159173 has its CatchHandler @ 00159bb0 */
            std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,int>
                      (&local_2b4);
            this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                      std::
                      __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator*(a_Stack_300);
            puVar9 = (undefined1 *)
                     std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](this_00,0)
            ;
            *puVar9 = 1;
            if (local_438[0] == (FileInfo)0x2) {
              this[600] = (ThemeManagerService)0x1;
                    /* try { // try from 001591b8 to 001591bb has its CatchHandler @ 00159ba0 */
              mmi::utils::MmiStorage::setString((string *)&DAT_00197368,asStack_410);
              std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                        (asStack_2b0,a_Stack_300);
                    /* try { // try from 001591e0 to 001591e3 has its CatchHandler @ 00159b80 */
              mmi::utils::BaseService::notifyClients(this + 8,2,asStack_2b0);
              std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                        (asStack_2b0);
            }
            else if (local_370 == 1) {
              this[0x25b] = (ThemeManagerService)0x1;
                    /* try { // try from 00159218 to 0015921b has its CatchHandler @ 00159ba0 */
              mmi::utils::MmiStorage::setString((string *)&DAT_00197388,asStack_410);
              std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                        (asStack_2a0,a_Stack_300);
                    /* try { // try from 00159240 to 00159243 has its CatchHandler @ 00159b90 */
              mmi::utils::BaseService::notifyClients(this + 8,3,asStack_2a0);
              std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                        (asStack_2a0);
            }
            std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                      ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                       a_Stack_300);
            FileInfo::~FileInfo(local_438);
            __gnu_cxx::
            __normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
            ::operator++((__normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                          *)&local_2e8);
          }
        }
        if (local_1 == '\x01') {
          std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::clear
                    ((vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)
                     (this + 0x108));
          mmi::utils::BaseService::unregisterWakeUpLock(cVar1 + '\b');
          _mmi_vlog(6,PTR_s_Theme_00197260,0x13b,"download task is completed upload");
        }
        else {
          *(int *)(this + 0x254) = *(int *)(this + 0x254) + 1;
          if (*(int *)(this + 0x254) < 0x118) {
            mmi::utils::BaseService::postMsg((int)this + 8,1);
          }
          else {
            local_38 = (vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)
                       (this + 0x108);
            local_308 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::
                        begin(local_38);
            local_310 = std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::end
                                  (local_38);
            while (bVar3 = __gnu_cxx::operator!=
                                     ((__normal_iterator *)&local_308,
                                      (__normal_iterator *)&local_310), bVar3) {
              local_40 = __gnu_cxx::
                         __normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                         ::operator*((__normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                                      *)&local_308);
              pDVar10 = (DownloadTask *)
                        std::
                        __shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
                        operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)(local_40 + 0xa8));
                    /* try { // try from 001592f4 to 0015936b has its CatchHandler @ 00159bcc */
              DownloadTask::stop(pDVar10);
              __gnu_cxx::
              __normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
              ::operator++((__normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                            *)&local_308);
            }
            std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>::clear
                      ((vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>> *)
                       (this + 0x108));
          }
        }
        std::lock_guard<std::mutex>::~lock_guard(alStack_2c0);
        return;
      }
      local_28 = __gnu_cxx::
                 __normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                 ::operator*((__normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                              *)&local_2d8);
      if (*(int *)(local_28 + 200) == 0) {
        local_1 = '\0';
        local_2 = '\0';
        goto LAB_00159100;
      }
      if (*(int *)(local_28 + 200) == 3) {
        local_2 = '\0';
      }
      __gnu_cxx::
      __normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
      ::operator++((__normal_iterator<mmi::theme::FileInfo*,std::vector<mmi::theme::FileInfo,std::allocator<mmi::theme::FileInfo>>>
                    *)&local_2d8);
    } while( true );
  }
  if (uVar5 != 2) {
    return;
  }
  std::lock_guard<std::mutex>::lock_guard(alStack_318,(mutex *)(this + 0x220));
  *(int *)(this + 0x250) = *(int *)(this + 0x250) + 1;
  if (0x117 < *(int *)(this + 0x250)) {
    pDVar10 = (DownloadTask *)
              std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false> *
                         )(this + 0x1c8));
                    /* try { // try from 001593bc to 001594ef has its CatchHandler @ 00159be0 */
    iVar6 = DownloadTask::getDownloadState(pDVar10);
    if (iVar6 == 0) {
      bVar3 = true;
      goto LAB_001593d4;
    }
  }
  bVar3 = false;
LAB_001593d4:
  if (bVar3) {
    pDVar10 = (DownloadTask *)
              std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false> *
                         )(this + 0x1c8));
    DownloadTask::stop(pDVar10);
  }
  pDVar10 = (DownloadTask *)
            std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false> *)
                       (this + 0x1c8));
  local_c = DownloadTask::getDownloadState(pDVar10);
  puVar2 = PTR_s_Theme_00197260;
  if (local_c == 1) {
    this[0x25c] = (ThemeManagerService)0x1;
    changeTheme(this,false);
  }
  else if (local_c == 0) {
    pDVar10 = (DownloadTask *)
              std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false> *
                         )(this + 0x1c8));
    uVar7 = DownloadTask::getProgress(pDVar10);
    _mmi_vlog(6,puVar2,0x14f,"current_pro %d lastPro %d",uVar7,*(undefined4 *)(this + 0x1ec));
    pDVar10 = (DownloadTask *)
              std::__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<DownloadTask,(__gnu_cxx::_Lock_policy)2,false,false> *
                         )(this + 0x1c8));
    iVar6 = DownloadTask::getProgress(pDVar10);
    if (iVar6 != *(int *)(this + 0x1ec)) {
      uploadThemeDownloadState(this,0);
    }
    mmi::utils::BaseService::postMsg((int)this + 8,2);
  }
  else {
    uploadThemeDownloadState(this,0);
    mmi::utils::BaseService::unregisterWakeUpLock(cVar1 + '\b');
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_318);
  return;
}

