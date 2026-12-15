// 功能：功能未能确认；记录 mmi_upgrade 日志“416 error, retry once”。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::downloadSinglePackage
// address: 0x27c76c
// body: available
// range: 0x27c76c-0x27cfbf inclusive
// range: 0x27d180-0x27d193 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::downloadSinglePackage(mmi::upgrade::PackageFileInfo&, int,
   std::function<bool ()>, std::function<bool ()>) */

int __thiscall
mmi::upgrade::UpgradeService::downloadSinglePackage
          (UpgradeService *this,PackageFileInfo *param_1,int param_2,function *param_4,
          function *param_5)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  DownloadProgressAggregator *pDVar8;
  ADDMUpgrade *this_00;
  string asStack_390 [48];
  ulong local_360;
  __shared_ptr_access<mmi::upgrade::ADDMUpgrade,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_310 [16];
  function<void(unsigned_long,unsigned_long)> afStack_300 [32];
  string asStack_2e0 [32];
  string asStack_2c0 [32];
  allocator aaStack_2a0 [8];
  string asStack_298 [32];
  string asStack_278 [32];
  string asStack_258 [32];
  string asStack_238 [32];
  string asStack_218 [32];
  allocator aaStack_1f8 [4];
  int local_1f4;
  string asStack_1f0 [32];
  undefined8 local_1d0;
  string asStack_1c8 [32];
  function<bool()> afStack_1a8 [32];
  function<bool()> afStack_188 [32];
  function<void(unsigned_long,unsigned_long)> afStack_168 [32];
  string asStack_148 [32];
  function<bool()> afStack_128 [32];
  function<bool()> afStack_108 [32];
  function<void(unsigned_long,unsigned_long)> afStack_e8 [32];
  string asStack_c8 [32];
  string asStack_a8 [32];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  UpgradeService *local_60;
  string asStack_58 [32];
  allocator aaStack_38 [8];
  undefined8 local_30;
  char local_21;
  ulong local_20;
  int local_14;
  int local_10;
  undefined1 local_9;
  ulong local_8;
  
  std::allocator<char>::allocator();
                    /* try { // try from 0027c7ac to 0027c7af has its CatchHandler @ 0027cfc0 */
  std::__cxx11::string::string(asStack_2c0,"",aaStack_2a0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2a0);
  std::allocator<char>::allocator();
                    /* try { // try from 0027c7d0 to 0027c7d3 has its CatchHandler @ 0027d024 */
  std::__cxx11::string::string(asStack_218,"/datacache/ota",aaStack_1f8);
                    /* try { // try from 0027c7e8 to 0027c7eb has its CatchHandler @ 0027d014 */
  std::operator+(asStack_218,"/");
                    /* try { // try from 0027c800 to 0027c803 has its CatchHandler @ 0027d004 */
  std::operator+(asStack_238,(string *)(param_1 + 0x18));
                    /* try { // try from 0027c818 to 0027c81b has its CatchHandler @ 0027cff4 */
  std::operator+(asStack_258,"/");
                    /* try { // try from 0027c830 to 0027c833 has its CatchHandler @ 0027cfe4 */
  std::operator+(asStack_278,(string *)(param_1 + 0x18));
                    /* try { // try from 0027c848 to 0027c84b has its CatchHandler @ 0027cfd4 */
  std::operator+(asStack_298,".zip");
  std::__cxx11::string::~string(asStack_298);
  std::__cxx11::string::~string(asStack_278);
  std::__cxx11::string::~string(asStack_258);
  std::__cxx11::string::~string(asStack_238);
  std::__cxx11::string::~string(asStack_218);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1f8);
  local_1f4 = 0;
  piVar6 = std::max<int>(&local_1f4,(int *)(param_1 + 4));
  local_20 = (ulong)*piVar6;
  local_8 = 0;
                    /* try { // try from 0027c8a4 to 0027c9cb has its CatchHandler @ 0027d164 */
  cVar3 = UpgradeUtils::fileExists(asStack_2e0);
  if (cVar3 != '\0') {
    uVar7 = std::__cxx11::string::c_str(asStack_2e0);
    iVar5 = FUN_002da180(uVar7,asStack_390);
    if ((iVar5 == 0) && (0 < (long)local_360)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if (bVar4) {
      local_8 = local_360;
    }
  }
  local_9 = 1;
  if (((0 < param_2) && (local_20 != 0)) && (local_8 != 0)) {
    local_10 = 0;
    if (local_20 != 0) {
      local_10 = (int)((local_8 * 100) / local_20);
    }
    if (99 < local_10) {
      local_10 = 99;
    }
    if (local_10 < 1) {
      local_10 = 1;
    }
    local_9 = (undefined1)local_10;
  }
  notifyDownloadEventToCloud(this,local_9,param_1 + 0x18,this + 0x7f0,param_1 + 0x38,0xffffff00);
  std::__cxx11::string::string(asStack_1f0,(string *)(this + 0x810));
                    /* try { // try from 0027c9d8 to 0027c9db has its CatchHandler @ 0027d034 */
  cVar3 = UpgradeUtils::verifySingleDownloadFile(param_1,asStack_1f0);
  std::__cxx11::string::~string(asStack_1f0);
  if (cVar3 != '\0') {
    *(undefined4 *)(param_1 + 0xf8) = 0;
    bVar4 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)(this + 0x7e8));
    if (bVar4) {
      pDVar8 = (DownloadProgressAggregator *)
               std::
               unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
               ::operator->((unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                             *)(this + 0x7e8));
                    /* try { // try from 0027ca34 to 0027cb23 has its CatchHandler @ 0027d164 */
      DownloadProgressAggregator::skipReusedFile(pDVar8,(string *)(param_1 + 0x18),local_20);
    }
    iVar5 = 0;
    goto LAB_0027cfa8;
  }
  if (local_8 != 0) {
    if ((param_2 < 1) || ((local_20 != 0 && (local_20 <= local_8)))) {
      local_21 = '\0';
    }
    else {
      local_21 = '\x01';
    }
    if (local_21 == '\0') {
      uVar7 = std::__cxx11::string::c_str((string *)(param_1 + 0x18));
      _mmi_vlog(4,"mmi_upgrade",0x188,
                "[reuse] %s verify failed, remove before download (retry=%d, %llu/%llu)",uVar7,
                param_2,local_8,local_20);
      UpgradeUtils::deleteFile(asStack_2e0);
      local_8 = 0;
    }
    else {
      uVar7 = std::__cxx11::string::c_str((string *)(param_1 + 0x18));
      _mmi_vlog(6,"mmi_upgrade",0x184,
                "[reuse] %s incomplete zip kept for resume (retry=%d, %llu/%llu)",uVar7,param_2,
                local_8,local_20);
    }
  }
  std::function<void(unsigned_long,unsigned_long)>::function(afStack_300);
  bVar4 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)(this + 0x7e8));
  if (bVar4) {
    pDVar8 = (DownloadProgressAggregator *)
             std::
             unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
             ::operator->((unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                           *)(this + 0x7e8));
                    /* try { // try from 0027cb6c to 0027cba7 has its CatchHandler @ 0027d154 */
    DownloadProgressAggregator::beginFile(pDVar8,(string *)(param_1 + 0x18),local_20);
    local_1d0 = std::
                unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                ::get((unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                       *)(this + 0x7e8));
    local_30 = local_1d0;
    FUN_0027ed70(afStack_300,&local_1d0);
  }
  std::__cxx11::string::string(asStack_1c8,asStack_2e0);
                    /* try { // try from 0027cbb0 to 0027cbb3 has its CatchHandler @ 0027d074 */
  std::function<bool()>::function(afStack_1a8,param_4);
                    /* try { // try from 0027cbbc to 0027cbbf has its CatchHandler @ 0027d064 */
  std::function<bool()>::function(afStack_188,param_5);
                    /* try { // try from 0027cbc8 to 0027cbcb has its CatchHandler @ 0027d054 */
  std::function<void(unsigned_long,unsigned_long)>::function(afStack_168,afStack_300);
                    /* try { // try from 0027cbf0 to 0027cbf3 has its CatchHandler @ 0027d044 */
  local_14 = UpgradeUtils::downloadFileWithControl
                       (param_1 + 0x78,asStack_1c8,afStack_1a8,afStack_188,afStack_168);
  std::function<void(unsigned_long,unsigned_long)>::~function(afStack_168);
  std::function<bool()>::~function(afStack_188);
  std::function<bool()>::~function(afStack_1a8);
  std::__cxx11::string::~string(asStack_1c8);
  if (local_14 == -5) {
                    /* try { // try from 0027cc44 to 0027cc5b has its CatchHandler @ 0027d154 */
    _mmi_vlog(4,"mmi_upgrade",0x19a,"416 error, retry once");
    std::__cxx11::string::string(asStack_148,asStack_2e0);
                    /* try { // try from 0027cc64 to 0027cc67 has its CatchHandler @ 0027d0b4 */
    std::function<bool()>::function(afStack_128,param_4);
                    /* try { // try from 0027cc70 to 0027cc73 has its CatchHandler @ 0027d0a4 */
    std::function<bool()>::function(afStack_108,param_5);
                    /* try { // try from 0027cc7c to 0027cc7f has its CatchHandler @ 0027d094 */
    std::function<void(unsigned_long,unsigned_long)>::function(afStack_e8,afStack_300);
                    /* try { // try from 0027cca4 to 0027cca7 has its CatchHandler @ 0027d084 */
    local_14 = UpgradeUtils::downloadFileWithControl
                         (param_1 + 0x78,asStack_148,afStack_128,afStack_108,afStack_e8);
    std::function<void(unsigned_long,unsigned_long)>::~function(afStack_e8);
    std::function<bool()>::~function(afStack_108);
    std::function<bool()>::~function(afStack_128);
    std::__cxx11::string::~string(asStack_148);
  }
  bVar4 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)(this + 0x7e8));
  if (bVar4) {
    pDVar8 = (DownloadProgressAggregator *)
             std::
             unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
             ::operator->((unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                           *)(this + 0x7e8));
                    /* try { // try from 0027cd0c to 0027cd5f has its CatchHandler @ 0027d154 */
    DownloadProgressAggregator::endFile(pDVar8,local_14 == 0);
  }
  bVar4 = std::operator==("ADDM",(string *)(param_1 + 0x18));
  if ((bVar4) && (local_14 == 0)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if (bVar4) {
    std::__cxx11::string::string(asStack_c8,(string *)(this + 0x810));
                    /* try { // try from 0027cd6c to 0027cd6f has its CatchHandler @ 0027d0c4 */
    cVar3 = UpgradeUtils::verifySingleDownloadFile(param_1,asStack_c8);
    std::__cxx11::string::~string(asStack_c8);
    if (cVar3 == '\x01') {
                    /* try { // try from 0027ce38 to 0027cec3 has its CatchHandler @ 0027d154 */
      cVar3 = unzipAddmZipFile(this,param_1);
      if (cVar3 != '\x01') {
        local_14 = -1;
      }
    }
    else {
                    /* try { // try from 0027cdac to 0027cdaf has its CatchHandler @ 0027d154 */
      _mmi_vlog(3,"mmi_upgrade",0x1a3,"verifySingleDownloadFile failed\n");
      std::allocator<char>::allocator();
                    /* try { // try from 0027cdc8 to 0027cdcb has its CatchHandler @ 0027d0f4 */
      std::__cxx11::string::string(asStack_88,"/datacache/ota",aaStack_68);
                    /* try { // try from 0027cde0 to 0027cde3 has its CatchHandler @ 0027d0e4 */
      std::operator+(asStack_88,"/");
                    /* try { // try from 0027cdf8 to 0027cdfb has its CatchHandler @ 0027d0d4 */
      std::operator+(asStack_a8,(string *)(param_1 + 0x18));
      std::__cxx11::string::~string(asStack_a8);
      std::__cxx11::string::~string(asStack_88);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
                    /* try { // try from 0027ce18 to 0027ce1b has its CatchHandler @ 0027d104 */
      UpgradeUtils::removeDirectoryRecursive(asStack_390);
      local_14 = -1;
      std::__cxx11::string::~string(asStack_390);
    }
    if (local_14 == 0) {
      notifyDownloadEventToCloud
                (this,0x32,param_1 + 0x18,this + 0x7f0,param_1 + 0x38,
                 *(uint *)(param_1 + 0xf8) & 0xffff);
      local_60 = this;
      std::
      make_shared<mmi::upgrade::ADDMUpgrade,mmi::upgrade::UpgradeService*,mmi::upgrade::ComponentInfo&>
                (&local_60,(ComponentInfo *)(this + 0x4f0));
      this_00 = (ADDMUpgrade *)
                std::
                __shared_ptr_access<mmi::upgrade::ADDMUpgrade,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_310);
                    /* try { // try from 0027cecc to 0027cecf has its CatchHandler @ 0027d114 */
      local_14 = ADDMUpgrade::upload(this_00);
      std::shared_ptr<mmi::upgrade::ADDMUpgrade>::~shared_ptr
                ((shared_ptr<mmi::upgrade::ADDMUpgrade> *)a_Stack_310);
    }
    bVar1 = false;
    bVar4 = false;
    if (local_14 == 0) {
      std::allocator<char>::allocator();
      bVar1 = true;
                    /* try { // try from 0027cf0c to 0027cf23 has its CatchHandler @ 0027d124 */
      std::__cxx11::string::string(asStack_58,"ADDM_ZIP_MD5_CODE",aaStack_38);
      bVar4 = true;
      iVar5 = mmi::utils::MmiStorage::setString(asStack_58,(string *)(param_1 + 0x58));
      if (iVar5 == 0) goto LAB_0027cf34;
      bVar2 = true;
    }
    else {
LAB_0027cf34:
      bVar2 = false;
    }
    if (bVar4) {
      std::__cxx11::string::~string(asStack_58);
    }
    if (bVar1) {
      std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    }
    if (bVar2) {
                    /* try { // try from 0027cf8c to 0027cf8f has its CatchHandler @ 0027d154 */
      _mmi_vlog(4,"mmi_upgrade",0x1b4,"set %s to db file failed\n","ADDM_ZIP_MD5_CODE");
    }
  }
  iVar5 = local_14;
  *(int *)(param_1 + 0xf8) = local_14;
  std::function<void(unsigned_long,unsigned_long)>::~function(afStack_300);
LAB_0027cfa8:
  std::__cxx11::string::~string(asStack_2e0);
  std::__cxx11::string::~string(asStack_2c0);
  return iVar5;
}

