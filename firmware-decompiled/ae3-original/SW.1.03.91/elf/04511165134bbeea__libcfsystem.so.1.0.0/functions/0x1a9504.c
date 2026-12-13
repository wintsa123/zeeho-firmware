// 功能：SystemManagerService：更新 SystemConfig。
// rea decompile_all
// name: mmi::system::SystemManagerService::updateSystemConfig
// address: 0x1a9504
// body: available
// range: 0x1a9504-0x1a95d3 inclusive
// range: 0x1a95f8-0x1a9603 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::updateSystemConfig() */

void __thiscall mmi::system::SystemManagerService::updateSystemConfig(SystemManagerService *this)

{
  char cVar1;
  long *plVar2;
  code *pcVar3;
  lock_guard<std::shared_mutex> alStack_20 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [20];
  int local_4;
  
  std::lock_guard<std::shared_mutex>::lock_guard(alStack_20,(shared_mutex *)(this + 0x70));
  cVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x1c8));
  if (cVar1 != '\0') {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x40));
    pcVar3 = *(code **)(*plVar2 + 0x50);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              ((_func_decltype_nullptr *)asStack_18);
                    /* try { // try from 001a9584 to 001a9587 has its CatchHandler @ 001a95d4 */
    local_4 = (*pcVar3)(plVar2,2,0x30000004,0,asStack_18,0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_18);
    if (local_4 != 0) {
                    /* try { // try from 001a95c4 to 001a95c7 has its CatchHandler @ 001a95e4 */
      _mmi_vlog(4,PTR_s_SystemService_001f6028,0x32c,"Failed ADV_PID_VEHICLE_CONFIG, error: %d",
                local_4);
    }
  }
  std::lock_guard<std::shared_mutex>::~lock_guard(alStack_20);
  return;
}

