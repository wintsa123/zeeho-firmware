// 功能：UpgradeService：通知 UpgradeStatusToCloud。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::notifyUpgradeStatusToCloud
// address: 0x28a2a0
// body: available
// range: 0x28a2a0-0x28a5a7 inclusive
// range: 0x28a604-0x28a60f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::notifyUpgradeStatusToCloud(unsigned char, signed char,
   std::__cxx11::string&, std::__cxx11::string, std::__cxx11::string, unsigned short,
   std::__cxx11::string const&) */

undefined1 __thiscall
mmi::upgrade::UpgradeService::notifyUpgradeStatusToCloud
          (UpgradeService *this,char param_1,char param_3,string *param_4,string *param_5,
          string *param_6,undefined2 param_7,string *param_8)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  ReportProgressInfo aRStack_e8 [32];
  string asStack_c8 [32];
  string asStack_a8 [32];
  char local_88;
  char local_87;
  char local_86;
  undefined2 local_84;
  short local_82;
  undefined2 local_80;
  string asStack_78 [32];
  string asStack_58 [32];
  allocator aaStack_38 [8];
  string asStack_30 [32];
  allocator aaStack_10 [4];
  int local_c;
  int local_8;
  short local_2;
  
  if ((this[0x269] == (UpgradeService)0x0) || (this[0x26a] == (UpgradeService)0x1)) {
    if ((param_1 == '\x01') && (cVar2 = std::__cxx11::string::empty(param_6), cVar2 != '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      uVar3 = 0;
    }
    else {
      cVar2 = std::__cxx11::string::empty(param_5);
      if (cVar2 != '\0') {
        std::allocator<char>::allocator();
                    /* try { // try from 0028a364 to 0028a367 has its CatchHandler @ 0028a5b8 */
        std::__cxx11::string::string(asStack_58,"SOC_UPGRAED_TASK_ID",aaStack_38);
                    /* try { // try from 0028a370 to 0028a373 has its CatchHandler @ 0028a5a8 */
        local_8 = mmi::utils::MmiStorage::getString(asStack_58,param_5);
        std::__cxx11::string::~string(asStack_58);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
        if (local_8 != 0) {
          _mmi_vlog(6,"mmi_upgrade",0x8f,"notifyUpgradeStatusToCloud no upgrade taskId");
          return 0;
        }
        uVar4 = std::__cxx11::string::c_str(param_5);
        _mmi_vlog(6,"mmi_upgrade",0x8d,"get upgrade taskId from db file success, taskId = %s",uVar4)
        ;
      }
      cVar2 = std::__cxx11::string::empty(param_6);
      if (cVar2 != '\0') {
        std::allocator<char>::allocator();
                    /* try { // try from 0028a424 to 0028a427 has its CatchHandler @ 0028a5dc */
        std::__cxx11::string::string(asStack_30,"SOC_UPGRAED_SINGAL_TASK_ID",aaStack_10);
                    /* try { // try from 0028a430 to 0028a433 has its CatchHandler @ 0028a5cc */
        local_c = mmi::utils::MmiStorage::getString(asStack_30,param_6);
        std::__cxx11::string::~string(asStack_30);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
        if (local_c == 0) {
          uVar4 = std::__cxx11::string::c_str(param_6);
          _mmi_vlog(6,"mmi_upgrade",0x97,
                    "get upgrade singleTaskId from db file success, singleTaskId = %s",uVar4);
        }
        else {
          _mmi_vlog(6,"mmi_upgrade",0x99,"no stored upgrade singleTaskId");
        }
      }
      ReportProgressInfo::ReportProgressInfo(aRStack_e8);
                    /* try { // try from 0028a4c4 to 0028a593 has its CatchHandler @ 0028a5f0 */
      std::__cxx11::string::operator=(asStack_a8,param_4);
      local_88 = param_1;
      local_80 = param_7;
      std::__cxx11::string::operator=(asStack_78,param_8);
      std::__cxx11::string::operator=((string *)aRStack_e8,param_6);
      std::__cxx11::string::operator=(asStack_c8,param_5);
      local_84 = 0;
      local_2 = 0;
      if ((param_1 == '\x04') && (param_3 == 'd')) {
        local_2 = 0;
      }
      else if (param_1 == '\x03') {
        local_2 = (short)*(undefined4 *)(this + 0x8c) * 0x3c;
      }
      local_82 = local_2;
      local_87 = param_3;
      local_86 = param_3;
      uVar3 = (**(code **)(*(long *)this + 0x120))(this,aRStack_e8);
      ReportProgressInfo::~ReportProgressInfo(aRStack_e8);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

