// 功能：功能未能确认；记录 BtManagerService 日志“btManagerService::getCallRecord”。
// rea decompile_all
// name: FUN_00431608
// address: 0x431608
// body: available
// range: 0x431608-0x431773 inclusive
// range: 0x431788-0x431793 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00431608(long param_1,
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            *param_2)

{
  uint *__dest;
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  long lVar5;
  void *__src;
  undefined1 auStack_20 [24];
  uint *local_8;
  
  _mmi_vlog(6,"BtManagerService",0x33a,"btManagerService::getCallRecord");
  plVar2 = (long *)FUN_00447df8(param_1 + 0x118);
  (**(code **)(*plVar2 + 200))(auStack_20,plVar2);
  uVar3 = FUN_00447f80(auStack_20);
                    /* try { // try from 0043169c to 0043175f has its CatchHandler @ 00431774 */
  _mmi_vlog(6,"BtManagerService",0x33c,"btManagerService::getCallRecord: records size:%d",uVar3);
  pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  lVar5 = FUN_00447f80(auStack_20);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar4,lVar5 * 0x148 + 4);
  pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  local_8 = (uint *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
  iVar1 = FUN_00447f80(auStack_20);
  *local_8 = iVar1 * 0x148;
  __dest = local_8 + 1;
  __src = (void *)FUN_00447fc0(auStack_20);
  memcpy(__dest,__src,(ulong)*local_8);
  pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar4,(ulong)*local_8 + 4);
  FUN_00448764(auStack_20);
  return 0;
}

