// 功能：UpgradeService：通知 ModuleExitUpgradeByMcu。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::notifyModuleExitUpgradeByMcu
// address: 0x23ae4c
// body: available
// range: 0x23ae4c-0x23b047 inclusive
// range: 0x23b07c-0x23b087 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::notifyModuleExitUpgradeByMcu(unsigned char) */

undefined8 __thiscall
mmi::upgrade::UpgradeService::notifyModuleExitUpgradeByMcu(UpgradeService *this,uchar param_1)

{
  int iVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  uchar *puVar2;
  long *plVar3;
  ulong uVar4;
  code *pcVar5;
  undefined8 uVar6;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_50 [24];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_38 [16];
  uchar local_28;
  ulong local_20;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [16];
  uchar *local_8;
  
  _mmi_vlog(6,"mmi_upgrade",0x767,"UpgradeService::notifyModuleExitUpgradeByMcu");
  local_20 = 1;
  local_28 = param_1;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_20);
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_38);
  puVar2 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00);
  *puVar2 = local_28;
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(this + 8));
  pcVar5 = *(code **)(*plVar3 + 0x50);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_18,a_Stack_38);
                    /* try { // try from 0023af00 to 0023af03 has its CatchHandler @ 0023b048 */
  iVar1 = (*pcVar5)(plVar3,2,0x3000f00f,0,asStack_18,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_18)
  ;
  if (iVar1 == 0) {
    (**(code **)(*(long *)this + 0xd0))(avStack_50,this,0xb000f00f,2000);
    uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_50);
    if (uVar4 < 2) {
                    /* try { // try from 0023afb4 to 0023b023 has its CatchHandler @ 0023b058 */
      _mmi_vlog(3,"mmi_upgrade",0x774,"Invalid data size");
      uVar6 = 0;
    }
    else {
      local_8 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_50);
      if ((param_1 == *local_8) && (local_8[1] == '\0')) {
        uVar6 = 1;
      }
      else {
        _mmi_vlog(3,"mmi_upgrade",0x779,"can\'t exit upgrade, status:%d",local_8[1]);
        uVar6 = 0;
      }
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_50);
  }
  else {
                    /* try { // try from 0023af40 to 0023af77 has its CatchHandler @ 0023b068 */
    _mmi_vlog(3,"mmi_upgrade",0x76f,"Failed to notify module exit upgrade");
    uVar6 = 0;
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_38);
  return uVar6;
}

