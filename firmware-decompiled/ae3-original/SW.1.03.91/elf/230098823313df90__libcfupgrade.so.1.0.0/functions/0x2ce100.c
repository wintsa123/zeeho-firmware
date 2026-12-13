// 功能：UpgradeRpcClientListener：处理 Notify 事件。
// rea decompile_all
// name: mmi::upgrade::UpgradeRpcClientListener::onNotify
// address: 0x2ce100
// body: available
// range: 0x2ce100-0x2ce207 inclusive
// range: 0x2ce21c-0x2ce227 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeRpcClientListener::onNotify(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::upgrade::UpgradeRpcClientListener::onNotify
          (UpgradeRpcClientListener *this,undefined4 param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  undefined *puVar1;
  bool bVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined8 uVar3;
  UpgradeManager *pUVar4;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  if (*(long *)(this + 8) == 0) {
    _mmi_vlog(3,PTR_s_UpgradeManager_0035db40,0x19,"UpgradeRpcClientListener is nullptr");
  }
  else {
    bVar2 = std::operator==(param_3,(_func_decltype_nullptr *)0x0);
    puVar1 = PTR_s_UpgradeManager_0035db40;
    if (bVar2) {
      _mmi_vlog(3,PTR_s_UpgradeManager_0035db40,0x1d,"onNotify is nullptr->cmd %d",param_1);
    }
    else {
      this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                std::
                __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_3);
      uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(this_00);
      _mmi_vlog(6,puVar1,0x20,"onRpcNotify cmd=%d, data.size=%zu",param_1,uVar3);
      pUVar4 = *(UpgradeManager **)(this + 8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_10,param_3);
                    /* try { // try from 002ce1f8 to 002ce1fb has its CatchHandler @ 002ce208 */
      UpgradeManager::onRpcNotify(pUVar4,param_1,asStack_10);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_10);
    }
  }
  return;
}

