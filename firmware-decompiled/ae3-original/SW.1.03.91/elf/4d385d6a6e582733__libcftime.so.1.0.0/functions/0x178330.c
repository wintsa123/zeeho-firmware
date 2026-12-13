// 功能：TimeManagerService：停止 RpcService。
// rea decompile_all
// name: mmi::time::TimeManagerService::stopRpcService
// address: 0x178330
// body: available
// range: 0x178330-0x178447 inclusive
// range: 0x178474-0x178487 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::time::TimeManagerService::stopRpcService() */

void __thiscall mmi::time::TimeManagerService::stopRpcService(TimeManagerService *this)

{
  bool bVar1;
  long *plVar2;
  code *pcVar3;
  shared_ptr<mmi::cp::ICPPropertyListener> asStack_30 [16];
  vector<unsigned_int,std::allocator<unsigned_int>> avStack_20 [24];
  allocator<unsigned_int> aaStack_8 [8];
  
  _mmi_vlog(6,PTR_LAB_001b0cc0,0xf1,"stopRpcService");
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x60));
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x60));
    (**(code **)(*plVar2 + 8))(plVar2);
  }
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x50));
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x50));
    pcVar3 = *(code **)(*plVar2 + 8);
    std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr(asStack_30,this + 0x40);
    std::allocator<unsigned_int>::allocator();
                    /* try { // try from 00178410 to 00178413 has its CatchHandler @ 00178458 */
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
              (avStack_20,&DAT_00185468,1,aaStack_8);
                    /* try { // try from 00178428 to 0017842b has its CatchHandler @ 00178448 */
    (*pcVar3)(plVar2,asStack_30,avStack_20);
    std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector(avStack_20);
    std::allocator<unsigned_int>::~allocator(aaStack_8);
    std::shared_ptr<mmi::cp::ICPPropertyListener>::~shared_ptr(asStack_30);
  }
  return;
}

