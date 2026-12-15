// 功能：功能未能确认；记录 mmi_upgrade 日志“416 error, retry once”。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::downloadSinglePackage
// address: 0x27d1c8
// body: available
// range: 0x27d1c8-0x27d687 inclusive
// range: 0x27d808-0x27d817 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::downloadSinglePackage(mmi::upgrade::PackageFileInfo&,
   mmi::upgrade::PackageBucketFileInfo&, int, std::function<bool ()>, std::function<bool ()>) */

int __thiscall
mmi::upgrade::UpgradeService::downloadSinglePackage
          (UpgradeService *this,PackageFileInfo *param_1,long param_2,undefined8 param_4,
          function *param_5,function *param_6)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  DownloadProgressAggregator *pDVar5;
  ADDMUpgrade *this_00;
  string asStack_2d0 [32];
  __shared_ptr_access<mmi::upgrade::ADDMUpgrade,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_2b0 [16];
  function<void(unsigned_long,unsigned_long)> afStack_2a0 [32];
  string asStack_280 [32];
  string asStack_260 [32];
  allocator aaStack_240 [8];
  string asStack_238 [32];
  string asStack_218 [32];
  string asStack_1f8 [32];
  string asStack_1d8 [32];
  string asStack_1b8 [32];
  allocator aaStack_198 [4];
  int local_194;
  undefined8 local_190;
  string asStack_188 [32];
  function<bool()> afStack_168 [32];
  function<bool()> afStack_148 [32];
  function<void(unsigned_long,unsigned_long)> afStack_128 [32];
  string asStack_108 [32];
  function<bool()> afStack_e8 [32];
  function<bool()> afStack_c8 [32];
  function<void(unsigned_long,unsigned_long)> afStack_a8 [32];
  string asStack_88 [32];
  string asStack_68 [32];
  string asStack_48 [32];
  allocator aaStack_28 [8];
  UpgradeService *local_20;
  undefined8 local_18;
  ulong local_10;
  int local_4;
  
  std::allocator<char>::allocator();
                    /* try { // try from 0027d208 to 0027d20b has its CatchHandler @ 0027d688 */
  std::__cxx11::string::string(asStack_260,"",aaStack_240);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_240);
  std::allocator<char>::allocator();
                    /* try { // try from 0027d22c to 0027d22f has its CatchHandler @ 0027d6ec */
  std::__cxx11::string::string(asStack_1b8,"/datacache/ota",aaStack_198);
                    /* try { // try from 0027d244 to 0027d247 has its CatchHandler @ 0027d6dc */
  std::operator+(asStack_1b8,"/");
                    /* try { // try from 0027d25c to 0027d25f has its CatchHandler @ 0027d6cc */
  std::operator+(asStack_1d8,(string *)(param_1 + 0x18));
                    /* try { // try from 0027d274 to 0027d277 has its CatchHandler @ 0027d6bc */
  std::operator+(asStack_1f8,"/");
                    /* try { // try from 0027d28c to 0027d28f has its CatchHandler @ 0027d6ac */
  std::operator+(asStack_218,(string *)(param_1 + 0x18));
                    /* try { // try from 0027d2a4 to 0027d2a7 has its CatchHandler @ 0027d69c */
  std::operator+(asStack_238,".zip");
  std::__cxx11::string::~string(asStack_238);
  std::__cxx11::string::~string(asStack_218);
  std::__cxx11::string::~string(asStack_1f8);
  std::__cxx11::string::~string(asStack_1d8);
  std::__cxx11::string::~string(asStack_1b8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_198);
  local_194 = 0;
  piVar4 = std::max<int>(&local_194,(int *)(param_2 + 4));
  local_10 = (ulong)*piVar4;
                    /* try { // try from 0027d2fc to 0027d313 has its CatchHandler @ 0027d7ec */
  cVar2 = UpgradeUtils::fileExists(asStack_280);
  if (cVar2 != '\0') {
    UpgradeUtils::deleteFile(asStack_280);
  }
  std::function<void(unsigned_long,unsigned_long)>::function(afStack_2a0);
  bVar3 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)(this + 0x7e8));
  if (bVar3) {
    pDVar5 = (DownloadProgressAggregator *)
             std::
             unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
             ::operator->((unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                           *)(this + 0x7e8));
                    /* try { // try from 0027d358 to 0027d393 has its CatchHandler @ 0027d7dc */
    DownloadProgressAggregator::beginFile(pDVar5,(string *)(param_1 + 0x18),local_10);
    local_190 = std::
                unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                ::get((unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                       *)(this + 0x7e8));
    local_18 = local_190;
    FUN_0027edb8(afStack_2a0,&local_190);
  }
  std::__cxx11::string::string(asStack_188,asStack_280);
                    /* try { // try from 0027d39c to 0027d39f has its CatchHandler @ 0027d72c */
  std::function<bool()>::function(afStack_168,param_5);
                    /* try { // try from 0027d3a8 to 0027d3ab has its CatchHandler @ 0027d71c */
  std::function<bool()>::function(afStack_148,param_6);
                    /* try { // try from 0027d3b4 to 0027d3b7 has its CatchHandler @ 0027d70c */
  std::function<void(unsigned_long,unsigned_long)>::function(afStack_128,afStack_2a0);
                    /* try { // try from 0027d3dc to 0027d3df has its CatchHandler @ 0027d6fc */
  local_4 = UpgradeUtils::downloadFileWithControl
                      (param_2 + 0x28,asStack_188,afStack_168,afStack_148,afStack_128);
  std::function<void(unsigned_long,unsigned_long)>::~function(afStack_128);
  std::function<bool()>::~function(afStack_148);
  std::function<bool()>::~function(afStack_168);
  std::__cxx11::string::~string(asStack_188);
  if (local_4 == -5) {
                    /* try { // try from 0027d430 to 0027d447 has its CatchHandler @ 0027d7dc */
    _mmi_vlog(4,"mmi_upgrade",0x1d0,"416 error, retry once");
    std::__cxx11::string::string(asStack_108,asStack_280);
                    /* try { // try from 0027d450 to 0027d453 has its CatchHandler @ 0027d76c */
    std::function<bool()>::function(afStack_e8,param_5);
                    /* try { // try from 0027d45c to 0027d45f has its CatchHandler @ 0027d75c */
    std::function<bool()>::function(afStack_c8,param_6);
                    /* try { // try from 0027d468 to 0027d46b has its CatchHandler @ 0027d74c */
    std::function<void(unsigned_long,unsigned_long)>::function(afStack_a8,afStack_2a0);
                    /* try { // try from 0027d490 to 0027d493 has its CatchHandler @ 0027d73c */
    local_4 = UpgradeUtils::downloadFileWithControl
                        (param_2 + 0x28,asStack_108,afStack_e8,afStack_c8,afStack_a8);
    std::function<void(unsigned_long,unsigned_long)>::~function(afStack_a8);
    std::function<bool()>::~function(afStack_c8);
    std::function<bool()>::~function(afStack_e8);
    std::__cxx11::string::~string(asStack_108);
  }
  bVar3 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)(this + 0x7e8));
  if (bVar3) {
    pDVar5 = (DownloadProgressAggregator *)
             std::
             unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
             ::operator->((unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                           *)(this + 0x7e8));
                    /* try { // try from 0027d4f8 to 0027d517 has its CatchHandler @ 0027d7dc */
    DownloadProgressAggregator::endFile(pDVar5,local_4 == 0);
  }
  if (local_4 == 0) {
    std::__cxx11::string::string(asStack_88,(string *)(this + 0x810));
                    /* try { // try from 0027d528 to 0027d52b has its CatchHandler @ 0027d77c */
    cVar2 = UpgradeUtils::verifySingleDownloadFile(param_1,param_2,asStack_88);
    std::__cxx11::string::~string(asStack_88);
    if (cVar2 == '\x01') {
                    /* try { // try from 0027d5f4 to 0027d63f has its CatchHandler @ 0027d7dc */
      cVar2 = unzipAddmZipFile(this,param_1);
      if (cVar2 != '\x01') {
        local_4 = -1;
      }
    }
    else {
                    /* try { // try from 0027d568 to 0027d56b has its CatchHandler @ 0027d7dc */
      _mmi_vlog(3,"mmi_upgrade",0x1d8,"verifySingleDownloadFile failed\n");
      std::allocator<char>::allocator();
                    /* try { // try from 0027d584 to 0027d587 has its CatchHandler @ 0027d7ac */
      std::__cxx11::string::string(asStack_48,"/datacache/ota",aaStack_28);
                    /* try { // try from 0027d59c to 0027d59f has its CatchHandler @ 0027d79c */
      std::operator+(asStack_48,"/");
                    /* try { // try from 0027d5b4 to 0027d5b7 has its CatchHandler @ 0027d78c */
      std::operator+(asStack_68,(string *)(param_1 + 0x18));
      std::__cxx11::string::~string(asStack_68);
      std::__cxx11::string::~string(asStack_48);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
                    /* try { // try from 0027d5d4 to 0027d5d7 has its CatchHandler @ 0027d7bc */
      UpgradeUtils::removeDirectoryRecursive(asStack_2d0);
      local_4 = -1;
      std::__cxx11::string::~string(asStack_2d0);
    }
  }
  if (local_4 == 0) {
    local_20 = this;
    std::
    make_shared<mmi::upgrade::ADDMUpgrade,mmi::upgrade::UpgradeService*,mmi::upgrade::ComponentInfo&>
              (&local_20,(ComponentInfo *)(this + 0x4f0));
    this_00 = (ADDMUpgrade *)
              std::
              __shared_ptr_access<mmi::upgrade::ADDMUpgrade,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_2b0);
                    /* try { // try from 0027d648 to 0027d64b has its CatchHandler @ 0027d7cc */
    local_4 = ADDMUpgrade::upload(this_00);
    std::shared_ptr<mmi::upgrade::ADDMUpgrade>::~shared_ptr
              ((shared_ptr<mmi::upgrade::ADDMUpgrade> *)a_Stack_2b0);
  }
  iVar1 = local_4;
  *(int *)(param_2 + 0x48) = local_4;
  std::function<void(unsigned_long,unsigned_long)>::~function(afStack_2a0);
  std::__cxx11::string::~string(asStack_280);
  std::__cxx11::string::~string(asStack_260);
  return iVar1;
}

