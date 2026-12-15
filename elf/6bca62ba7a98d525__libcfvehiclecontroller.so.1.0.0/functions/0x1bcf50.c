// 功能：功能未能确认；可见对 operator_new、memset 的调用。
// rea decompile_all
// name: FUN_001bcf50
// address: 0x1bcf50
// body: available
// range: 0x1bcf50-0x1bd007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bcf50(undefined8 *param_1,undefined8 param_2,ulong *param_3)

{
  long *plVar1;
  undefined8 uVar2;
  void *__s;
  code *pcVar3;
  ulong __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  plVar1 = operator_new(0x28);
  __n = *param_3;
  plVar1[2] = 0;
  plVar1[3] = 0;
  *plVar1 = (long)&PTR___Sp_counted_ptr_inplace_00247ea8;
  plVar1[1] = 0x100000001;
  plVar1[4] = 0;
  if (__n == 0) {
    param_1[1] = plVar1;
    pcVar3 = std::
             _Sp_counted_ptr_inplace<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2>
             ::_M_get_deleter;
  }
  else {
                    /* try { // try from 001bcfd0 to 001bcfd3 has its CatchHandler @ 001bd008 */
    __s = operator_new(__n);
    plVar1[2] = (long)__s;
    plVar1[4] = (long)__s + __n;
    memset(__s,0,__n);
    pcVar3 = *(code **)(*plVar1 + 0x20);
    plVar1[3] = (long)__s + __n;
    param_1[1] = plVar1;
  }
  uVar2 = (*pcVar3)(plVar1,&std::_Sp_make_shared_tag::typeinfo);
  *param_1 = uVar2;
  return;
}

