// 功能：功能未能确认；可见对 size、statusToString_abi_cxx11_ 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeExecutor::generateReport
// address: 0x292244
// body: available
// range: 0x292244-0x292347 inclusive
// range: 0x29236c-0x29237b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeExecutor::generateReport() const */

void __thiscall mmi::upgrade::UpgradeExecutor::generateReport(UpgradeExecutor *this)

{
  ulong uVar1;
  long *plVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  string asStack_100 [32];
  string asStack_e0 [208];
  unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
  *local_10;
  ulong local_8;
  
  local_8 = 0;
  while (uVar1 = std::
                 vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
                 ::size((vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
                         *)(this + 0xc0)), local_8 < uVar1) {
    local_10 = (unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                *)std::
                  vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
                  ::operator[]((vector<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>,std::allocator<std::unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>>>
                                *)(this + 0xc0),local_8);
    plVar2 = (long *)std::
                     unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
                     ::operator->(local_10);
    (**(code **)(*plVar2 + 0x40))(asStack_e0,plVar2);
    puVar3 = (undefined4 *)
             std::vector<UpgradeStatus,std::allocator<UpgradeStatus>>::operator[]
                       ((vector<UpgradeStatus,std::allocator<UpgradeStatus>> *)(this + 0xd8),local_8
                       );
                    /* try { // try from 002922e0 to 002922e3 has its CatchHandler @ 00292358 */
    statusToString_abi_cxx11_(asStack_100,this,*puVar3);
    uVar4 = std::__cxx11::string::c_str(asStack_e0);
    uVar5 = std::__cxx11::string::c_str(asStack_100);
                    /* try { // try from 00292324 to 00292327 has its CatchHandler @ 00292348 */
    _mmi_vlog(6,"UpgradeExecutor",0x52,"Component: %s, Status: %s\n",uVar4,uVar5);
    std::__cxx11::string::~string(asStack_100);
    ComponentInfo::~ComponentInfo((ComponentInfo *)asStack_e0);
    local_8 = local_8 + 1;
  }
  return;
}

