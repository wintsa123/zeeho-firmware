// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_00419bdc
// address: 0x419bdc
// body: available
// range: 0x419bdc-0x419c9f inclusive
// range: 0x419cdc-0x419ce7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00419bdc(long param_1,char *param_2,int param_3)

{
  void *pvVar1;
  void *local_30;
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  if (param_3 < 1) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../common/tdesc.c"
                 ,0xd6,"%s: Assertion `%s\' failed.",
                 "tdesc_type_with_fields* tdesc_create_enum(tdesc_feature*, const char*, int)",
                 "size > 0");
  }
  std::allocator<char>::allocator();
                    /* try { // try from 00419c4c to 00419c4f has its CatchHandler @ 00419cc8 */
  std::__cxx11::string::string(asStack_28,param_2,aaStack_8);
                    /* try { // try from 00419c58 to 00419c5b has its CatchHandler @ 00419cb8 */
  pvVar1 = operator_new(0x50);
                    /* try { // try from 00419c70 to 00419c73 has its CatchHandler @ 00419ca0 */
  FUN_0041b484(pvVar1,asStack_28,0x15,param_3);
  local_30 = pvVar1;
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  FUN_0041bbf8(param_1 + 0x40,&local_30);
  return local_30;
}

