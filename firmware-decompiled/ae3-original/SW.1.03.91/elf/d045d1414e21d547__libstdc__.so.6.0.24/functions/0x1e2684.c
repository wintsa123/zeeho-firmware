// 功能：功能未能确认；可见对 decimal_point、thousands_sep 的调用。
// rea decompile_all
// name: FUN_001e2684
// address: 0x1e2684
// body: available
// range: 0x1e2684-0x1e281f inclusive
// range: 0x1e2870-0x1e287b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e2684(undefined8 param_1,moneypunct<char,true> *param_2,long param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  string asStack_88 [32];
  string asStack_68 [32];
  string asStack_48 [32];
  string asStack_28 [32];
  moneypunct<char,true> *local_8;
  
  local_8 = param_2;
  uVar1 = std::__cxx11::moneypunct<char,true>::decimal_point(param_2);
  *(undefined1 *)(param_3 + 0x21) = uVar1;
  uVar1 = std::__cxx11::moneypunct<char,true>::thousands_sep(local_8);
  *(undefined1 *)(param_3 + 0x22) = uVar1;
  uVar2 = std::__cxx11::moneypunct<char,true>::frac_digits(local_8);
  *(undefined4 *)(param_3 + 0x58) = uVar2;
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 0x28) = 0;
  *(undefined8 *)(param_3 + 0x38) = 0;
  *(undefined8 *)(param_3 + 0x48) = 0;
  *(undefined1 *)(param_3 + 0x6f) = 1;
  std::__cxx11::moneypunct<char,true>::grouping();
                    /* try { // try from 001e2730 to 001e2733 has its CatchHandler @ 001e2820 */
  uVar3 = FUN_001e53cc(param_3 + 0x10,asStack_88);
  *(undefined8 *)(param_3 + 0x18) = uVar3;
  std::__cxx11::string::~string(asStack_88);
  std::__cxx11::moneypunct<char,true>::curr_symbol();
                    /* try { // try from 001e276c to 001e276f has its CatchHandler @ 001e2834 */
  uVar3 = FUN_001e53cc(param_3 + 0x28,asStack_68);
  *(undefined8 *)(param_3 + 0x30) = uVar3;
  std::__cxx11::string::~string(asStack_68);
  std::__cxx11::moneypunct<char,true>::positive_sign();
                    /* try { // try from 001e27a8 to 001e27ab has its CatchHandler @ 001e2848 */
  uVar3 = FUN_001e53cc(param_3 + 0x38,asStack_48);
  *(undefined8 *)(param_3 + 0x40) = uVar3;
  std::__cxx11::string::~string(asStack_48);
  std::__cxx11::moneypunct<char,true>::negative_sign();
                    /* try { // try from 001e27e4 to 001e27e7 has its CatchHandler @ 001e285c */
  uVar3 = FUN_001e53cc(param_3 + 0x48,asStack_28);
  *(undefined8 *)(param_3 + 0x50) = uVar3;
  std::__cxx11::string::~string(asStack_28);
  uVar2 = std::__cxx11::moneypunct<char,true>::pos_format(local_8);
  *(undefined4 *)(param_3 + 0x5c) = uVar2;
  uVar2 = std::__cxx11::moneypunct<char,true>::neg_format(local_8);
  *(undefined4 *)(param_3 + 0x60) = uVar2;
  return;
}

