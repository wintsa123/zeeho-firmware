// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_erase
// address: 0x440fc8
// body: available
// range: 0x440fc8-0x44104b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<unsigned char, std::allocator<unsigned char>
   >::_M_erase(__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, __gnu_cxx::__normal_iterator<unsigned char*,
   std::vector<unsigned char, std::allocator<unsigned char> > >) */

void * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_erase
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,void *param_2,void *param_3)

{
  void *pvVar1;
  size_t __n;
  
  if (param_2 == param_3) {
    return param_2;
  }
  __n = (long)*(void **)(this + 8) - (long)param_3;
  if ((param_3 == *(void **)(this + 8)) || (__n == 0)) {
    *(size_t *)(this + 8) = (long)param_2 + __n;
    return param_2;
  }
  pvVar1 = memmove(param_2,param_3,__n);
  *(long *)(this + 8) = (long)pvVar1 + (*(long *)(this + 8) - (long)param_3);
  return pvVar1;
}

