// 功能：构造 vector 对象。
// rea decompile_all
// name: std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
// address: 0x412a84
// body: available
// range: 0x412a84-0x412ad3 inclusive
// range: 0x412ae8-0x412af3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5bdeb2d1ac15ab4ec7c454d46d15e1609cef42a03093f39d48d08539f1685ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/89da94c1dbe4783a8a24143cfbfb8cb60cc105f913225f53f06c5ce855f2e0e8/program-0f487126-34cf-4eed-898c-058d71493270.gzf (SHA-256 01622201d4d64713cebd918e10bd42e288e8a037b8f751a740a0a9f29e6c69e5); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<unsigned int, std::allocator<unsigned int> >::vector(std::initializer_list<unsigned
   int>, std::allocator<unsigned int> const&) */

void std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
               (_Vector_base<unsigned_int,std::allocator<unsigned_int>> *param_1,undefined8 param_2,
               undefined8 param_3,allocator *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 unaff_w20;
  undefined8 local_28;
  undefined8 uStack_20;
  _Vector_base<unsigned_int,std::allocator<unsigned_int>> *local_18;
  
  local_28 = param_2;
  uStack_20 = param_3;
  local_18 = param_1;
  _Vector_base<unsigned_int,std::allocator<unsigned_int>>::_Vector_base(param_1,param_4);
  uVar1 = initializer_list<unsigned_int>::begin((initializer_list<unsigned_int> *)&local_28);
  uVar2 = initializer_list<unsigned_int>::end((initializer_list<unsigned_int> *)&local_28);
                    /* try { // try from 00412acc to 00412acf has its CatchHandler @ 00412ad4 */
  _M_range_initialize<unsigned_int_const*>(local_18,uVar1,uVar2,unaff_w20);
  return;
}

