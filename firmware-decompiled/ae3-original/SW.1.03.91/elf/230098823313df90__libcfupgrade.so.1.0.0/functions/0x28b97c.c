// 功能：UpgradeService：通知 FinalUpgradeStatusToCloud。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::notifyFinalUpgradeStatusToCloud
// address: 0x28b97c
// body: available
// range: 0x28b97c-0x28c19f inclusive
// range: 0x28c458-0x28c46b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::notifyFinalUpgradeStatusToCloud(unsigned char, unsigned short) */

uint __thiscall
mmi::upgrade::UpgradeService::notifyFinalUpgradeStatusToCloud
          (UpgradeService *this,uchar param_1,ushort param_2)

{
  bool bVar1;
  char cVar2;
  uchar uVar3;
  undefined8 uVar4;
  Value *pVVar5;
  undefined8 uVar6;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  long *plVar7;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this_01;
  long lVar8;
  uint unaff_w19;
  code *pcVar9;
  Value aVStack_378 [40];
  string asStack_350 [48];
  undefined8 local_320;
  uint local_314;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_310 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_300 [24];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_2e8 [16];
  string asStack_2d8 [32];
  string asStack_2b8 [32];
  string asStack_298 [32];
  allocator aaStack_278 [8];
  Value aVStack_270 [40];
  string asStack_248 [32];
  allocator aaStack_228 [8];
  Value aVStack_220 [40];
  string asStack_1f8 [32];
  allocator aaStack_1d8 [8];
  Value aVStack_1d0 [40];
  Value aVStack_1a8 [40];
  Value aVStack_180 [40];
  string asStack_158 [32];
  Value aVStack_138 [40];
  Value aVStack_110 [40];
  string asStack_e8 [32];
  undefined8 local_c8;
  undefined8 local_c0;
  uchar local_b1;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_b0 [16];
  string asStack_a0 [32];
  allocator aaStack_80 [8];
  allocator aaStack_78 [8];
  undefined8 local_70;
  string asStack_68 [32];
  allocator aaStack_48 [8];
  string asStack_40 [32];
  allocator aaStack_20 [20];
  int local_c;
  int local_8;
  byte local_2;
  byte local_1;
  
  if ((this[0x269] != (UpgradeService)0x0) && (this[0x26a] != (UpgradeService)0x1)) {
    return 0;
  }
  std::__cxx11::string::string(asStack_2b8,(string *)(this + 0xc0));
  cVar2 = std::__cxx11::string::empty(asStack_2b8);
  if (cVar2 != '\0') {
    std::__cxx11::string::string(asStack_350);
    std::allocator<char>::allocator();
                    /* try { // try from 0028ba10 to 0028ba13 has its CatchHandler @ 0028c1b0 */
    std::__cxx11::string::string(asStack_298,"SOC_UPGRAED_TASK_ID",aaStack_278);
                    /* try { // try from 0028ba1c to 0028ba1f has its CatchHandler @ 0028c1a0 */
    local_8 = mmi::utils::MmiStorage::getString(asStack_298,asStack_350);
    std::__cxx11::string::~string(asStack_298);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_278);
    bVar1 = local_8 != 0;
    if (bVar1) {
      _mmi_vlog(6,"mmi_upgrade",0x166,"notifyFinalUpgradeStatusToCloud no upgrade taskId");
      unaff_w19 = 0;
    }
    else {
                    /* try { // try from 0028ba48 to 0028baab has its CatchHandler @ 0028c1c0 */
      std::__cxx11::string::operator=(asStack_2b8,asStack_350);
      uVar4 = std::__cxx11::string::c_str((string *)(this + 0xc0));
      _mmi_vlog(6,"mmi_upgrade",0x164,"get upgrade taskId from db file success, taskId = %s",uVar4);
    }
    std::__cxx11::string::~string(asStack_350);
    if (bVar1) goto LAB_0028c190;
  }
  std::__cxx11::string::string(asStack_2d8);
                    /* try { // try from 0028bae0 to 0028bae3 has its CatchHandler @ 0028c2d8 */
  Json::Value::Value(aVStack_378,0);
                    /* try { // try from 0028bae8 to 0028baeb has its CatchHandler @ 0028c2bc */
  Json::StreamWriterBuilder::StreamWriterBuilder((StreamWriterBuilder *)asStack_350);
                    /* try { // try from 0028baf4 to 0028baf7 has its CatchHandler @ 0028c2a8 */
  Json::Value::Value(aVStack_270,true);
  std::allocator<char>::allocator();
                    /* try { // try from 0028bb10 to 0028bb13 has its CatchHandler @ 0028c1e4 */
  std::__cxx11::string::string(asStack_248,"useEmptyStringForNull",aaStack_228);
                    /* try { // try from 0028bb1c to 0028bb33 has its CatchHandler @ 0028c1d0 */
  pVVar5 = (Value *)Json::StreamWriterBuilder::operator[](asStack_350,asStack_248);
  Json::Value::operator=(pVVar5,aVStack_270);
  std::__cxx11::string::~string(asStack_248);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_228);
  Json::Value::~Value(aVStack_270);
                    /* try { // try from 0028bb58 to 0028bb5b has its CatchHandler @ 0028c2a8 */
  Json::Value::Value(aVStack_220,"");
  std::allocator<char>::allocator();
                    /* try { // try from 0028bb74 to 0028bb77 has its CatchHandler @ 0028c214 */
  std::__cxx11::string::string(asStack_1f8,"indentation",aaStack_1d8);
                    /* try { // try from 0028bb80 to 0028bb97 has its CatchHandler @ 0028c200 */
  pVVar5 = (Value *)Json::StreamWriterBuilder::operator[](asStack_350,asStack_1f8);
  Json::Value::operator=(pVVar5,aVStack_220);
  std::__cxx11::string::~string(asStack_1f8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1d8);
  Json::Value::~Value(aVStack_220);
                    /* try { // try from 0028bbb8 to 0028bbbb has its CatchHandler @ 0028c2a8 */
  Json::Value::Value(aVStack_1d0,asStack_2b8);
                    /* try { // try from 0028bbc8 to 0028bbdf has its CatchHandler @ 0028c230 */
  pVVar5 = (Value *)Json::Value::operator[]((char *)aVStack_378);
  Json::Value::operator=(pVVar5,aVStack_1d0);
  Json::Value::~Value(aVStack_1d0);
                    /* try { // try from 0028bbf0 to 0028bbf3 has its CatchHandler @ 0028c2a8 */
  Json::Value::Value(aVStack_1a8,(uint)param_1);
                    /* try { // try from 0028bc00 to 0028bc17 has its CatchHandler @ 0028c244 */
  pVVar5 = (Value *)Json::Value::operator[]((char *)aVStack_378);
  Json::Value::operator=(pVVar5,aVStack_1a8);
  Json::Value::~Value(aVStack_1a8);
                    /* try { // try from 0028bc2c to 0028bc2f has its CatchHandler @ 0028c2a8 */
  std::__cxx11::to_string((__cxx11 *)(ulong)param_2,(int)asStack_158);
                    /* try { // try from 0028bc38 to 0028bc3b has its CatchHandler @ 0028c26c */
  Json::Value::Value(aVStack_180,asStack_158);
                    /* try { // try from 0028bc48 to 0028bc5f has its CatchHandler @ 0028c258 */
  pVVar5 = (Value *)Json::Value::operator[]((char *)aVStack_378);
  Json::Value::operator=(pVVar5,aVStack_180);
  Json::Value::~Value(aVStack_180);
  std::__cxx11::string::~string(asStack_158);
                    /* try { // try from 0028bc78 to 0028bc7b has its CatchHandler @ 0028c2a8 */
  Json::Value::Value(aVStack_138,2);
                    /* try { // try from 0028bc88 to 0028bc9f has its CatchHandler @ 0028c280 */
  pVVar5 = (Value *)Json::Value::operator[]((char *)aVStack_378);
  Json::Value::operator=(pVVar5,aVStack_138);
  Json::Value::~Value(aVStack_138);
                    /* try { // try from 0028bcb4 to 0028bcb7 has its CatchHandler @ 0028c2a8 */
  Json::Value::Value(aVStack_110,"v2");
                    /* try { // try from 0028bcc4 to 0028bcdb has its CatchHandler @ 0028c294 */
  pVVar5 = (Value *)Json::Value::operator[]((char *)aVStack_378);
  Json::Value::operator=(pVVar5,aVStack_110);
  Json::Value::~Value(aVStack_110);
                    /* try { // try from 0028bcf4 to 0028bcf7 has its CatchHandler @ 0028c2a8 */
  Json::writeString_abi_cxx11_((Factory *)asStack_350,aVStack_378);
  std::__cxx11::string::operator=(asStack_2d8,asStack_e8);
  std::__cxx11::string::~string(asStack_e8);
  Json::StreamWriterBuilder::~StreamWriterBuilder((StreamWriterBuilder *)asStack_350);
  Json::Value::~Value(aVStack_378);
  uVar4 = std::__cxx11::string::c_str(asStack_2b8);
  uVar6 = std::__cxx11::string::c_str(asStack_2d8);
                    /* try { // try from 0028bd6c to 0028bd9b has its CatchHandler @ 0028c43c */
  _mmi_vlog(6,"mmi_upgrade",0x17e,
            "notifyFinalUpgradeStatusToCloud status:%d, taskId:%s, errorCode:%d, eventParamStr:%s",
            param_1,uVar4,param_2,uVar6);
  local_c8 = std::__cxx11::string::begin(asStack_2d8);
  local_c0 = std::__cxx11::string::end(asStack_2d8);
  std::
  make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
            ((__normal_iterator *)&local_c8,(__normal_iterator *)&local_c0);
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_2e8);
  local_b1 = '\0';
                    /* try { // try from 0028bdb8 to 0028bdbb has its CatchHandler @ 0028c42c */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(this_00,&local_b1);
  local_1 = 0;
  local_2 = 0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_300);
  do {
    if (2 < local_1) break;
    plVar7 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 8));
    pcVar9 = *(code **)(*plVar7 + 0x60);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_b0,a_Stack_2e8);
                    /* try { // try from 0028be28 to 0028be2b has its CatchHandler @ 0028c384 */
    (*pcVar9)(a_Stack_310,plVar7,3,0x60000009,asStack_b0,2000,0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_b0);
    this_01 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
              std::
              __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_310);
                    /* try { // try from 0028be4c to 0028bf27 has its CatchHandler @ 0028c394 */
    local_c = utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::get
                        (this_01,avStack_300);
    if (local_c == 0) {
      lVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_300);
      if (lVar8 != 5) {
        uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_300);
        _mmi_vlog(3,"mmi_upgrade",0x18e,
                  "Notify final upgrade status get mmicp_result_t data size error(%d), drop!!!",
                  uVar4);
        goto LAB_0028bf28;
      }
      _mmi_vlog(6,"mmi_upgrade",0x189,
                "Notify final upgrade status to cloud success, retry count: %d",local_1);
      local_2 = 1;
      bVar1 = false;
    }
    else {
      _mmi_vlog(3,"mmi_upgrade",0x192,
                "Notify final upgrade status failed to get property, retry count:%d",local_1);
LAB_0028bf28:
      local_1 = local_1 + 1;
      bVar1 = true;
    }
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_310);
  } while (bVar1);
  if (local_2 == 0) {
                    /* try { // try from 0028bfcc to 0028bfcf has its CatchHandler @ 0028c41c */
    _mmi_vlog(3,"mmi_upgrade",0x19d,"Failed to notify final upgrade status after %d retries",3);
  }
  else if (param_1 == '\x02') {
    std::allocator<char>::allocator();
                    /* try { // try from 0028bf80 to 0028bf83 has its CatchHandler @ 0028c3b4 */
    std::__cxx11::string::string(asStack_a0,"REPORT_DOWNLOAD_FINISH_TASK_ID",aaStack_80);
                    /* try { // try from 0028bf90 to 0028bf93 has its CatchHandler @ 0028c3a4 */
    mmi::utils::MmiStorage::setString(asStack_a0,(string *)(this + 0xc0));
    std::__cxx11::string::~string(asStack_a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
  }
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x1a8));
  if ((bVar1) && (param_1 == '\x01')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    local_314 = (uint)param_2;
    std::allocator<char>::allocator();
                    /* try { // try from 0028c028 to 0028c02b has its CatchHandler @ 0028c3c4 */
    std::__cxx11::string::string(asStack_350,"unknown upgrade error",aaStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
                    /* try { // try from 0028c040 to 0028c0df has its CatchHandler @ 0028c40c */
    local_320 = std::
                map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                ::find((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                        *)&DAT_0035dc78,(UpgradeFailedCode *)&local_314);
    local_70 = std::
               map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
               ::end((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                      *)&DAT_0035dc78);
    cVar2 = std::_Rb_tree_const_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>::
            operator!=((_Rb_tree_const_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>
                        *)&local_320,(_Rb_tree_const_iterator *)&local_70);
    if (cVar2 != '\0') {
      lVar8 = std::_Rb_tree_const_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>
              ::operator->((_Rb_tree_const_iterator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>
                            *)&local_320);
      std::__cxx11::string::operator=(asStack_350,(string *)(lVar8 + 8));
    }
    if ((local_314 != 0xff07) && (local_314 != 0xff17)) {
      uVar4 = std::__cxx11::string::c_str(asStack_350);
      _mmi_vlog(6,"mmi_upgrade",0x1aa,"reportException status:%d, errorMsg:%s",param_1,uVar4);
      uVar3 = std::
              __shared_ptr_access<mmi::cfmonitor::MonitorManager,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<mmi::cfmonitor::MonitorManager,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(this + 0x1a8));
      std::allocator<char>::allocator();
                    /* try { // try from 0028c108 to 0028c10b has its CatchHandler @ 0028c3fc */
      std::__cxx11::string::string(asStack_68,"ota",aaStack_48);
      std::allocator<char>::allocator();
                    /* try { // try from 0028c124 to 0028c127 has its CatchHandler @ 0028c3e4 */
      std::__cxx11::string::string(asStack_40,"",aaStack_20);
                    /* try { // try from 0028c148 to 0028c14b has its CatchHandler @ 0028c3d4 */
      mmi::cfmonitor::MonitorManager::reportException(uVar3,(string *)0x0,asStack_68,asStack_350);
      std::__cxx11::string::~string(asStack_40);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
      std::__cxx11::string::~string(asStack_68);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
    }
    std::__cxx11::string::~string(asStack_350);
  }
  unaff_w19 = (uint)local_2;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_300);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_2e8);
  std::__cxx11::string::~string(asStack_2d8);
LAB_0028c190:
  std::__cxx11::string::~string(asStack_2b8);
  return unaff_w19;
}

