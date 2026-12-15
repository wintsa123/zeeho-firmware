// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_0040da5c
// address: 0x40da5c
// body: available
// range: 0x40da5c-0x40db73 inclusive
// range: 0x40dbbc-0x40dbc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040da5c(long param_1,char *param_2,undefined8 param_3)

{
  char *pcVar1;
  char *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  string asStack_50 [32];
  allocator aaStack_30 [8];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  local_70 = (char *)FUN_0047f470(param_2,&DAT_00480e30,param_3,0);
  FUN_0040dbc8(param_1,param_2,0);
  local_58 = FUN_0040cff8(param_1);
  local_60 = FUN_0040e318(&local_58,1);
  FUN_0040e35c(&local_68,&local_60);
  FUN_0040e3c0(param_1,local_68,&local_70);
  pcVar1 = local_70;
  std::allocator<char>::allocator();
                    /* try { // try from 0040db08 to 0040db0b has its CatchHandler @ 0040db84 */
  std::__cxx11::string::string(asStack_50,pcVar1,aaStack_30);
                    /* try { // try from 0040db18 to 0040db1b has its CatchHandler @ 0040db74 */
  FUN_0040e570(param_1 + 0x18,asStack_50);
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  std::allocator<char>::allocator();
                    /* try { // try from 0040db4c to 0040db4f has its CatchHandler @ 0040dba8 */
  std::__cxx11::string::string(asStack_28,param_2,aaStack_8);
                    /* try { // try from 0040db5c to 0040db5f has its CatchHandler @ 0040db98 */
  FUN_0040e5c4(param_1 + 0x48,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  return;
}

