// 功能：功能未能确认；可见对 QPageSize::QPageSize 的调用。
// rea decompile_all
// name: FUN_0031e88c
// address: 0x31e88c
// body: available
// range: 0x31e88c-0x31e917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31e914 to 0x31e7f4 FUN_0031e7f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031e88c(undefined1 param_1 [16],undefined8 param_2,undefined4 *param_3,QPageSize *param_4,
                 undefined4 param_5,undefined8 *param_6,undefined4 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_3 = 0;
  QPageSize::QPageSize((QPageSize *)(param_3 + 2),param_4);
  uVar2 = param_6[1];
  *(undefined8 *)(param_3 + 0xc) = *param_6;
  *(undefined8 *)(param_3 + 0xe) = uVar2;
  uVar2 = param_6[2];
  uVar1 = param_6[3];
  param_3[4] = param_5;
  param_3[5] = 0;
  param_3[6] = param_7;
  *(undefined8 *)(param_3 + 0x10) = uVar2;
  *(undefined8 *)(param_3 + 0x12) = uVar1;
  *(undefined8 *)(param_3 + 0x14) = 0;
  *(undefined8 *)(param_3 + 0x16) = 0;
  *(undefined8 *)(param_3 + 0x18) = 0;
  *(undefined8 *)(param_3 + 0x1a) = 0;
  *(undefined8 *)(param_3 + 0x1c) = 0;
  *(undefined8 *)(param_3 + 0x1e) = 0;
  *(undefined8 *)(param_3 + 0x20) = 0;
  *(undefined8 *)(param_3 + 0x22) = 0;
  *(undefined8 *)(param_3 + 8) = 0xbff0000000000000;
  *(undefined8 *)(param_3 + 10) = 0xbff0000000000000;
  uVar2 = FUN_0031e840(param_3,param_7);
  *(undefined8 *)(param_3 + 8) = uVar2;
  *(undefined8 *)(param_3 + 10) = param_2;
  FUN_0031e7f4(param_3,param_8);
  return;
}

