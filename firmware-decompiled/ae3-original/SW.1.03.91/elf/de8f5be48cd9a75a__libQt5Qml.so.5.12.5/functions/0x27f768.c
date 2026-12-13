// 功能：构造 vector 对象。
// rea decompile_all
// name: std::vector<double,std::allocator<double>>::vector
// address: 0x27f768
// body: available
// range: 0x27f768-0x27f7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<double, std::allocator<double> >::vector(std::vector<double, std::allocator<double> >
   const&) */

void __thiscall
std::vector<double,std::allocator<double>>::vector
          (vector<double,std::allocator<double>> *this,vector *param_1)

{
  long lVar1;
  long lVar2;
  size_t __n;
  void *__dest;
  
  lVar1 = *(long *)param_1;
  lVar2 = *(long *)(param_1 + 8);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (lVar2 - lVar1 >> 3 == 0) {
    __dest = (void *)0x0;
  }
  else {
    __dest = (void *)FUN_0026e4d0();
  }
  *(void **)this = __dest;
  *(void **)(this + 8) = __dest;
  *(long *)(this + 0x10) = (long)__dest + (lVar2 - lVar1);
  __n = *(long *)(param_1 + 8) - (long)*(void **)param_1;
  if (__n != 0) {
    __dest = memmove(__dest,*(void **)param_1,__n);
  }
  *(size_t *)(this + 8) = (long)__dest + __n;
  return;
}

