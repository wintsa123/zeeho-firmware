// 功能：SystemManager：通知 SystemAddmInfo。
// rea decompile_all
// name: mmi::system::SystemManager::notifySystemAddmInfo
// address: 0x18b7e8
// body: available
// range: 0x18b7e8-0x18b8df inclusive
// range: 0x18b8f4-0x18b8ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManager::notifySystemAddmInfo(std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

undefined4 __thiscall
mmi::system::SystemManager::notifySystemAddmInfo(SystemManager *this,__shared_ptr *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  ulong uVar3;
  long *plVar4;
  code *pcVar5;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_2);
  if (bVar1) {
    this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
              std::
              __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)param_2);
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(this_00);
    if (0x35 < uVar3) {
      bVar1 = false;
      goto LAB_0018b838;
    }
  }
  bVar1 = true;
LAB_0018b838:
  if (bVar1) {
    _mmi_vlog(6,PTR_s_SystemManager_001f5f18,0x18a,"Invalid addm info data");
    uVar2 = 0xffffffea;
  }
  else {
    _mmi_vlog(6,PTR_s_SystemManager_001f5f18,0x18d,"Trigger refresh addm info");
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x150));
    pcVar5 = *(code **)(*plVar4 + 0x10);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_10,param_2);
                    /* try { // try from 0018b8c8 to 0018b8cb has its CatchHandler @ 0018b8e0 */
    uVar2 = (*pcVar5)(plVar4,6,asStack_10);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_10);
  }
  return uVar2;
}

