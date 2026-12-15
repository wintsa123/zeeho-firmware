// 功能：功能未能确认；可见对 decimal_point、thousands_sep 的调用。
// rea decompile_all
// name: FUN_001e2c6c
// address: 0x1e2c6c
// body: available
// range: 0x1e2c6c-0x1e2e07 inclusive
// range: 0x1e2e58-0x1e2e63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e2c6c(undefined8 param_1,moneypunct<wchar_t,false> *param_2,long param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  string asStack_88 [32];
  wstring awStack_68 [32];
  wstring awStack_48 [32];
  wstring awStack_28 [32];
  moneypunct<wchar_t,false> *local_8;
  
  local_8 = param_2;
  uVar1 = std::__cxx11::moneypunct<wchar_t,false>::decimal_point(param_2);
  *(undefined4 *)(param_3 + 0x24) = uVar1;
  uVar1 = std::__cxx11::moneypunct<wchar_t,false>::thousands_sep(local_8);
  *(undefined4 *)(param_3 + 0x28) = uVar1;
  uVar1 = std::__cxx11::moneypunct<wchar_t,false>::frac_digits(local_8);
  *(undefined4 *)(param_3 + 0x60) = uVar1;
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 0x30) = 0;
  *(undefined8 *)(param_3 + 0x40) = 0;
  *(undefined8 *)(param_3 + 0x50) = 0;
  *(undefined1 *)(param_3 + 0x98) = 1;
  std::__cxx11::moneypunct<wchar_t,false>::grouping();
                    /* try { // try from 001e2d18 to 001e2d1b has its CatchHandler @ 001e2e08 */
  uVar2 = FUN_001e53cc(param_3 + 0x10,asStack_88);
  *(undefined8 *)(param_3 + 0x18) = uVar2;
  std::__cxx11::string::~string(asStack_88);
  std::__cxx11::moneypunct<wchar_t,false>::curr_symbol();
                    /* try { // try from 001e2d54 to 001e2d57 has its CatchHandler @ 001e2e1c */
  uVar2 = FUN_001e5434(param_3 + 0x30,awStack_68);
  *(undefined8 *)(param_3 + 0x38) = uVar2;
  std::__cxx11::wstring::~wstring(awStack_68);
  std::__cxx11::moneypunct<wchar_t,false>::positive_sign();
                    /* try { // try from 001e2d90 to 001e2d93 has its CatchHandler @ 001e2e30 */
  uVar2 = FUN_001e5434(param_3 + 0x40,awStack_48);
  *(undefined8 *)(param_3 + 0x48) = uVar2;
  std::__cxx11::wstring::~wstring(awStack_48);
  std::__cxx11::moneypunct<wchar_t,false>::negative_sign();
                    /* try { // try from 001e2dcc to 001e2dcf has its CatchHandler @ 001e2e44 */
  uVar2 = FUN_001e5434(param_3 + 0x50,awStack_28);
  *(undefined8 *)(param_3 + 0x58) = uVar2;
  std::__cxx11::wstring::~wstring(awStack_28);
  uVar1 = std::__cxx11::moneypunct<wchar_t,false>::pos_format(local_8);
  *(undefined4 *)(param_3 + 100) = uVar1;
  uVar1 = std::__cxx11::moneypunct<wchar_t,false>::neg_format(local_8);
  *(undefined4 *)(param_3 + 0x68) = uVar1;
  return;
}

