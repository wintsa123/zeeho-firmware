// 功能：SystemManagerService：更新 SystemInfo。
// rea decompile_all
// name: mmi::system::SystemManagerService::updateSystemInfo
// address: 0x1a822c
// body: available
// range: 0x1a822c-0x1a83ff inclusive
// range: 0x1a8424-0x1a8433 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::updateSystemInfo(bool, unsigned int) */

void __thiscall
mmi::system::SystemManagerService::updateSystemInfo
          (SystemManagerService *this,bool param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long *plVar3;
  code *pcVar4;
  unique_lock<std::shared_mutex> auStack_48 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_38 [16];
  undefined **local_28;
  undefined **local_20;
  undefined *local_18;
  int local_c;
  undefined **local_8;
  
  local_c = 0;
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x278,"Request system property clear:%d count:%d",param_1
            ,param_2);
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_48,(shared_mutex *)(this + 0xe0));
  if (param_1) {
    FUN_001a5f90();
  }
  local_18 = &DAT_001f5fa8;
  local_20 = &PTR_s_SystemService_001f6028;
  for (local_8 = (undefined **)&DAT_001f5fa8; local_8 != local_20; local_8 = local_8 + 2) {
    local_28 = local_8;
    if (*(char *)((long)local_8 + 0xc) == '\0') {
      plVar3 = (long *)std::
                       __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x40));
      pcVar4 = *(code **)(*plVar3 + 0x50);
      uVar1 = *(undefined4 *)((long)local_28 + 4);
      uVar2 = *(undefined4 *)(local_28 + 1);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                ((_func_decltype_nullptr *)asStack_38);
                    /* try { // try from 001a833c to 001a833f has its CatchHandler @ 001a8400 */
      local_c = (*pcVar4)(plVar3,uVar1,uVar2,0,asStack_38,0);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_38);
      if (local_c == 0) {
        _mmi_vlog(6,PTR_s_SystemService_001f6028,0x28a,
                  "Request property g_System.pid %08x channel %d",*(undefined4 *)(local_28 + 1),
                  *(undefined4 *)((long)local_28 + 4));
      }
      else {
                    /* try { // try from 001a8394 to 001a83db has its CatchHandler @ 001a8410 */
        _mmi_vlog(6,PTR_s_SystemService_001f6028,0x286,
                  "Request property failed g_System.pid %08x channel %d",
                  *(undefined4 *)(local_28 + 1),*(undefined4 *)((long)local_28 + 4));
      }
    }
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_48);
  return;
}

