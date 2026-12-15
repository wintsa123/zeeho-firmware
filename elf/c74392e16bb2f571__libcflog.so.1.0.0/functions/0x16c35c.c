// 功能：功能未能确认；记录 log_service 日志“LogService::triggerLogUpload.”。
// rea decompile_all
// name: mmi::log::LogService::triggerLogUpload
// address: 0x16c35c
// body: available
// range: 0x16c35c-0x16c60f inclusive
// range: 0x16c648-0x16c653 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogService::triggerLogUpload(std::__cxx11::string const&, mmi::log::DataSource,
   std::__cxx11::string const&, std::__cxx11::string const&, unsigned int) */

undefined8 __thiscall
mmi::log::LogService::triggerLogUpload
          (LogService *this,string *param_1,undefined4 param_3,string *param_4,string *param_5,
          undefined4 param_6)

{
  char cVar1;
  undefined8 uVar2;
  long *plVar3;
  string asStack_158 [32];
  JsonFileInfo aJStack_138 [224];
  function afStack_58 [32];
  LogService *local_38;
  string asStack_30 [32];
  undefined4 local_10;
  LogUpload *local_8;
  
  _mmi_vlog(6,"log_service",0x20f,"LogService::triggerLogUpload.");
  local_8 = (LogUpload *)LogUpload::getInstance();
  cVar1 = LogUpload::isUploading(local_8);
  if (cVar1 == '\0') {
    std::__cxx11::string::operator=((string *)(this + 0x128),param_1);
    *(undefined4 *)(this + 0x124) = param_3;
    std::__cxx11::string::operator=((string *)(this + 0x170),param_4);
    cVar1 = std::__cxx11::string::empty((string *)(this + 0xd0));
    if (cVar1 != '\0') {
      _mmi_vlog(3,"log_service",0x21d,"Invalid imei number!");
      getIMEI(this);
      cVar1 = std::__cxx11::string::empty((string *)(this + 0xd0));
      if (cVar1 != '\0') {
        sentLogUploadDoneToMCU(this);
        postLogUploadRetry(this);
        return 0xffffffea;
      }
    }
    if ((*(int *)(this + 0xf4) == 3) && (cVar1 = getBrandInfo(this), cVar1 != '\x01')) {
      _mmi_vlog(4,"log_service",0x229,"Invalid brand info, use default ZEEHO!");
      *(undefined4 *)(this + 0xf4) = 2;
    }
    if (*(int *)(this + 0x120) == 5) {
      _mmi_vlog(3,"log_service",0x22f,"Invalid region, use default CHINA_SHANGHAI!");
      *(undefined4 *)(this + 0x120) = 1;
    }
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x1d8));
    (**(code **)(*plVar3 + 0x90))(asStack_158,plVar3);
    std::__cxx11::string::operator=((string *)(this + 0x150),asStack_158);
    std::__cxx11::string::~string(asStack_158);
    JsonFileInfo::JsonFileInfo(aJStack_138,(JsonFileInfo *)(this + 0xb0));
                    /* try { // try from 0016c588 to 0016c58b has its CatchHandler @ 0016c610 */
    LogUpload::setUploadinfo(local_8,aJStack_138);
    JsonFileInfo::~JsonFileInfo(aJStack_138);
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0xa0));
    (**(code **)(*plVar3 + 0x30))(plVar3,0x15);
    local_38 = this;
    std::__cxx11::string::string(asStack_30,param_5);
    local_10 = param_6;
                    /* try { // try from 0016c5e4 to 0016c5e7 has its CatchHandler @ 0016c634 */
    FUN_0016c8e8(afStack_58,&local_38);
                    /* try { // try from 0016c5f4 to 0016c5f7 has its CatchHandler @ 0016c624 */
    LogUpload::logUploadAsync(local_8,afStack_58);
    std::function<void(bool,std::__cxx11::string_const&)>::~function
              ((function<void(bool,std::__cxx11::string_const&)> *)afStack_58);
    FUN_0016c338(&local_38);
    uVar2 = 0;
  }
  else {
    _mmi_vlog(6,"log_service",0x213,"Upload already in progress!");
    uVar2 = 0xfffffff5;
  }
  return uVar2;
}

