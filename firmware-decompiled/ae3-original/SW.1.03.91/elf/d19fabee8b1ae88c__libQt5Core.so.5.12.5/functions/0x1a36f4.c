// 功能：vector：重新分配存储空间并插入元素。
// rea decompile_all
// name: std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_realloc_insert<unsigned_int>
// address: 0x1a36f4
// body: available
// range: 0x1a36f4-0x1a37e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<unsigned int, std::allocator<unsigned int> >::_M_realloc_insert<unsigned
   int>(__gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int,
   std::allocator<unsigned int> > >, unsigned int&&) */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_realloc_insert<unsigned_int>
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,void *param_2,undefined4 *param_3
          )

{
  size_t __n;
  ulong uVar1;
  void *__dest;
  ulong uVar2;
  long lVar3;
  void *__dest_00;
  void *__src;
  
  lVar3 = (long)param_2 - *(long *)this;
  uVar1 = *(long *)(this + 8) - *(long *)this >> 2;
  uVar2 = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
  }
  uVar2 = uVar1 + uVar2;
  if ((uVar2 < uVar1) || (0x3fffffffffffffff < uVar2)) {
    uVar2 = 0x3fffffffffffffff;
  }
  else if (uVar2 == 0) {
    __dest_00 = (void *)0x0;
    goto LAB_001a374c;
  }
  __dest_00 = operator_new(uVar2 << 2);
LAB_001a374c:
  if ((long)__dest_00 + lVar3 != 0) {
    *(undefined4 *)((long)__dest_00 + lVar3) = *param_3;
  }
  __src = *(void **)this;
  if (__src != param_2) {
    memmove(__dest_00,__src,(long)param_2 - (long)__src);
  }
  __dest = (void *)((long)__dest_00 + ((long)param_2 - (long)__src) + 4U);
  __n = *(long *)(this + 8) - (long)param_2;
  if (__n != 0) {
    __dest = memcpy(__dest,param_2,__n);
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *(void **)this = __dest_00;
  *(size_t *)(this + 8) = (long)__dest + __n;
  *(void **)(this + 0x10) = (void *)((long)__dest_00 + uVar2 * 4);
  return;
}

