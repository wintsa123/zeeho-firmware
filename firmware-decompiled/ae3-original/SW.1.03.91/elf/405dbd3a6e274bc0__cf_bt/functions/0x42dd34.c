// 功能：功能未能确认；可见对 data、memcpy 的调用。
// rea decompile_all
// name: FUN_0042dd34
// address: 0x42dd34
// body: available
// range: 0x42dd34-0x42de47 inclusive
// range: 0x42de6c-0x42de77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042dd34(undefined8 *param_1,undefined8 param_2)

{
  int iVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  uint *puVar3;
  long lVar4;
  void *__src;
  undefined8 uVar5;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_30 [20];
  uint local_1c;
  ulong local_18;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  iVar1 = FUN_00447f80(param_2);
  local_1c = iVar1 * 0x148;
  local_18 = (ulong)local_1c + 4;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_18);
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_30);
  puVar3 = (uint *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
  *puVar3 = local_1c;
  if (local_1c != 0) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_30);
    lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
    __src = (void *)FUN_00447fc0(param_2);
    memcpy((void *)(lVar4 + 4),__src,(ulong)local_1c);
  }
  uVar5 = FUN_00447f80(param_2);
                    /* try { // try from 0042de04 to 0042de07 has its CatchHandler @ 0042de58 */
  _mmi_vlog(6,"BtManagerService",0x84,"pbap download complete, records count: %zu",uVar5);
  uVar5 = *param_1;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_10,a_Stack_30);
                    /* try { // try from 0042de30 to 0042de33 has its CatchHandler @ 0042de48 */
  mmi::utils::BaseService::notifyClients(uVar5,0xc,asStack_10);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10)
  ;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_30);
  return;
}

