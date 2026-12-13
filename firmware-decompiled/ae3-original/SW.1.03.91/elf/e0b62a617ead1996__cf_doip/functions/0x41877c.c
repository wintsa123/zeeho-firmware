// 功能：功能未能确认；可见对 shared_ptr、size 的调用。
// rea decompile_all
// name: FUN_0041877c
// address: 0x41877c
// body: available
// range: 0x41877c-0x4188ef inclusive
// range: 0x418918-0x418923 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041877c(undefined8 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 *param_5)

{
  bool bVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *this;
  undefined8 uVar2;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_20 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  if (param_3 == 0x30008002) {
    _mmi_vlog(4,&LAB_00426c58,0x354,"pid is ADV_PID_UDS_DIAG_TO_SOC");
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_20,param_5);
                    /* try { // try from 00418800 to 00418803 has its CatchHandler @ 004188f0 */
    FUN_0041791c(param_1,asStack_20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_20);
  }
  else if (param_3 == 0x30008004) {
    bVar1 = std::operator!=(param_5,(_func_decltype_nullptr *)0x0);
    if (bVar1) {
      _mmi_vlog(4,&LAB_00426c58,0x35a,"pid is ADV_PID_485_DIAG_TO_SOC");
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_10,param_5);
                    /* try { // try from 00418864 to 00418867 has its CatchHandler @ 00418904 */
      FUN_004174e8(param_1,asStack_10);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_10);
    }
    else {
      _mmi_vlog(4,&LAB_00426c58,0x35d,"data is null");
    }
  }
  else {
    this = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_5);
    uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(this);
    _mmi_vlog(6,&LAB_00426c58,0x362,"unkonw Property channel:0x%x,pid:0x%x,aid:0x%x,data.size=%d",
              param_2,param_3,param_4,uVar2);
  }
  return;
}

