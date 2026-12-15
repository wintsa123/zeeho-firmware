// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: FUN_004122e0
// address: 0x4122e0
// body: available
// range: 0x4122e0-0x41238f inclusive
// range: 0x4123a4-0x4123af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5bdeb2d1ac15ab4ec7c454d46d15e1609cef42a03093f39d48d08539f1685ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/89da94c1dbe4783a8a24143cfbfb8cb60cc105f913225f53f06c5ce855f2e0e8/program-0f487126-34cf-4eed-898c-058d71493270.gzf (SHA-256 01622201d4d64713cebd918e10bd42e288e8a037b8f751a740a0a9f29e6c69e5); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004122e0(int param_1,int param_2)

{
  allocator<unsigned_int> aaStack_8 [8];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_0042f248);
    __cxa_atexit(std::ios_base::Init::~Init,&DAT_0042f248,&DAT_0042f220);
    std::allocator<unsigned_int>::allocator();
                    /* try { // try from 00412364 to 00412367 has its CatchHandler @ 00412390 */
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
              (&DAT_0042f250,&DAT_004180f0,4,aaStack_8);
    std::allocator<unsigned_int>::~allocator(aaStack_8);
    __cxa_atexit(std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector,&DAT_0042f250,
                 &DAT_0042f220);
  }
  return;
}

