// 功能：UpgradeService：查询 ExecuteUpgrade。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::queryExecuteUpgrade
// address: 0x276f78
// body: available
// range: 0x276f78-0x277637 inclusive
// range: 0x27770c-0x27771b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::queryExecuteUpgrade(unsigned int&) */

undefined8 __thiscall
mmi::upgrade::UpgradeService::queryExecuteUpgrade(UpgradeService *this,uint *param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ofstream aoStack_3c8 [520];
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  PackageInfo aPStack_1a0 [128];
  long local_120;
  uint local_114;
  string asStack_110 [32];
  string asStack_f0 [32];
  allocator aaStack_d0 [8];
  string asStack_c8 [32];
  allocator aaStack_a8 [8];
  string asStack_a0 [32];
  allocator aaStack_80 [8];
  string asStack_78 [32];
  allocator aaStack_58 [8];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  long local_28;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_20;
  long local_18;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_10;
  char local_1;
  
  std::__cxx11::string::string(asStack_110);
  local_114 = 0;
  local_120 = 0;
                    /* try { // try from 00276fc0 to 0027715b has its CatchHandler @ 002776f8 */
  cVar1 = sendRequestForUpgrade(this,asStack_110,param_1,&local_114,&local_120);
  local_1 = cVar1;
  uVar4 = std::__cxx11::string::c_str(asStack_110);
  uVar5 = std::__cxx11::string::size(asStack_110);
  _mmi_vlog(6,"mmi_upgrade",0x26d,
            "query execute upgrade: bRet=%d, jsonData=%s, size=%d, curlCode:%d, uploadBytes:%d",
            cVar1,uVar4,uVar5,local_114,local_120);
  if ((((local_1 != '\x01') && (*param_1 == 0)) && (local_114 == 0x1c)) && (local_120 == 0)) {
    cVar1 = sendRequestForUpgrade(this,asStack_110,param_1,&local_114,&local_120);
    local_1 = cVar1;
    uVar4 = std::__cxx11::string::c_str(asStack_110);
    uVar5 = std::__cxx11::string::size(asStack_110);
    _mmi_vlog(6,"mmi_upgrade",0x272,
              "query execute upgrade second time: bRet=%d, jsonData=%s, size=%d, curlCode:%d, uploadBytes:%d"
              ,cVar1,uVar4,uVar5,local_114,local_120);
  }
  if (local_1 == '\x01') {
    cVar1 = std::__cxx11::string::empty(asStack_110);
    if (cVar1 == '\0') {
      PackageInfo::PackageInfo(aPStack_1a0);
                    /* try { // try from 00277178 to 002771fb has its CatchHandler @ 002776e8 */
      cVar1 = UpgradeUtils::parseJsonData(asStack_110,aPStack_1a0,false);
      if (cVar1 == '\0') {
        _mmi_vlog(3,"mmi_upgrade",0x2b7,
                  "query execute upgrade: false, parseJsonData failed, no upgrade info");
        uVar4 = 0;
      }
      else {
        _mmi_vlog(6,"mmi_upgrade",0x281,"query execute upgrade: parseJsonData true");
        cVar1 = UpgradeUtils::verifyDownloadFiles(aPStack_1a0);
        if (cVar1 == '\0') {
                    /* try { // try from 00277450 to 00277483 has its CatchHandler @ 002776e8 */
          _mmi_vlog(3,"mmi_upgrade",0x2a1,"query execute upgrade: verifyDownloadFiles false");
          (**(code **)(*(long *)this + 0x138))(this);
          waitDownloadStopped(this);
          PackageInfo::operator=((PackageInfo *)(this + 0x88),aPStack_1a0);
          cVar1 = std::__cxx11::string::empty((string *)(this + 0xc0));
          if (cVar1 != '\x01') {
            std::allocator<char>::allocator();
                    /* try { // try from 002774bc to 002774bf has its CatchHandler @ 002776b8 */
            std::__cxx11::string::string(asStack_78,"SOC_UPGRAED_TASK_ID",aaStack_58);
                    /* try { // try from 002774cc to 002774cf has its CatchHandler @ 002776a8 */
            mmi::utils::MmiStorage::setString(asStack_78,(string *)(this + 0xc0));
            std::__cxx11::string::~string(asStack_78);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
            local_10 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                        *)(this + 0xf0);
            local_1b8 = std::
                        vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                        ::begin(local_10);
            local_1c0 = std::
                        vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                        ::end(local_10);
            while (bVar2 = __gnu_cxx::operator!=
                                     ((__normal_iterator *)&local_1b8,
                                      (__normal_iterator *)&local_1c0), bVar2) {
              local_18 = __gnu_cxx::
                         __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                         ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                                      *)&local_1b8);
              bVar2 = std::operator==((string *)(local_18 + 0x18),"DASH");
              if (bVar2) {
                std::allocator<char>::allocator();
                    /* try { // try from 00277568 to 0027756b has its CatchHandler @ 002776d8 */
                std::__cxx11::string::string(asStack_50,"SOC_UPGRAED_SINGAL_TASK_ID",aaStack_30);
                    /* try { // try from 00277578 to 0027757b has its CatchHandler @ 002776c8 */
                mmi::utils::MmiStorage::setString(asStack_50,(string *)(local_18 + 0x38));
                std::__cxx11::string::~string(asStack_50);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
                break;
              }
              __gnu_cxx::
              __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
              ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                            *)&local_1b8);
            }
          }
                    /* try { // try from 002775b4 to 0027761b has its CatchHandler @ 002776e8 */
          (**(code **)(*(long *)this + 0x1a0))(this,0);
          setHttpUpgradeInfo(this,asStack_110);
          (**(code **)(*(long *)this + 0x170))(this,1);
          setOTAWakeupSrcToMcu(this,'\x01');
        }
        else {
          _mmi_vlog(6,"mmi_upgrade",0x283,"query execute upgrade: verifyDownloadFiles true");
          waitDownloadStopped(this);
          PackageInfo::operator=((PackageInfo *)(this + 0x88),aPStack_1a0);
          cVar1 = std::__cxx11::string::empty((string *)(this + 0xc0));
          if (cVar1 != '\x01') {
            std::allocator<char>::allocator();
                    /* try { // try from 00277234 to 00277237 has its CatchHandler @ 00277648 */
            std::__cxx11::string::string(asStack_f0,"SOC_UPGRAED_TASK_ID",aaStack_d0);
                    /* try { // try from 00277244 to 00277247 has its CatchHandler @ 00277638 */
            mmi::utils::MmiStorage::setString(asStack_f0,(string *)(this + 0xc0));
            std::__cxx11::string::~string(asStack_f0);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
            local_20 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                        *)(this + 0xf0);
            local_1a8 = std::
                        vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                        ::begin(local_20);
            local_1b0 = std::
                        vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                        ::end(local_20);
            while (bVar2 = __gnu_cxx::operator!=
                                     ((__normal_iterator *)&local_1a8,
                                      (__normal_iterator *)&local_1b0), bVar2) {
              local_28 = __gnu_cxx::
                         __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                         ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                                      *)&local_1a8);
              bVar2 = std::operator==((string *)(local_28 + 0x18),"DASH");
              if (bVar2) {
                std::allocator<char>::allocator();
                    /* try { // try from 002772e0 to 002772e3 has its CatchHandler @ 00277668 */
                std::__cxx11::string::string(asStack_c8,"SOC_UPGRAED_SINGAL_TASK_ID",aaStack_a8);
                    /* try { // try from 002772f0 to 002772f3 has its CatchHandler @ 00277658 */
                mmi::utils::MmiStorage::setString(asStack_c8,(string *)(local_28 + 0x38));
                std::__cxx11::string::~string(asStack_c8);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
                break;
              }
              __gnu_cxx::
              __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
              ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                            *)&local_1a8);
            }
          }
                    /* try { // try from 0027732c to 0027732f has its CatchHandler @ 002776e8 */
          (**(code **)(*(long *)this + 0x1a0))(this,2);
          std::allocator<char>::allocator();
                    /* try { // try from 00277348 to 0027734b has its CatchHandler @ 00277688 */
          std::__cxx11::string::string(asStack_a0,"/userdata/upgrade_json_file.txt",aaStack_80);
                    /* try { // try from 00277350 to 00277353 has its CatchHandler @ 00277678 */
          UpgradeUtils::deleteFile(asStack_a0);
          std::__cxx11::string::~string(asStack_a0);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
          uVar3 = std::operator|(0x10,0x20);
                    /* try { // try from 00277380 to 00277383 has its CatchHandler @ 002776e8 */
          std::ofstream::ofstream(aoStack_3c8,"/userdata/upgrade_json_file.txt",uVar3);
                    /* try { // try from 00277388 to 00277423 has its CatchHandler @ 00277698 */
          cVar1 = std::ofstream::is_open();
          if (cVar1 == '\0') {
            _mmi_vlog(3,"mmi_upgrade",0x29d,"Failed to open %s for writing",
                      "/userdata/upgrade_json_file.txt");
          }
          else {
            std::operator<<((ostream *)aoStack_3c8,asStack_110);
            std::ostream::flush();
            std::ofstream::close();
            system("sync");
            _mmi_vlog(6,"mmi_upgrade",0x29b,"Successfully wrote json to %s",
                      "/userdata/upgrade_json_file.txt");
          }
          std::ofstream::~ofstream(aoStack_3c8);
        }
        uVar4 = 1;
      }
      PackageInfo::~PackageInfo(aPStack_1a0);
    }
    else {
      _mmi_vlog(3,"mmi_upgrade",0x27b,"query execute upgrade: false, empty jsonData");
      uVar4 = 0;
    }
  }
  else {
    _mmi_vlog(3,"mmi_upgrade",0x276,
              "query execute upgrade: false, get execute upgrade from http fail");
    uVar4 = 0;
  }
  std::__cxx11::string::~string(asStack_110);
  return uVar4;
}

