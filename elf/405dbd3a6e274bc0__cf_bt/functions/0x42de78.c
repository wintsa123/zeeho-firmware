// 功能：功能未能确认；可见对 data、memcpy 的调用。
// rea decompile_all
// name: FUN_0042de78
// address: 0x42de78
// body: available
// range: 0x42de78-0x42df8f inclusive
// range: 0x42dfb8-0x42dfc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042de78(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *this;
  void *__dest;
  undefined8 uVar2;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_48 [16];
  undefined8 local_38;
  undefined8 local_30;
  ulong local_28;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_20 [16];
  void *local_10;
  undefined8 local_8;
  
  local_8 = param_2;
  local_30 = FUN_00447fe8(param_2);
  local_38 = FUN_0044800c(local_8);
  while (cVar1 = FUN_00448034(&local_30,&local_38), cVar1 != '\0') {
    local_10 = (void *)FUN_004480a0(&local_30);
    local_28 = 0x121;
                    /* try { // try from 0042dee4 to 0042dee7 has its CatchHandler @ 0042dfb4 */
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_28);
    this = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_48);
    __dest = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this);
    memcpy(__dest,local_10,0x121);
                    /* try { // try from 0042df44 to 0042df47 has its CatchHandler @ 0042dfa0 */
    _mmi_vlog(6,"BtManagerService",0x8d,
              "cur_calls_pbap_download_complete_cbk -- callState:%d, name:%s, number:%s",
              *(undefined1 *)((long)local_10 + 1),(long)local_10 + 2,(long)local_10 + 0x101);
    uVar2 = *param_1;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_20,a_Stack_48);
                    /* try { // try from 0042df70 to 0042df73 has its CatchHandler @ 0042df90 */
    mmi::utils::BaseService::notifyClients(uVar2,0xd,asStack_20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_48);
    FUN_00448078(&local_30);
  }
  return;
}

