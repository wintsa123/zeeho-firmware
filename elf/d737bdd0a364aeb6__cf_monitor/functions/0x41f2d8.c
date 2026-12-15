// 功能：功能未能确认；可见对 size、data 的调用。
// rea decompile_all
// name: FUN_0041f2d8
// address: 0x41f2d8
// body: available
// range: 0x41f2d8-0x41f3db inclusive
// range: 0x41f3f0-0x41f3fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041f2d8(long param_1,undefined8 param_2,int param_3,undefined8 param_4,
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 *param_5)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar1;
  undefined8 uVar2;
  void *__src;
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [208];
  
  pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_5);
  uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar1);
  _mmi_vlog(6,"cf_monitor",0x28b,"onCPProperty: pid=0x%x, data.size=%zu",param_3,uVar2);
  if (((param_3 == 0x50000023) || (param_3 == 0x6000001d)) || (param_3 == 0x3000f127)) {
    FUN_00420ac4(auStack_f0);
    memset(auStack_f0,0,0xf0);
    pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    __src = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
    memcpy(auStack_d0,__src,0xc9);
    uVar2 = FUN_00421308(param_1 + 0x138);
                    /* try { // try from 0041f3c8 to 0041f3cb has its CatchHandler @ 0041f3dc */
    FUN_00427d24(uVar2,auStack_f0);
    FUN_00420ae4(auStack_f0);
  }
  return;
}

