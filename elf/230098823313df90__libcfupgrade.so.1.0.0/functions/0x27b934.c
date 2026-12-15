// 功能：功能未能确认；记录 mmi_upgrade 日志“download all files success”。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::downloadInThread
// address: 0x27b934
// body: available
// range: 0x27b934-0x27c2cb inclusive
// range: 0x27c41c-0x27c42b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::downloadInThread(mmi::upgrade::IUpgradeService*) */

void mmi::upgrade::UpgradeService::downloadInThread(IUpgradeService *param_1)

{
  string *psVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  string *this;
  DownloadProgressAggregator *pDVar6;
  string asStack_408 [32];
  lock_guard<std::mutex> alStack_3e8 [8];
  undefined8 local_3e0;
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined8 local_3c8;
  undefined8 local_3c0;
  undefined8 local_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  undefined8 local_3a0;
  undefined8 local_398;
  IUpgradeService *local_390;
  string asStack_388 [32];
  undefined4 local_368;
  int local_364;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_360 [48];
  undefined8 local_330;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_328 [48];
  string asStack_2f8 [32];
  undefined4 local_2d8;
  int local_2d4;
  string asStack_2c0 [32];
  string asStack_2a0 [48];
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
  avStack_270 [24];
  IUpgradeService *local_258;
  IUpgradeService *local_250;
  unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
  auStack_248 [8];
  function<void(int,int,unsigned_int,std::__cxx11::string_const&)> afStack_240 [32];
  undefined1 auStack_220 [96];
  undefined8 local_1c0;
  int local_1b4;
  string asStack_1b0 [32];
  string asStack_190 [32];
  allocator aaStack_170 [8];
  string asStack_168 [32];
  string asStack_148 [32];
  allocator aaStack_128 [8];
  string asStack_120 [32];
  function<bool()> afStack_100 [32];
  function<bool()> afStack_e0 [32];
  function<bool()> afStack_c0 [32];
  function<bool()> afStack_a0 [32];
  long local_80;
  vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
  *local_78;
  long local_70;
  long local_68;
  char local_59;
  PackageFileInfo *local_58;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_50;
  long local_48;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_40;
  undefined4 local_34;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_30;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_28;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  long local_10;
  int local_4;
  
  local_4 = 0;
  local_258 = param_1;
  local_250 = param_1;
  snapshotPackageInfo();
                    /* try { // try from 0027b988 to 0027b9b7 has its CatchHandler @ 0027c408 */
  std::__cxx11::string::operator=((string *)(param_1 + 0x7f0),asStack_2a0);
  std::__cxx11::string::operator=((string *)(param_1 + 0x810),asStack_2c0);
  std::__cxx11::string::string(asStack_2f8,asStack_2a0);
  local_18 = local_2d8;
  local_1c = local_2d4 * 0x3c;
  local_10 = 0;
  local_28 = avStack_270;
  local_398 = std::
              vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
              begin(local_28);
  local_3a0 = std::
              vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
              end(local_28);
  while (bVar2 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_398,(__normal_iterator *)&local_3a0), bVar2)
  {
    local_70 = __gnu_cxx::
               __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
               ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                            *)&local_398);
    cVar3 = std::__cxx11::string::empty((string *)(local_70 + 0x78));
    if ((cVar3 == '\0') ||
       (cVar3 = std::
                vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                ::empty((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                         *)(local_70 + 0x100)), cVar3 == '\x01')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      local_78 = (vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                  *)(local_70 + 0x100);
      local_3a8 = std::
                  vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                  ::begin(local_78);
      local_3b0 = std::
                  vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                  ::end(local_78);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_3a8,(__normal_iterator *)&local_3b0),
            bVar2) {
        local_80 = __gnu_cxx::
                   __normal_iterator<mmi::upgrade::PackageBucketFileInfo_const*,std::vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>>
                   ::operator*((__normal_iterator<mmi::upgrade::PackageBucketFileInfo_const*,std::vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>>
                                *)&local_3a8);
        if (0 < *(int *)(local_80 + 4)) {
          local_10 = local_10 + *(int *)(local_80 + 4);
        }
        __gnu_cxx::
        __normal_iterator<mmi::upgrade::PackageBucketFileInfo_const*,std::vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>>
        ::operator++((__normal_iterator<mmi::upgrade::PackageBucketFileInfo_const*,std::vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>>
                      *)&local_3a8);
      }
    }
    else if (0 < *(int *)(local_70 + 4)) {
      local_10 = local_10 + *(int *)(local_70 + 4);
    }
    __gnu_cxx::
    __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
    ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                  *)&local_398);
  }
  uVar5 = std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
          size(avStack_270);
                    /* try { // try from 0027bb58 to 0027bb5b has its CatchHandler @ 0027c3f8 */
  _mmi_vlog(6,"mmi_upgrade",0x8d,"download totalPlannedBytes=%llu (%zu modules)",local_10,uVar5);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_328);
  local_30 = avStack_270;
  local_3b8 = std::
              vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
              begin(local_30);
  local_3c0 = std::
              vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
              end(local_30);
  while (bVar2 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_3b8,(__normal_iterator *)&local_3c0), bVar2)
  {
    local_68 = __gnu_cxx::
               __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
               ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                            *)&local_3b8);
    psVar1 = (string *)(local_68 + 0x38);
                    /* try { // try from 0027bbc0 to 0027bbff has its CatchHandler @ 0027c3e8 */
    this = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](amStack_328,(string *)(local_68 + 0x18));
    std::__cxx11::string::operator=(this,psVar1);
    __gnu_cxx::
    __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
    ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                  *)&local_3b8);
  }
  local_330 = 2;
  local_34 = 5;
  local_390 = param_1;
  std::__cxx11::string::string(asStack_388,asStack_2f8);
  local_368 = local_18;
  local_364 = local_1c;
                    /* try { // try from 0027bc1c to 0027bc1f has its CatchHandler @ 0027c2cc */
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_360,(map *)amStack_328);
                    /* try { // try from 0027bc28 to 0027bc2b has its CatchHandler @ 0027c3d8 */
  FUN_0027b890(auStack_220,&local_390);
                    /* try { // try from 0027bc34 to 0027bc37 has its CatchHandler @ 0027c308 */
  FUN_0027ebc0(afStack_240,auStack_220);
  local_1b4 = 2;
  std::chrono::duration<long,std::ratio<1l,1l>>::duration<int,void>
            ((duration<long,std::ratio<1l,1l>> *)&local_1c0,&local_1b4);
                    /* try { // try from 0027bc54 to 0027bc57 has its CatchHandler @ 0027c2f8 */
  pDVar6 = operator_new(0xd0);
                    /* try { // try from 0027bc6c to 0027bc6f has its CatchHandler @ 0027c2e0 */
  DownloadProgressAggregator::DownloadProgressAggregator(pDVar6,local_10,afStack_240,local_1c0);
  std::
  unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
  ::unique_ptr<std::default_delete<mmi::upgrade::DownloadProgressAggregator>,void>
            (auStack_248,pDVar6);
  std::
  unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
  ::operator=((unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
               *)(param_1 + 0x7e8),(unique_ptr *)auStack_248);
  std::
  unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
  ::~unique_ptr(auStack_248);
  std::function<void(int,int,unsigned_int,std::__cxx11::string_const&)>::~function(afStack_240);
  FUN_0027b860(auStack_220);
  local_40 = avStack_270;
  local_3c8 = std::
              vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
              begin(local_40);
  local_3d0 = std::
              vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
              end(local_40);
  while (bVar2 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_3c8,(__normal_iterator *)&local_3d0), bVar2)
  {
    local_48 = __gnu_cxx::
               __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
               ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                            *)&local_3c8);
    bVar2 = std::operator==("DASH",(string *)(local_48 + 0x18));
    if (bVar2) {
                    /* try { // try from 0027bd18 to 0027bd1b has its CatchHandler @ 0027c3d8 */
      std::__cxx11::string::string(asStack_1b0,asStack_2c0);
                    /* try { // try from 0027bd28 to 0027bd2b has its CatchHandler @ 0027c318 */
      cVar3 = UpgradeUtils::verifySingleDownloadFile(local_48,asStack_1b0);
      std::__cxx11::string::~string(asStack_1b0);
      if (cVar3 != '\x01') {
        std::allocator<char>::allocator();
                    /* try { // try from 0027bd60 to 0027bd63 has its CatchHandler @ 0027c338 */
        std::__cxx11::string::string(asStack_190,"/datacache/ota",aaStack_170);
                    /* try { // try from 0027bd68 to 0027bd6b has its CatchHandler @ 0027c328 */
        UpgradeUtils::removeDirectoryRecursive(asStack_190);
        std::__cxx11::string::~string(asStack_190);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_170);
      }
      break;
    }
    __gnu_cxx::
    __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
    ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                  *)&local_3c8);
  }
  local_50 = avStack_270;
  local_3d8 = std::
              vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
              begin(local_50);
  local_3e0 = std::
              vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
              end(local_50);
  do {
    bVar2 = __gnu_cxx::operator!=((__normal_iterator *)&local_3d8,(__normal_iterator *)&local_3e0);
    if (!bVar2) {
LAB_0027c1a8:
      applyDownloadResultsBack((UpgradeService *)param_1,(PackageInfo *)&local_2d8);
      iVar4 = calculateDownloadResult((UpgradeService *)param_1,(PackageInfo *)&local_2d8);
      local_59 = iVar4 == 0;
      bVar2 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)(param_1 + 0x7e8));
      if (bVar2) {
        if (local_59 == '\0') {
          pDVar6 = (DownloadProgressAggregator *)
                   std::
                   unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                   ::operator->((unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                                 *)(param_1 + 0x7e8));
          DownloadProgressAggregator::stopReporting(pDVar6);
        }
        else {
          pDVar6 = (DownloadProgressAggregator *)
                   std::
                   unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                   ::operator->((unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                                 *)(param_1 + 0x7e8));
          DownloadProgressAggregator::flush(pDVar6);
        }
        std::
        unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
        ::reset((unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                 *)(param_1 + 0x7e8),(DownloadProgressAggregator *)0x0);
      }
      if (local_59 == '\0') {
        _mmi_vlog(6,"mmi_upgrade",0x118,"download failed, abandon!");
      }
      else {
        _mmi_vlog(6,"mmi_upgrade",0x116,"download all files success");
      }
      std::lock_guard<std::mutex>::lock_guard(alStack_3e8,(mutex *)(param_1 + 0x780));
      *(undefined4 *)(param_1 + 0x778) = 2;
      std::lock_guard<std::mutex>::~lock_guard(alStack_3e8);
      FUN_0027b860(&local_390);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map(amStack_328);
      std::__cxx11::string::~string(asStack_2f8);
      PackageInfo::~PackageInfo((PackageInfo *)&local_2d8);
      return;
    }
    local_58 = (PackageFileInfo *)
               __gnu_cxx::
               __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
               ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                            *)&local_3d8);
                    /* try { // try from 0027bddc to 0027be0f has its CatchHandler @ 0027c3d8 */
    cVar3 = FUN_0027b52c(&local_258);
    if (cVar3 != '\0') {
      _mmi_vlog(6,"mmi_upgrade",0xd6,"Download canceled by user");
      local_4 = -1;
      goto LAB_0027c1a8;
    }
    local_14 = 0;
    do {
      if (2 < local_14) goto LAB_0027c19c;
      local_4 = 0;
      cVar3 = std::__cxx11::string::empty((string *)(local_58 + 0x18));
      if (cVar3 != '\x01') {
        std::allocator<char>::allocator();
                    /* try { // try from 0027be68 to 0027be6b has its CatchHandler @ 0027c368 */
        std::__cxx11::string::string(asStack_148,"/datacache/ota",aaStack_128);
                    /* try { // try from 0027be80 to 0027be83 has its CatchHandler @ 0027c358 */
        std::operator+(asStack_148,"/");
                    /* try { // try from 0027be98 to 0027be9b has its CatchHandler @ 0027c348 */
        std::operator+(asStack_168,(string *)(local_58 + 0x18));
        std::__cxx11::string::~string(asStack_168);
        std::__cxx11::string::~string(asStack_148);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_128);
                    /* try { // try from 0027bebc to 0027bebf has its CatchHandler @ 0027c388 */
        std::__cxx11::string::string(asStack_120,asStack_408);
                    /* try { // try from 0027bec4 to 0027bec7 has its CatchHandler @ 0027c378 */
        UpgradeUtils::ensureDirectoryExists(asStack_120);
        std::__cxx11::string::~string(asStack_120);
        std::__cxx11::string::~string(asStack_408);
      }
                    /* try { // try from 0027bee0 to 0027befb has its CatchHandler @ 0027c3d8 */
      cVar3 = isSinglePackageModule((UpgradeService *)param_1,local_58);
      if (cVar3 == '\0') {
                    /* try { // try from 0027bf48 to 0027bf63 has its CatchHandler @ 0027c3d8 */
        cVar3 = isMultiPackageModule((UpgradeService *)param_1,local_58);
        if (cVar3 == '\0') {
          uVar5 = std::__cxx11::string::c_str((string *)(local_58 + 0x18));
                    /* try { // try from 0027bfdc to 0027c293 has its CatchHandler @ 0027c3d8 */
          _mmi_vlog(6,"mmi_upgrade",0xe6,"file url is empty, skipping download module: %s",uVar5);
          goto LAB_0027c19c;
        }
        FUN_0027ec50(afStack_c0,local_250);
                    /* try { // try from 0027bf6c to 0027bf6f has its CatchHandler @ 0027c3c8 */
        FUN_0027ece0(afStack_a0,local_258);
                    /* try { // try from 0027bf8c to 0027bf8f has its CatchHandler @ 0027c3b8 */
        local_4 = downloadMultiPackage
                            ((UpgradeService *)param_1,local_58,local_14,afStack_c0,afStack_a0);
        std::function<bool()>::~function(afStack_a0);
        std::function<bool()>::~function(afStack_c0);
      }
      else {
        FUN_0027ec50(afStack_100,local_250);
                    /* try { // try from 0027bf04 to 0027bf07 has its CatchHandler @ 0027c3a8 */
        FUN_0027ece0(afStack_e0,local_258);
                    /* try { // try from 0027bf24 to 0027bf27 has its CatchHandler @ 0027c398 */
        local_4 = downloadSinglePackage
                            ((UpgradeService *)param_1,local_58,local_14,afStack_100,afStack_e0);
        std::function<bool()>::~function(afStack_e0);
        std::function<bool()>::~function(afStack_100);
      }
      cVar3 = FUN_0027b52c(&local_258);
      if (cVar3 != '\0') {
        _mmi_vlog(6,"mmi_upgrade",0xea,"Download canceled by user");
        local_4 = -1;
        goto LAB_0027c19c;
      }
      notifyDownloadResultToCloud((UpgradeService *)param_1,local_58,local_4,local_14);
      if (local_4 == 0) {
        uVar5 = std::__cxx11::string::c_str((string *)(local_58 + 0x18));
        _mmi_vlog(6,"mmi_upgrade",0xf0,"download %s success",uVar5);
        goto LAB_0027c19c;
      }
      uVar5 = std::__cxx11::string::c_str((string *)(local_58 + 0x18));
      _mmi_vlog(6,"mmi_upgrade",0xf3,"download %s failed, retrying...",uVar5);
      local_14 = local_14 + 1;
      cVar3 = FUN_0027b52c(&local_258);
      if (cVar3 != '\0') {
        _mmi_vlog(6,"mmi_upgrade",0xf7,"Download isCanceled true");
        goto LAB_0027c19c;
      }
      cVar3 = FUN_0027b52c(&local_258);
      if ((cVar3 == '\0') && ((local_4 == 0 || (local_14 < 3)))) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
    } while (!bVar2);
    _mmi_vlog(6,"mmi_upgrade",0xfd,"Download retryCount:%d, downloadStatus:%d",local_14,local_4);
    bVar2 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)(param_1 + 0x7e8));
    if (bVar2) {
      pDVar6 = (DownloadProgressAggregator *)
               std::
               unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
               ::operator->((unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                             *)(param_1 + 0x7e8));
      DownloadProgressAggregator::stopReporting(pDVar6);
    }
LAB_0027c19c:
    __gnu_cxx::
    __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
    ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                  *)&local_3d8);
  } while( true );
}

