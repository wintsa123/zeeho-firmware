// 功能：功能未能确认；可见对 shared_ptr、size 的调用。
// rea decompile_all
// name: mmi::upgrade::FourGUpgrade::notify4GNeedUpgrade
// address: 0x2a8164
// body: available
// range: 0x2a8164-0x2a834b inclusive
// range: 0x2a8374-0x2a837f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::FourGUpgrade::notify4GNeedUpgrade() */

undefined8 __thiscall mmi::upgrade::FourGUpgrade::notify4GNeedUpgrade(FourGUpgrade *this)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  code *pcVar6;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_28 [24];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  plVar2 = (long *)std::
                   __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(*(long *)(this + 0xe8) + 8));
  pcVar6 = *(code **)(*plVar2 + 0x50);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            ((_func_decltype_nullptr *)asStack_10);
                    /* try { // try from 002a81c0 to 002a81c3 has its CatchHandler @ 002a834c */
  iVar1 = (*pcVar6)(plVar2,3,0x60000006,0,asStack_10,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10)
  ;
  if (iVar1 == 0) {
    (**(code **)(**(long **)(this + 0xe8) + 0xd0))
              (avStack_28,*(undefined8 *)(this + 0xe8),0xe0000006,2000);
    lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_28);
    if (lVar4 == 1) {
      pcVar5 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (avStack_28,0);
      if (*pcVar5 == '\0') {
                    /* try { // try from 002a82c0 to 002a8337 has its CatchHandler @ 002a8360 */
        _mmi_vlog(6,"4GUpgrade",0x94,"Received Ota4GConfirmNeedOtaMsg, status: %d",0);
        uVar3 = 1;
      }
      else {
        _mmi_vlog(3,"4GUpgrade",0x97,"get Ota4GConfirmNeedOtaMsg status error(%d)",*pcVar5);
        uVar3 = 0;
      }
    }
    else {
      uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_28);
      _mmi_vlog(3,"4GUpgrade",0x9c,"Failed to get Ota4GConfirmNeedOtaMsg. size: %d",uVar3);
      uVar3 = 0;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_28);
  }
  else {
    uVar3 = std::__cxx11::string::c_str((string *)(this + 0x18));
    _mmi_vlog(3,"4GUpgrade",0x8c,"Failed to send need upgrade msg(%s)",uVar3);
    uVar3 = 0;
  }
  return uVar3;
}

