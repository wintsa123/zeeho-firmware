// 功能：UpgradeService：处理 RpcClientRequestRefreshData。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::handleRpcClientRequestRefreshData
// address: 0x2396a8
// body: available
// range: 0x2396a8-0x23988b inclusive
// range: 0x2398c4-0x2398d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::handleRpcClientRequestRefreshData() */

undefined4 __thiscall
mmi::upgrade::UpgradeService::handleRpcClientRequestRefreshData(UpgradeService *this)

{
  int iVar1;
  long *plVar2;
  code *pcVar3;
  undefined4 unaff_w20;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_38 [16];
  OtaNotifyInfo aOStack_28 [24];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  if ((((((*(int *)(this + 0x488) == -2) || (*(int *)(this + 0x488) == -1)) ||
        (*(int *)(this + 0x488) == -3)) ||
       ((*(int *)(this + 0x488) == 1 || (*(int *)(this + 0x488) == 2)))) ||
      ((*(int *)(this + 0x488) == 3 ||
       ((*(int *)(this + 0x488) == 4 || (*(int *)(this + 0x488) == 5)))))) ||
     ((*(int *)(this + 0x488) == 6 || (*(int *)(this + 0x488) == 7)))) {
    UpgradeUtils::serializeOtaNotifyInfo((UpgradeUtils *)(this + 0x480),aOStack_28);
                    /* try { // try from 0023977c to 0023977f has its CatchHandler @ 0023988c */
    std::
    make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (aOStack_28);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)aOStack_28);
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x128));
    pcVar3 = *(code **)(*plVar2 + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_10,asStack_38);
                    /* try { // try from 002397c0 to 002397c3 has its CatchHandler @ 002398a0 */
    iVar1 = (*pcVar3)(plVar2,2,asStack_10);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_10);
    if (iVar1 == 0) {
      _mmi_vlog(3,"mmi_upgrade",0x605,
                "reply upgrade status change to Client: is_enabled(%d) state(%d) eventCode(%d) remainSeconds(%d)"
                ,this[0x480],*(undefined4 *)(this + 0x488),*(undefined4 *)(this + 0x48c),
                *(undefined4 *)(this + 0x484));
    }
    else {
                    /* try { // try from 00239800 to 00239867 has its CatchHandler @ 002398b0 */
      _mmi_vlog(3,"mmi_upgrade",0x601,"Failed to notify  upgrade status change to Client");
      unaff_w20 = 0xffffffd6;
    }
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_38);
    if (iVar1 != 0) {
      return unaff_w20;
    }
  }
  return 0;
}

