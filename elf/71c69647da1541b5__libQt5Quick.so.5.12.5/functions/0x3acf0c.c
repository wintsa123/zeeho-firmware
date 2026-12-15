// 功能：功能未能确认；可见对 qInf 的调用。
// rea decompile_all
// name: FUN_003acf0c
// address: 0x3acf0c
// body: available
// range: 0x3acf0c-0x3acfaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3acfac to 0x24cc70 FUN_0024cc70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003acf0c(undefined8 *param_1,undefined8 param_2)

{
  double dVar1;
  double dVar2;
  
  FUN_003abf64(param_1,param_2,2,0xffffffff);
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *param_1 = &PTR_LAB_00443090;
  param_1[2] = &PTR_LAB_00443150;
  param_1[0x18] = 0x3ff0000000000000;
  param_1[0x19] = 0x3ff0000000000000;
  dVar1 = (double)qInf();
  dVar2 = -dVar1;
  param_1[0x1c] = dVar2;
  param_1[0x1d] = dVar1;
  param_1[0x1e] = dVar2;
  param_1[0x1f] = dVar1;
  param_1[0x20] = dVar2;
  param_1[0x21] = dVar1;
  param_1[0x22] = dVar2;
  param_1[0x23] = dVar1;
  FUN_003b0fb8(param_1 + 0x24);
  FUN_003b0fb8(param_1 + 0x29);
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = &QArrayData::shared_null;
  param_1[0x2e] = 0x3ff0000000000000;
  FUN_0032c6a4(param_1 + 0x35,0);
  FUN_0024cc70(param_1 + 0x37);
  return;
}

