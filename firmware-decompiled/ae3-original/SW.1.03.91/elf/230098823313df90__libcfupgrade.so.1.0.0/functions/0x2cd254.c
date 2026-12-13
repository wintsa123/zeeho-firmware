// 功能：UpgradeManager：检查 UpgradeVersion。
// rea decompile_all
// name: mmi::upgrade::UpgradeManager::checkUpgradeVersion
// address: 0x2cd254
// body: available
// range: 0x2cd254-0x2cd383 inclusive
// range: 0x2cd3b8-0x2cd3c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeManager::checkUpgradeVersion() */

mmi * __thiscall mmi::upgrade::UpgradeManager::checkUpgradeVersion(UpgradeManager *this)

{
  undefined *puVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  code *pcVar5;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_48 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_38 [31];
  uchar local_19;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [24];
  
  _mmi_vlog(6,PTR_s_UpgradeManager_0035db40,0x9e,"checkUpgradeVersion");
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_38);
  local_19 = '\x01';
                    /* try { // try from 002cd2a0 to 002cd2b3 has its CatchHandler @ 002cd3a4 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(avStack_38,&local_19);
  std::
  make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
            (avStack_38);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x18));
  pcVar5 = *(code **)(*plVar3 + 0x10);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_18,asStack_48);
                    /* try { // try from 002cd2ec to 002cd2ef has its CatchHandler @ 002cd384 */
  asStack_18._20_4_ = (*pcVar5)(plVar3,0x6f,asStack_18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_18)
  ;
  puVar1 = PTR_s_UpgradeManager_0035db40;
  if ((mmi *)asStack_18._20_4_ == (mmi *)0x0) {
                    /* try { // try from 002cd328 to 002cd367 has its CatchHandler @ 002cd394 */
    _mmi_vlog(3,PTR_s_UpgradeManager_0035db40,0xa4,"Request requestUpgradeDetail success.");
  }
  else {
    uVar4 = mmi::mmi_strerror((mmi *)asStack_18._20_4_);
    _mmi_vlog(3,puVar1,0xa7,"request requestUpgradeDetail failed: error %s",uVar4);
  }
  uVar2 = asStack_18._20_4_;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_48)
  ;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_38);
  return (undefined4)(mmi *)uVar2;
}

