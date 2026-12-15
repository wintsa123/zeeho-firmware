// 功能：UpgradeService：判断是否为 ModuleNeedUpgrade。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::isModuleNeedUpgrade
// address: 0x28fe60
// body: available
// range: 0x28fe60-0x29008f inclusive
// range: 0x2900c4-0x2900d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::isModuleNeedUpgrade(mmi::upgrade::UpgradeFileInfo const&,
   std::__cxx11::string const&, std::__cxx11::string const&) */

undefined1 __thiscall
mmi::upgrade::UpgradeService::isModuleNeedUpgrade
          (UpgradeService *this,UpgradeFileInfo *param_1,string *param_2,string *param_3)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  string asStack_70 [32];
  string asStack_50 [36];
  int local_2c;
  string asStack_28 [39];
  bool local_1;
  
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x118));
  cVar1 = (**(code **)(*plVar3 + 0x98))(plVar3);
  if (cVar1 == '\x01') {
    local_2c = 0;
    std::__cxx11::string::string(asStack_50);
                    /* try { // try from 0028fed8 to 0028fedb has its CatchHandler @ 002900b0 */
    std::__cxx11::string::string(asStack_28,(string *)(param_1 + 0x10));
                    /* try { // try from 0028fef8 to 0028fefb has its CatchHandler @ 00290090 */
    handleVersionRequest(this,asStack_28,&local_2c,asStack_50);
    std::__cxx11::string::~string(asStack_28);
    local_1 = false;
    bVar2 = std::operator==(param_3,"DASH");
    if (bVar2) {
      std::__cxx11::string::string(asStack_70);
      plVar3 = (long *)std::
                       __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x118));
                    /* try { // try from 0028ff58 to 00290003 has its CatchHandler @ 002900a0 */
      (**(code **)(*plVar3 + 8))(plVar3,asStack_70);
      bVar2 = std::operator!=(asStack_70,param_2);
      if (bVar2) {
        local_1 = true;
      }
      else {
        local_1 = *(int *)(param_1 + 4) != local_2c;
      }
      uVar4 = std::__cxx11::string::c_str(param_3);
      uVar5 = std::__cxx11::string::c_str(param_2);
      uVar6 = std::__cxx11::string::c_str(asStack_70);
      _mmi_vlog(6,"mmi_upgrade",0x136,
                "isModuleNeedUpgrade: moduleName(%s) version(%s) vcdmVersion(%s) buildTime(%u) versionUint32(%u) ret(%d)"
                ,uVar4,uVar5,uVar6,local_2c,*(undefined4 *)(param_1 + 4),local_1);
      std::__cxx11::string::~string(asStack_70);
    }
    else {
      local_1 = std::operator!=(asStack_50,param_2);
      uVar4 = std::__cxx11::string::c_str(param_3);
      uVar5 = std::__cxx11::string::c_str(param_2);
      uVar6 = std::__cxx11::string::c_str(asStack_50);
                    /* try { // try from 00290078 to 0029007b has its CatchHandler @ 002900b0 */
      _mmi_vlog(6,"mmi_upgrade",0x13c,
                "isModuleNeedUpgrade: moduleName(%s) version(%s) moduleVersion(%s) ret(%d)",uVar4,
                uVar5,uVar6,local_1);
    }
    uVar7 = local_1;
    std::__cxx11::string::~string(asStack_50);
  }
  else {
    uVar7 = 1;
  }
  return uVar7;
}

