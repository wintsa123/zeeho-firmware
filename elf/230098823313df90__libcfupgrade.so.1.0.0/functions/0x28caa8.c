// 功能：UpgradeService：通知 AllDownloadSuccessIfNeeded。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::notifyAllDownloadSuccessIfNeeded
// address: 0x28caa8
// body: available
// range: 0x28caa8-0x28cd77 inclusive
// range: 0x28cdbc-0x28cdc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::notifyAllDownloadSuccessIfNeeded() */

void __thiscall mmi::upgrade::UpgradeService::notifyAllDownloadSuccessIfNeeded(UpgradeService *this)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  ReportProgressInfo aRStack_110 [64];
  string asStack_d0 [32];
  undefined1 local_b0;
  undefined1 local_af;
  undefined1 local_ae;
  undefined2 local_ac;
  undefined2 local_aa;
  undefined2 local_a8;
  string asStack_a0 [32];
  undefined8 local_80;
  undefined8 local_78;
  shared_lock<std::shared_mutex> asStack_70 [16];
  string asStack_60 [32];
  string asStack_40 [32];
  allocator aaStack_20 [8];
  long local_18;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_10;
  int local_8;
  int local_4;
  
  if ((this[0x269] == (UpgradeService)0x0) || (this[0x26a] == (UpgradeService)0x1)) {
    cVar1 = std::__cxx11::string::empty((string *)(this + 0xc0));
    if (cVar1 == '\0') {
      std::__cxx11::string::string(asStack_60);
      std::allocator<char>::allocator();
                    /* try { // try from 0028cb68 to 0028cb6b has its CatchHandler @ 0028cd88 */
      std::__cxx11::string::string(asStack_40,"REPORT_DOWNLOAD_FINISH_TASK_ID",aaStack_20);
                    /* try { // try from 0028cb74 to 0028cb77 has its CatchHandler @ 0028cd78 */
      local_4 = mmi::utils::MmiStorage::getString(asStack_40,asStack_60);
      std::__cxx11::string::~string(asStack_40);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
      if (((local_4 == 0) && (cVar1 = std::__cxx11::string::empty(asStack_60), cVar1 != '\x01')) &&
         (cVar1 = std::operator==(asStack_60,(string *)(this + 0xc0)), cVar1 != '\0')) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        uVar3 = std::__cxx11::string::c_str(asStack_60);
                    /* try { // try from 0028cc14 to 0028cc33 has its CatchHandler @ 0028cda8 */
        _mmi_vlog(6,"mmi_upgrade",0x1fa,
                  "notifyAllDownloadSuccessIfNeededs, taskId = %s have been reported",uVar3);
      }
      else {
        local_8 = 0;
        std::shared_lock<std::shared_mutex>::shared_lock(asStack_70,(shared_mutex *)(this + 0x7b0));
        local_8 = *(int *)(this + 0x8c) * 0x3c;
        std::shared_lock<std::shared_mutex>::~shared_lock(asStack_70);
        local_10 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                    *)(this + 0xf0);
        local_78 = std::
                   vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                   ::begin(local_10);
        local_80 = std::
                   vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                   ::end(local_10);
        while (bVar2 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_78,(__normal_iterator *)&local_80),
              bVar2) {
          local_18 = __gnu_cxx::
                     __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                     ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                                  *)&local_78);
          ReportProgressInfo::ReportProgressInfo(aRStack_110);
          local_af = 100;
          local_ae = 100;
          local_ac = 0;
          local_aa = (undefined2)local_8;
                    /* try { // try from 0028ccd8 to 0028cd2f has its CatchHandler @ 0028cd98 */
          std::__cxx11::string::operator=(asStack_d0,(string *)(local_18 + 0x18));
          local_b0 = 1;
          local_a8 = 0xff00;
          std::__cxx11::string::operator=(asStack_a0,"");
          std::__cxx11::string::operator=((string *)aRStack_110,(string *)(local_18 + 0x38));
          (**(code **)(*(long *)this + 0x120))(this,aRStack_110);
          ReportProgressInfo::~ReportProgressInfo(aRStack_110);
          __gnu_cxx::
          __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
          ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                        *)&local_78);
        }
                    /* try { // try from 0028cd60 to 0028cd63 has its CatchHandler @ 0028cda8 */
        (**(code **)(*(long *)this + 0x128))(this,2,0xffffff00);
      }
      std::__cxx11::string::~string(asStack_60);
    }
    else {
      _mmi_vlog(6,"mmi_upgrade",0x1f2,
                "notifyAllDownloadSuccessIfNeededs, taskId is empty, ignore it.");
    }
  }
  else {
    _mmi_vlog(6,"mmi_upgrade",0x1ed,
              "notifyAllDownloadSuccessIfNeededs, local upgrade task, ignore it.");
  }
  return;
}

