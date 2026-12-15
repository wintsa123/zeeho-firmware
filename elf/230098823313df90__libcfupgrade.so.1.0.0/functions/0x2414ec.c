// 功能：UpgradeService：检查 UpgradeDirectoryEnvironment。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::checkUpgradeDirectoryEnvironment
// address: 0x2414ec
// body: available
// range: 0x2414ec-0x241b5b inclusive
// range: 0x241cd0-0x241ce7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::checkUpgradeDirectoryEnvironment() */

bool __thiscall mmi::upgrade::UpgradeService::checkUpgradeDirectoryEnvironment(UpgradeService *this)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 unaff_w20;
  double dVar9;
  string asStack_1f8 [32];
  string asStack_1d8 [32];
  string *local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  string asStack_190 [32];
  string asStack_170 [32];
  allocator aaStack_150 [8];
  allocator aaStack_148 [8];
  string asStack_140 [32];
  string asStack_120 [32];
  allocator aaStack_100 [8];
  string asStack_f8 [32];
  allocator aaStack_d8 [8];
  string asStack_d0 [32];
  allocator aaStack_b0 [8];
  string asStack_a8 [32];
  allocator aaStack_88 [8];
  string asStack_80 [32];
  allocator aaStack_60 [8];
  string asStack_58 [32];
  allocator aaStack_38 [8];
  long local_30;
  dirent *local_28;
  DIR *local_20;
  long local_18;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_10;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_8;
  
  uVar7 = std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
          begin((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                 *)(this + 0xf0));
  uVar8 = std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
          end((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *
              )(this + 0xf0));
  FUN_00241f3c(uVar7,uVar8,unaff_w20);
  local_8 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *)
            (this + 0xf0);
  local_198 = std::
              vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
              begin(local_8);
  local_1a0 = std::
              vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
              end(local_8);
  while (bVar4 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_198,(__normal_iterator *)&local_1a0), bVar4)
  {
    local_30 = __gnu_cxx::
               __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
               ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                            *)&local_198);
    uVar7 = std::__cxx11::string::c_str((string *)(local_30 + 0x18));
    uVar8 = std::__cxx11::string::c_str((string *)(local_30 + 0x38));
    _mmi_vlog(6,"mmi_upgrade",0xc11,"module:%s, singleTaskId:%s",uVar7,uVar8);
    __gnu_cxx::
    __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
    ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                  *)&local_198);
  }
  UpgradeUtils::cleanDatacacheExceptOta();
  local_10 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *)
             (this + 0xf0);
  local_1a8 = std::
              vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
              begin(local_10);
  local_1b0 = std::
              vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
              end(local_10);
  while (bVar4 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_1a8,(__normal_iterator *)&local_1b0), bVar4)
  {
    local_18 = __gnu_cxx::
               __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
               ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                            *)&local_1a8);
    bVar4 = std::operator==("ADDM",(string *)(local_18 + 0x18));
    if (bVar4) {
      std::__cxx11::string::string(asStack_190,(string *)(this + 0xa0));
                    /* try { // try from 0024165c to 0024165f has its CatchHandler @ 00241b5c */
      cVar5 = UpgradeUtils::verifyADDMDownloadFile(local_18,asStack_190);
      std::__cxx11::string::~string(asStack_190);
      if (cVar5 != '\x01') {
        std::allocator<char>::allocator();
                    /* try { // try from 00241694 to 00241697 has its CatchHandler @ 00241b80 */
        std::__cxx11::string::string(asStack_170,"/datacache",aaStack_150);
                    /* try { // try from 0024169c to 0024169f has its CatchHandler @ 00241b70 */
        UpgradeUtils::removeDirectoryRecursive(asStack_170);
        std::__cxx11::string::~string(asStack_170);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_150);
      }
      break;
    }
    __gnu_cxx::
    __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
    ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                  *)&local_1a8);
  }
  local_20 = opendir("/datacache/ota");
  if (local_20 != (DIR *)0x0) {
    while (local_28 = readdir(local_20), local_28 != (dirent *)0x0) {
      iVar6 = strcmp(local_28->d_name,".");
      if ((iVar6 != 0) && (iVar6 = strcmp(local_28->d_name,".."), iVar6 != 0)) {
        pcVar1 = local_28->d_name;
        std::allocator<char>::allocator();
                    /* try { // try from 0024176c to 0024176f has its CatchHandler @ 00241b94 */
        std::__cxx11::string::string(asStack_1f8,pcVar1,aaStack_148);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_148);
        local_1b8 = asStack_1f8;
        uVar7 = std::
                vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                ::begin((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                         *)(this + 0xf0));
        uVar8 = std::
                vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                ::end((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                       *)(this + 0xf0));
                    /* try { // try from 002417a8 to 002417ab has its CatchHandler @ 00241be8 */
        cVar5 = FUN_00241f7c(uVar7,uVar8,local_1b8);
        if (cVar5 != '\x01') {
          std::allocator<char>::allocator();
                    /* try { // try from 002417d8 to 002417db has its CatchHandler @ 00241bc8 */
          std::__cxx11::string::string(asStack_120,"/datacache/ota",aaStack_100);
                    /* try { // try from 002417f0 to 002417f3 has its CatchHandler @ 00241bb8 */
          std::operator+(asStack_120,"/");
                    /* try { // try from 00241804 to 00241807 has its CatchHandler @ 00241ba8 */
          std::operator+(asStack_140,asStack_1f8);
          std::__cxx11::string::~string(asStack_140);
          std::__cxx11::string::~string(asStack_120);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
          uVar7 = std::__cxx11::string::c_str(asStack_1f8);
          uVar8 = std::__cxx11::string::c_str(asStack_1d8);
                    /* try { // try from 00241860 to 0024186b has its CatchHandler @ 00241bd8 */
          _mmi_vlog(6,"mmi_upgrade",0xc2f,"%s module not detected, deleting %s",uVar7,uVar8);
          UpgradeUtils::removeDirectoryRecursive(asStack_1d8);
          std::__cxx11::string::~string(asStack_1d8);
        }
        std::__cxx11::string::~string(asStack_1f8);
      }
    }
    closedir(local_20);
  }
  UpgradeUtils::deleteAllFilesIfCheckFailed((PackageInfo *)(this + 0x88));
  std::allocator<char>::allocator();
                    /* try { // try from 002418b4 to 002418b7 has its CatchHandler @ 00241c0c */
  std::__cxx11::string::string(asStack_f8,"/datacache",aaStack_d8);
                    /* try { // try from 002418bc to 002418bf has its CatchHandler @ 00241bfc */
  cVar5 = UpgradeUtils::spaceRwCheck(asStack_f8);
  std::__cxx11::string::~string(asStack_f8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
  if (cVar5 != '\x01') {
    _mmi_vlog(3,"mmi_upgrade",0xc3a,"upgrade directory environment is error %s","/datacache");
    return false;
  }
  bVar2 = false;
  bVar4 = false;
  std::allocator<char>::allocator();
                    /* try { // try from 00241944 to 00241993 has its CatchHandler @ 00241c20 */
  std::__cxx11::string::string(asStack_d0,"/userdata",aaStack_b0);
  cVar5 = UpgradeUtils::spaceRwCheck(asStack_d0);
  if (cVar5 == '\x01') {
    std::allocator<char>::allocator();
    bVar2 = true;
    std::__cxx11::string::string(asStack_a8,"/userdata",aaStack_88);
    bVar4 = true;
    dVar9 = (double)UpgradeUtils::checkSpace(asStack_a8);
    if (90.0 < dVar9) goto LAB_002419ac;
    bVar3 = false;
  }
  else {
LAB_002419ac:
    bVar3 = true;
  }
  if (bVar4) {
    std::__cxx11::string::~string(asStack_a8);
  }
  if (bVar2) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
  }
  std::__cxx11::string::~string(asStack_d0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
  if (bVar3) {
    _mmi_vlog(3,"mmi_upgrade",0xc3f,"upgrade directory environment is error %s","/userdata");
    return false;
  }
  bVar2 = false;
  bVar4 = false;
  std::allocator<char>::allocator();
                    /* try { // try from 00241a60 to 00241aaf has its CatchHandler @ 00241c78 */
  std::__cxx11::string::string(asStack_80,"/tmp",aaStack_60);
  cVar5 = UpgradeUtils::spaceRwCheck(asStack_80);
  if (cVar5 == '\x01') {
    std::allocator<char>::allocator();
    bVar2 = true;
    std::__cxx11::string::string(asStack_58,"/tmp",aaStack_38);
    bVar4 = true;
    dVar9 = (double)UpgradeUtils::checkSpace(asStack_58);
    if (dVar9 <= 90.0) {
      bVar3 = false;
      goto LAB_00241ad4;
    }
  }
  bVar3 = true;
LAB_00241ad4:
  if (bVar4) {
    std::__cxx11::string::~string(asStack_58);
  }
  if (bVar2) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  }
  std::__cxx11::string::~string(asStack_80);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  if (bVar3) {
    _mmi_vlog(3,"mmi_upgrade",0xc44,"upgrade directory environment is error %s",&LAB_002da350);
  }
  return !bVar3;
}

