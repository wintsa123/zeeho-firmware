// 功能：功能未能确认；可见对 resize、data 的调用。
// rea decompile_all
// name: FUN_0043044c
// address: 0x43044c
// body: available
// range: 0x43044c-0x43058f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0043044c(long param_1,
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar6;
  void *__dest;
  void *__src;
  undefined1 *puVar7;
  
  pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar6,6);
  pvVar6 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_2);
  __dest = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar6);
  __src = (void *)FUN_0044865c(param_1 + 0xf0);
  memcpy(__dest,__src,6);
  puVar7 = (undefined1 *)FUN_00448678(param_1 + 0xf0,0);
  uVar1 = *puVar7;
  puVar7 = (undefined1 *)FUN_00448678(param_1 + 0xf0,1);
  uVar2 = *puVar7;
  puVar7 = (undefined1 *)FUN_00448678(param_1 + 0xf0,2);
  uVar3 = *puVar7;
  puVar7 = (undefined1 *)FUN_00448678(param_1 + 0xf0,3);
  uVar4 = *puVar7;
  puVar7 = (undefined1 *)FUN_00448678(param_1 + 0xf0,4);
  uVar5 = *puVar7;
  puVar7 = (undefined1 *)FUN_00448678(param_1 + 0xf0,5);
  _mmi_vlog(6,"BtManagerService",0x285,"Copied MAC address to reply: %02X:%02X:%02X:%02X:%02X:%02X",
            uVar1,uVar2,uVar3,uVar4,uVar5,*puVar7);
  return 0;
}

