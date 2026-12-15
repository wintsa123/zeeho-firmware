// 功能：new_allocator：在指定位置构造对象。
// rea decompile_all
// name: __gnu_cxx::new_allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>::construct<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
// address: 0x416c40
// body: available
// range: 0x416c40-0x416ca3 inclusive
// range: 0x416cc8-0x416cd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5bdeb2d1ac15ab4ec7c454d46d15e1609cef42a03093f39d48d08539f1685ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/89da94c1dbe4783a8a24143cfbfb8cb60cc105f913225f53f06c5ce855f2e0e8/program-0f487126-34cf-4eed-898c-058d71493270.gzf (SHA-256 01622201d4d64713cebd918e10bd42e288e8a037b8f751a740a0a9f29e6c69e5); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void __gnu_cxx::new_allocator<std::vector<unsigned char, std::allocator<unsigned char> >
   >::construct<std::vector<unsigned char, std::allocator<unsigned char> >, unsigned
   long>(std::vector<unsigned char, std::allocator<unsigned char> >*, unsigned long&&) */

void __thiscall
__gnu_cxx::new_allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>::
construct<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
          (new_allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this,
          vector *param_1,ulong *param_2)

{
  ulong *puVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  ulong uVar2;
  allocator aaStack_8 [8];
  
  puVar1 = std::forward<unsigned_long>((type *)param_2);
  uVar2 = *puVar1;
  std::allocator<unsigned_char>::allocator();
  this_00 = operator_new(0x18,param_1);
                    /* try { // try from 00416c94 to 00416c97 has its CatchHandler @ 00416ca4 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(this_00,uVar2,aaStack_8);
  std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_8);
  return;
}

