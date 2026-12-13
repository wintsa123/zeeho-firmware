// 功能：功能未能确认；可见对 std::__shared_ptr::operator_cast_to_bool、mmi::upgrade::defaultUpgradeManager 的调用。
// rea decompile_all
// name: mmi::net::NetManagerService::localP2PUpdate
// address: 0x165e08
// body: available
// range: 0x165e08-0x165fc7 inclusive
// range: 0x165fec-0x165ffb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::net::NetManagerService::localP2PUpdate() */

undefined4 __thiscall mmi::net::NetManagerService::localP2PUpdate(NetManagerService *this)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  undefined4 unaff_w19;
  code *pcVar4;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_40 [16];
  shared_ptr<mmi::upgrade::IUpgradeManager> asStack_30 [16];
  ulong local_20;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [20];
  int local_4;
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 200));
  if (!bVar1) {
    mmi::upgrade::defaultUpgradeManager();
    std::shared_ptr<mmi::upgrade::IUpgradeManager>::operator=
              ((shared_ptr<mmi::upgrade::IUpgradeManager> *)(this + 200),asStack_30);
    std::shared_ptr<mmi::upgrade::IUpgradeManager>::~shared_ptr(asStack_30);
  }
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 200));
  if (bVar1) {
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::upgrade::IUpgradeManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::upgrade::IUpgradeManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 200));
    local_4 = (**(code **)(*plVar3 + 0x18))(plVar3);
    if (local_4 != 0) {
      local_20 = 0x50;
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                (&local_20);
      plVar3 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x18));
      pcVar4 = *(code **)(*plVar3 + 0x20);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_18,asStack_40);
                    /* try { // try from 00165efc to 00165eff has its CatchHandler @ 00165fc8 */
      iVar2 = (*pcVar4)(plVar3,2,asStack_18);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_18);
      if (iVar2 == 0) {
        _mmi_vlog(3,PTR_s_NetManagerService_001aedb0,0x202,
                  "reply upgrade status change to Client: status(%d)",*(undefined4 *)(this + 0x80));
        _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0x204,"requestP2pUpgrade, error: %d",local_4);
      }
      else {
                    /* try { // try from 00165f3c to 00165fa3 has its CatchHandler @ 00165fd8 */
        _mmi_vlog(3,PTR_s_NetManagerService_001aedb0,0x1ff,
                  "Failed to notify  upgrade status change to Client");
        unaff_w19 = 1;
      }
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_40);
      if (iVar2 != 0) {
        return unaff_w19;
      }
    }
  }
  return 1;
}

