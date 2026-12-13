// 功能：功能未能确认；可见对 decimal_point、thousands_sep 的调用。
// rea decompile_all
// name: FUN_001e2234
// address: 0x1e2234
// body: available
// range: 0x1e2234-0x1e2357 inclusive
// range: 0x1e2394-0x1e239f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e2234(undefined8 param_1,numpunct<char> *param_2,long param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  string asStack_68 [32];
  string asStack_48 [32];
  string asStack_28 [32];
  numpunct<char> *local_8;
  
  local_8 = param_2;
  uVar1 = std::__cxx11::numpunct<char>::decimal_point(param_2);
  *(undefined1 *)(param_3 + 0x48) = uVar1;
  uVar1 = std::__cxx11::numpunct<char>::thousands_sep(local_8);
  *(undefined1 *)(param_3 + 0x49) = uVar1;
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 0x28) = 0;
  *(undefined8 *)(param_3 + 0x38) = 0;
  *(undefined1 *)(param_3 + 0x88) = 1;
  std::__cxx11::numpunct<char>::grouping();
                    /* try { // try from 001e22c4 to 001e22c7 has its CatchHandler @ 001e2358 */
  uVar2 = FUN_001e53cc(param_3 + 0x10,asStack_68);
  *(undefined8 *)(param_3 + 0x18) = uVar2;
  std::__cxx11::string::~string(asStack_68);
  std::__cxx11::numpunct<char>::truename();
                    /* try { // try from 001e2300 to 001e2303 has its CatchHandler @ 001e236c */
  uVar2 = FUN_001e53cc(param_3 + 0x28,asStack_48);
  *(undefined8 *)(param_3 + 0x30) = uVar2;
  std::__cxx11::string::~string(asStack_48);
  std::__cxx11::numpunct<char>::falsename();
                    /* try { // try from 001e233c to 001e233f has its CatchHandler @ 001e2380 */
  uVar2 = FUN_001e53cc(param_3 + 0x38,asStack_28);
  *(undefined8 *)(param_3 + 0x40) = uVar2;
  std::__cxx11::string::~string(asStack_28);
  return;
}

