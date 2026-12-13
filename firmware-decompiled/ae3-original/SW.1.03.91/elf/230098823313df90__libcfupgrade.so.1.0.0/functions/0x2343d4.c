// 功能：UpgradeService：通知 AddmInfoToSystem。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::notifyAddmInfoToSystem
// address: 0x2343d4
// body: available
// range: 0x2343d4-0x23452b inclusive
// range: 0x234568-0x234573 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::notifyAddmInfoToSystem() */

void __thiscall mmi::upgrade::UpgradeService::notifyAddmInfoToSystem(UpgradeService *this)

{
  bool bVar1;
  long *plVar2;
  weak_ptr<mmi::upgrade::UpgradeService> awStack_50 [16];
  __shared_ptr a_Stack_40 [16];
  shared_ptr<mmi::upgrade::UpgradeService> asStack_30 [16];
  thread atStack_20 [8];
  weak_ptr<mmi::upgrade::UpgradeService> awStack_18 [23];
  char local_1;
  
  local_1 = '\0';
  plVar2 = (long *)std::
                   __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x118));
  (**(code **)(*plVar2 + 0x48))(a_Stack_40,plVar2);
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_40);
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::system::ISystemConfig,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::system::ISystemConfig,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)a_Stack_40);
                    /* try { // try from 00234448 to 002344d3 has its CatchHandler @ 00234554 */
    local_1 = (**(code **)(*plVar2 + 0x68))(plVar2,0xf);
    if (local_1 != '\x01') {
      _mmi_vlog(6,"mmi_upgrade",0x2a8,"This device not support ADDM.\n");
    }
  }
  else {
    _mmi_vlog(6,"mmi_upgrade",0x2ab,"invalid config, default not support ADDM !\n");
  }
  if (local_1 != '\0') {
    std::enable_shared_from_this<mmi::upgrade::UpgradeService>::shared_from_this();
    std::weak_ptr<mmi::upgrade::UpgradeService>::weak_ptr<mmi::upgrade::UpgradeService,void>
              (awStack_50,asStack_30);
    std::shared_ptr<mmi::upgrade::UpgradeService>::~shared_ptr(asStack_30);
    std::weak_ptr<mmi::upgrade::UpgradeService>::weak_ptr(awStack_18,(weak_ptr *)awStack_50);
                    /* try { // try from 002344fc to 002344ff has its CatchHandler @ 0023453c */
    FUN_00241e90(atStack_20,awStack_18);
                    /* try { // try from 00234504 to 00234507 has its CatchHandler @ 0023452c */
    std::thread::detach();
    std::thread::~thread(atStack_20);
    FUN_002343b4(awStack_18);
    std::weak_ptr<mmi::upgrade::UpgradeService>::~weak_ptr(awStack_50);
  }
  std::shared_ptr<mmi::system::ISystemConfig>::~shared_ptr
            ((shared_ptr<mmi::system::ISystemConfig> *)a_Stack_40);
  return;
}

