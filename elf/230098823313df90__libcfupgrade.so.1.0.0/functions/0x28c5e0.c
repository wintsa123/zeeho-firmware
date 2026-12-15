// 功能：UpgradeService：通知 StartUpgradeToCloud。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::notifyStartUpgradeToCloud
// address: 0x28c5e0
// body: available
// range: 0x28c5e0-0x28c77f inclusive
// range: 0x28c7a4-0x28c7b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::notifyStartUpgradeToCloud(std::__cxx11::string const&) */

void __thiscall
mmi::upgrade::UpgradeService::notifyStartUpgradeToCloud(UpgradeService *this,string *param_1)

{
  undefined8 uVar1;
  shared_lock<std::shared_mutex> asStack_f0 [16];
  ReportProgressInfo aRStack_e0 [32];
  string asStack_c0 [32];
  string asStack_a0 [32];
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined2 local_7c;
  undefined2 local_7a;
  undefined2 local_78;
  string asStack_70 [32];
  string asStack_50 [32];
  string asStack_30 [32];
  duration<long,std::ratio<1l,1l>> adStack_10 [8];
  int local_8;
  int local_4;
  
  uVar1 = std::__cxx11::string::c_str(param_1);
  _mmi_vlog(6,"mmi_upgrade",0x1c0,"notifyStartUpgradeToCloud:%s",uVar1);
  if ((this[0x269] == (UpgradeService)0x0) || (this[0x26a] == (UpgradeService)0x1)) {
    local_4 = 0;
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_f0,(shared_mutex *)(this + 0x7b0));
    local_4 = *(int *)(this + 0x8c) * 0x3c;
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_f0);
    ReportProgressInfo::ReportProgressInfo(aRStack_e0);
    local_7f = 1;
    local_7e = 1;
    local_7c = 0;
    local_7a = (undefined2)local_4;
                    /* try { // try from 0028c6bc to 0028c6ef has its CatchHandler @ 0028c790 */
    std::__cxx11::string::operator=(asStack_a0,param_1);
    local_80 = 2;
    local_78 = 0xff00;
    std::__cxx11::string::operator=(asStack_70,"");
    std::__cxx11::string::string(asStack_30,param_1);
                    /* try { // try from 0028c704 to 0028c707 has its CatchHandler @ 0028c780 */
    getSingleTaskId(asStack_50,this,asStack_30);
    std::__cxx11::string::operator=((string *)aRStack_e0,asStack_50);
    std::__cxx11::string::~string(asStack_50);
    std::__cxx11::string::~string(asStack_30);
                    /* try { // try from 0028c734 to 0028c773 has its CatchHandler @ 0028c790 */
    std::__cxx11::string::operator=(asStack_c0,(string *)(this + 0xc0));
    (**(code **)(*(long *)this + 0x120))(this,aRStack_e0);
    local_8 = 2;
    std::chrono::duration<long,std::ratio<1l,1l>>::duration<int,void>(adStack_10,&local_8);
    std::this_thread::sleep_for<long,std::ratio<1l,1l>>((duration *)adStack_10);
    ReportProgressInfo::~ReportProgressInfo(aRStack_e0);
  }
  return;
}

