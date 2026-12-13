// 功能：功能未能确认；可见对 std::__throw_length_error 的调用。
// rea decompile_all
// name: std::string::_Rep::_S_create
// address: 0x18dc4c
// body: available
// range: 0x18dc4c-0x18dce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::string::_Rep::_S_create(unsigned long, unsigned long, std::allocator<char> const&) */

void std::string::_Rep::_S_create(ulong param_1,ulong param_2,allocator *param_3)

{
  ulong uVar2;
  void *pvVar1;
  ulong extraout_x1;
  
  if (0x3ffffffffffffff9 < param_1) {
    std::__throw_length_error("basic_string::_S_create");
    param_2 = extraout_x1;
  }
  if ((param_2 < param_1) && (param_1 < param_2 * 2)) {
    param_1 = param_2 * 2;
  }
  uVar2 = param_1 + 0x19;
  if ((0x1000 < param_1 + 0x39) && (param_2 < param_1)) {
    param_1 = (param_1 - (param_1 + 0x39 & 0xfff)) + 0x1000;
    if (0x3ffffffffffffff9 < param_1) {
      param_1 = 0x3ffffffffffffff9;
    }
    uVar2 = param_1 + 0x19;
  }
  pvVar1 = operator_new(uVar2);
  *(ulong *)((long)pvVar1 + 8) = param_1;
  *(undefined4 *)((long)pvVar1 + 0x10) = 0;
  return;
}

