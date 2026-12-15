// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::downloadMultiPackage
// address: 0x27d818
// body: available
// range: 0x27d818-0x27dc9f inclusive
// range: 0x27ddb8-0x27ddcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::downloadMultiPackage(mmi::upgrade::PackageFileInfo&, int,
   std::function<bool ()>, std::function<bool ()>) */

int __thiscall
mmi::upgrade::UpgradeService::downloadMultiPackage
          (UpgradeService *this,long param_1,undefined4 param_2,function *param_4,function *param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  string asStack_1d8 [32];
  undefined8 local_1b8;
  undefined8 local_1b0;
  string asStack_1a8 [32];
  string asStack_188 [32];
  allocator aaStack_168 [8];
  function<bool()> afStack_160 [32];
  function<bool()> afStack_140 [32];
  string asStack_120 [32];
  string asStack_100 [32];
  string asStack_e0 [32];
  string asStack_c0 [32];
  string asStack_a0 [32];
  allocator aaStack_80 [8];
  string asStack_78 [32];
  allocator aaStack_58 [8];
  duration<long,std::ratio<1l,1l>> adStack_50 [12];
  int local_44;
  string asStack_40 [32];
  allocator aaStack_20 [8];
  int *local_18;
  vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
  *local_10;
  int local_8;
  int local_4;
  
  std::allocator<char>::allocator();
                    /* try { // try from 0027d858 to 0027d85b has its CatchHandler @ 0027dca0 */
  std::__cxx11::string::string(asStack_188,"",aaStack_168);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_168);
                    /* try { // try from 0027d894 to 0027d897 has its CatchHandler @ 0027dda4 */
  notifyDownloadEventToCloud(this,1,param_1 + 0x18,this + 0x7f0,param_1 + 0x38,0xffffff00);
  local_4 = 0;
  std::__cxx11::string::string(asStack_1a8);
  local_8 = 0;
  local_10 = (vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
              *)(param_1 + 0x100);
  local_1b0 = std::
              vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
              ::begin(local_10);
  local_1b8 = std::
              vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
              ::end(local_10);
  while (bVar3 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_1b0,(__normal_iterator *)&local_1b8), bVar3)
  {
    local_18 = (int *)__gnu_cxx::
                      __normal_iterator<mmi::upgrade::PackageBucketFileInfo*,std::vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>>
                      ::operator*((__normal_iterator<mmi::upgrade::PackageBucketFileInfo*,std::vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>>
                                   *)&local_1b0);
    cVar4 = std::__cxx11::string::empty((string *)(local_18 + 10));
    if (cVar4 == '\x01') {
      uVar6 = std::__cxx11::string::c_str((string *)(param_1 + 0x18));
      _mmi_vlog(6,"mmi_upgrade",0x1ff,"bucket file url is empty, skipping download: %s_%d",uVar6,
                *local_18);
    }
    else {
                    /* try { // try from 0027d918 to 0027d91b has its CatchHandler @ 0027dd94 */
      std::function<bool()>::function(afStack_160,param_4);
                    /* try { // try from 0027d924 to 0027d927 has its CatchHandler @ 0027dcc4 */
      std::function<bool()>::function(afStack_140,param_5);
                    /* try { // try from 0027d948 to 0027d94b has its CatchHandler @ 0027dcb4 */
      local_8 = downloadSinglePackage(this,param_1,local_18,param_2,afStack_160,afStack_140);
      std::function<bool()>::~function(afStack_140);
      std::function<bool()>::~function(afStack_160);
      if (*local_18 == 1) {
                    /* try { // try from 0027d97c to 0027da8f has its CatchHandler @ 0027dd94 */
        std::__cxx11::string::operator=(asStack_1a8,(string *)(local_18 + 2));
      }
      local_4 = local_4 + 1;
      if (local_8 != 0) {
        uVar6 = std::__cxx11::string::c_str((string *)(local_18 + 10));
        _mmi_vlog(3,"mmi_upgrade",0x205,"Failed to download file from %s",uVar6);
        *(int *)(this + 0x254) = local_4;
        iVar5 = -1;
        goto LAB_0027dc88;
      }
      if (*(int *)(this + 0x254) <= local_4) {
        iVar5 = local_4 * 99;
        uVar7 = std::
                vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                ::size((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                        *)(param_1 + 0x100));
        cVar4 = '\0';
        if (uVar7 != 0) {
          cVar4 = (char)((ulong)(long)iVar5 / uVar7);
        }
        notifyDownloadEventToCloud
                  (this,(int)cVar4,param_1 + 0x18,this + 0x7f0,param_1 + 0x38,0xffffff00);
      }
      std::allocator<char>::allocator();
                    /* try { // try from 0027daa8 to 0027daab has its CatchHandler @ 0027dd24 */
      std::__cxx11::string::string(asStack_a0,"/datacache/ota",aaStack_80);
                    /* try { // try from 0027dac0 to 0027dac3 has its CatchHandler @ 0027dd14 */
      std::operator+(asStack_a0,"/");
                    /* try { // try from 0027dad8 to 0027dadb has its CatchHandler @ 0027dd04 */
      std::operator+(asStack_c0,(string *)(param_1 + 0x18));
                    /* try { // try from 0027daf0 to 0027daf3 has its CatchHandler @ 0027dcf4 */
      std::operator+(asStack_e0,"/");
                    /* try { // try from 0027db08 to 0027db0b has its CatchHandler @ 0027dce4 */
      std::operator+(asStack_100,(string *)(param_1 + 0x18));
                    /* try { // try from 0027db20 to 0027db23 has its CatchHandler @ 0027dcd4 */
      std::operator+(asStack_120,".zip");
      std::__cxx11::string::~string(asStack_120);
      std::__cxx11::string::~string(asStack_100);
      std::__cxx11::string::~string(asStack_e0);
      std::__cxx11::string::~string(asStack_c0);
      std::__cxx11::string::~string(asStack_a0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
      std::allocator<char>::allocator();
                    /* try { // try from 0027db6c to 0027db6f has its CatchHandler @ 0027dd44 */
      std::__cxx11::string::string(asStack_78,"/tmp/ota_temp",aaStack_58);
                    /* try { // try from 0027db74 to 0027db77 has its CatchHandler @ 0027dd34 */
      UpgradeUtils::removeDirectoryRecursive(asStack_78);
      std::__cxx11::string::~string(asStack_78);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
                    /* try { // try from 0027db8c to 0027dbab has its CatchHandler @ 0027dd54 */
      UpgradeUtils::deleteFile(asStack_1d8);
      local_44 = 2;
      std::chrono::duration<long,std::ratio<1l,1l>>::duration<int,void>(adStack_50,&local_44);
      std::this_thread::sleep_for<long,std::ratio<1l,1l>>((duration *)adStack_50);
      std::__cxx11::string::~string(asStack_1d8);
    }
    __gnu_cxx::
    __normal_iterator<mmi::upgrade::PackageBucketFileInfo*,std::vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>>
    ::operator++((__normal_iterator<mmi::upgrade::PackageBucketFileInfo*,std::vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>>
                  *)&local_1b0);
  }
  *(undefined4 *)(this + 0x254) = 0;
  *(int *)(param_1 + 0xf8) = local_8;
  bVar1 = false;
  bVar3 = false;
  if (local_8 == 0) {
    std::allocator<char>::allocator();
    bVar1 = true;
                    /* try { // try from 0027dc04 to 0027dc17 has its CatchHandler @ 0027dd64 */
    std::__cxx11::string::string(asStack_40,"ADDM_ZIP_MD5_CODE",aaStack_20);
    bVar3 = true;
    iVar5 = mmi::utils::MmiStorage::setString(asStack_40,asStack_1a8);
    if (iVar5 != 0) {
      bVar2 = true;
      goto LAB_0027dc2c;
    }
  }
  bVar2 = false;
LAB_0027dc2c:
  if (bVar3) {
    std::__cxx11::string::~string(asStack_40);
  }
  if (bVar1) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  }
  if (bVar2) {
                    /* try { // try from 0027dc80 to 0027dc83 has its CatchHandler @ 0027dd94 */
    _mmi_vlog(4,"mmi_upgrade",0x219,"set %s to db file failed\n","ADDM_ZIP_MD5_CODE");
  }
  iVar5 = local_8;
LAB_0027dc88:
  std::__cxx11::string::~string(asStack_1a8);
  std::__cxx11::string::~string(asStack_188);
  return iVar5;
}

