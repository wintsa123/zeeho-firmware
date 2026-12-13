// 功能：功能未能确认；可见对 size、releaseCanUpgrade 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeExecutor::enterCanUpgradeMode
// address: 0x293590
// body: available
// range: 0x293590-0x293763 inclusive
// range: 0x2937a4-0x2937af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeExecutor::enterCanUpgradeMode() */

UDSDeviceCanUpgrade * __thiscall
mmi::upgrade::UpgradeExecutor::enterCanUpgradeMode(UpgradeExecutor *this)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  UDSDeviceCanUpgrade *pUVar5;
  undefined8 uVar6;
  ComponentInfo aCStack_1b8 [96];
  string asStack_158 [112];
  UDSDeviceCanUpgrade *local_e8;
  ComponentInfo aCStack_e0 [208];
  unique_ptr<mmi::upgrade::IUpgradeComponent,std::default_delete<mmi::upgrade::IUpgradeComponent>>
  *local_10;
  ulong local_8;
  
  local_e8 = (UDSDeviceCanUpgrade *)0x0;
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
                    /* try { // try from 00293608 to 0029360b has its CatchHandler @ 002937a0 */
    (**(code **)(*plVar4 + 0x40))(aCStack_1b8,plVar4);
    bVar1 = std::operator==(asStack_158,"can");
    if ((bVar1) || (bVar1 = std::operator==(asStack_158,"http"), bVar1)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      if (local_e8 != (UDSDeviceCanUpgrade *)0x0) {
                    /* try { // try from 00293678 to 00293687 has its CatchHandler @ 0029378c */
        releaseCanUpgrade(this,&local_e8);
      }
      ComponentInfo::ComponentInfo(aCStack_e0,aCStack_1b8);
                    /* try { // try from 00293690 to 00293693 has its CatchHandler @ 0029377c */
      pUVar5 = operator_new(0x290);
                    /* try { // try from 002936ac to 002936af has its CatchHandler @ 00293764 */
      UDSDeviceCanUpgrade::UDSDeviceCanUpgrade(pUVar5,*(undefined8 *)(this + 0xf8),aCStack_e0);
      local_e8 = pUVar5;
      ComponentInfo::~ComponentInfo(aCStack_e0);
                    /* try { // try from 002936c0 to 00293743 has its CatchHandler @ 0029378c */
      iVar2 = UDSDeviceCanUpgrade::UDSIntoUpgradeMode(local_e8);
      if (iVar2 == 0) {
        uVar6 = std::__cxx11::string::c_str((string *)aCStack_1b8);
        _mmi_vlog(6,"UpgradeExecutor",0x120,"can %s into upgrade mode success",uVar6);
      }
      else {
        uVar6 = std::__cxx11::string::c_str((string *)aCStack_1b8);
        _mmi_vlog(3,"UpgradeExecutor",0x123,"can %s into upgrade mode failed",uVar6);
      }
    }
    ComponentInfo::~ComponentInfo(aCStack_1b8);
    local_8 = local_8 + 1;
  }
  return local_e8;
}

