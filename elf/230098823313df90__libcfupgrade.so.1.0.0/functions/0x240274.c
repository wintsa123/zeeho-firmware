// 功能：UpgradeService：读取 McuWorkMode。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::getMcuWorkMode
// address: 0x240274
// body: available
// range: 0x240274-0x24041b inclusive
// range: 0x240444-0x24044f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::getMcuWorkMode() */

undefined1 __thiscall mmi::upgrade::UpgradeService::getMcuWorkMode(UpgradeService *this)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  code *pcVar6;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_30 [24];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [16];
  undefined1 *local_8;
  
  _mmi_vlog(6,"mmi_upgrade",0xb52,"UpgradeService::getMcuWorkMode");
  plVar2 = (long *)std::
                   __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 8));
  pcVar6 = *(code **)(*plVar2 + 0x50);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            ((_func_decltype_nullptr *)asStack_18);
                    /* try { // try from 002402f0 to 002402f3 has its CatchHandler @ 0024041c */
  iVar1 = (*pcVar6)(plVar2,2,0x3000f030,0,asStack_18,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_18)
  ;
  if (iVar1 == 0) {
    (**(code **)(*(long *)this + 0xd0))(avStack_30,this,0xb000f030,2000);
    lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_30);
    if (lVar3 == 0) {
      uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_30);
                    /* try { // try from 002403b4 to 002403ff has its CatchHandler @ 00240430 */
      _mmi_vlog(3,"mmi_upgrade",0xb5a,"Invalid data size(%d)",uVar4);
      uVar5 = 2;
    }
    else {
      local_8 = (undefined1 *)
                std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_30);
      _mmi_vlog(6,"mmi_upgrade",0xb5e,"Mcu work mode: %d",*local_8);
      uVar5 = *local_8;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_30);
  }
  else {
    _mmi_vlog(3,"mmi_upgrade",0xb55,"Failed to get work mode because send data failed");
    uVar5 = 2;
  }
  return uVar5;
}

