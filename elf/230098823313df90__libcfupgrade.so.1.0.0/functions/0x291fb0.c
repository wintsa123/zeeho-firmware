// 功能：功能未能确认；记录 UpgradeExecutor 日志“Starting multi-component upgrade...”。
// rea decompile_all
// name: mmi::upgrade::UpgradeExecutor::performUpgrade
// address: 0x291fb0
// body: available
// range: 0x291fb0-0x2921cb inclusive
// range: 0x292238-0x292243 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeExecutor::performUpgrade() */

undefined8 __thiscall mmi::upgrade::UpgradeExecutor::performUpgrade(UpgradeExecutor *this)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  IUpgradeComponent *pIVar5;
  int *piVar6;
  string asStack_e8 [212];
  int local_14;
  unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
  *local_10;
  ulong local_8;
  
  if (this[0xf0] == (UpgradeExecutor)0x0) {
    this[0xf0] = (UpgradeExecutor)0x1;
    _mmi_vlog(6,"UpgradeExecutor",0x26,"Starting multi-component upgrade...");
    local_8 = 0;
    while (uVar3 = std::
                   vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
                   ::size((vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
                           *)(this + 0xc0)), local_8 < uVar3) {
      local_10 = (unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                  *)std::
                    vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
                    ::operator[]((vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
                                  *)(this + 0xc0),local_8);
      plVar4 = (long *)std::
                       unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                       ::operator->(local_10);
                    /* try { // try from 0029206c to 0029206f has its CatchHandler @ 002921e0 */
      (**(code **)(*plVar4 + 0x40))(asStack_e8,plVar4);
      uVar2 = std::__cxx11::string::c_str(asStack_e8);
                    /* try { // try from 002920a0 to 00292167 has its CatchHandler @ 002921cc */
      _mmi_vlog(6,"UpgradeExecutor",0x2d,"Upgrading: %s",uVar2);
      pIVar5 = (IUpgradeComponent *)
               std::
               unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
               ::operator*(local_10);
      iVar1 = upgradeComponent(this,pIVar5);
      local_14 = iVar1;
      piVar6 = (int *)std::vector<UpgradeStatus,std::allocator<UpgradeStatus>>::operator[]
                                ((vector<UpgradeStatus,std::allocator<UpgradeStatus>> *)
                                 (this + 0xd8),local_8);
      *piVar6 = iVar1;
      iVar1 = mmi::utils::MmiStorage::setInt32(asStack_e8,local_14);
      if (iVar1 != 0) {
        uVar2 = std::__cxx11::string::c_str(asStack_e8);
        _mmi_vlog(3,"UpgradeExecutor",0x33,"set module %s upgrade status failed\n",uVar2);
      }
      if (local_14 != 0) {
        uVar2 = std::__cxx11::string::c_str(asStack_e8);
        _mmi_vlog(6,"UpgradeExecutor",0x37,"Upgrade failed for: %s",uVar2);
      }
      ComponentInfo::~ComponentInfo((ComponentInfo *)asStack_e8);
      local_8 = local_8 + 1;
    }
    this[0xf0] = (UpgradeExecutor)0x0;
    *(undefined4 *)(this + 0x100) = 0;
    std::
    unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
    ::clear((unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
             *)(this + 8));
    _mmi_vlog(6,"UpgradeExecutor",0x47,"Multi-component upgrade completed");
    uVar2 = checkOverallStatus(this);
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

