// 功能：功能未能确认；可见对 mpg123_reset_eq、mpg123_fmt_all 的调用。
// rea decompile_all
// name: FUN_00107924
// address: 0x107924
// body: available
// range: 0x107924-0x107aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107a94 to 0x1071c0 FUN_001071c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107924(long param_1,void *param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x6f20) = 1;
  *(undefined8 *)(param_1 + 0x2450) = 0;
  *(undefined4 *)(param_1 + 0x2458) = 0;
  *(undefined8 *)(param_1 + 0x2468) = 0;
  *(undefined8 *)(param_1 + 0x2470) = 0;
  *(undefined4 *)(param_1 + 0x2478) = 0;
  *(undefined8 *)(param_1 + 0x25c8) = 0;
  *(undefined8 *)(param_1 + 0x4ee8) = 0;
  *(undefined8 *)(param_1 + 0x6ed8) = 0;
  *(undefined8 *)(param_1 + 0x6ee8) = 0;
  *(undefined8 *)(param_1 + 0x6ef0) = 0;
  *(undefined8 *)(param_1 + 0x6ef8) = 0;
  *(undefined8 *)(param_1 + 0x72f8) = 0;
  uVar1 = FUN_0010af30();
  *(undefined4 *)(param_1 + 0x4e18) = uVar1;
  uVar1 = FUN_0010af38();
  *(undefined4 *)(param_1 + 0x4e1c) = uVar1;
  *(undefined8 *)(param_1 + 0x4bf8) = 0x4000;
  *(undefined8 *)(param_1 + 0x4c00) = 0x4000;
  *(undefined8 *)(param_1 + 0x4c08) = 0x8000;
  mpg123_reset_eq(param_1);
  FUN_0010f770(param_1 + 0x72e0);
  FUN_00109864(param_1);
  FUN_00108b58(param_1 + 0x6f00);
  *(undefined8 *)(param_1 + 0x6fb8) = 0;
  *(undefined8 *)(param_1 + 0x6fd8) = 0;
  *(undefined8 *)(param_1 + 0x6fe0) = 0;
  *(undefined8 *)(param_1 + 0x6fe8) = 0;
  *(undefined8 *)(param_1 + 0x6ff0) = 0;
  *(undefined8 *)(param_1 + 0x6ff8) = 0;
  *(undefined8 *)(param_1 + 0x71c8) = 0x100000000;
  *(undefined8 *)(param_1 + 0x7320) = 0;
  *(undefined8 *)(param_1 + 0x7328) = 0;
  if (param_2 == (void *)0x0) {
    *(undefined8 *)(param_1 + 0x7198) = 0x3ff0000000000000;
    *(undefined4 *)(param_1 + 0x7068) = 0;
    *(undefined8 *)(param_1 + 0x7070) = 0x8040;
    *(undefined8 *)(param_1 + 0x7078) = 0;
    *(undefined8 *)(param_1 + 0x7080) = 0;
    *(undefined8 *)(param_1 + 0x7088) = 0;
    *(undefined8 *)(param_1 + 0x7090) = 0;
    *(undefined8 *)(param_1 + 0x7098) = 0;
    *(undefined8 *)(param_1 + 0x7190) = 0;
    *(undefined8 *)(param_1 + 0x71a0) = 0x400;
    *(undefined8 *)(param_1 + 0x71a8) = 1000;
    *(undefined8 *)(param_1 + 0x71b0) = 4;
    mpg123_fmt_all();
    *(undefined8 *)(param_1 + 0x71b8) = 5;
    *(undefined8 *)(param_1 + 0x71c0) = 0x1000;
  }
  else {
    memcpy((void *)(param_1 + 0x7068),param_2,0x160);
  }
  FUN_0010c7f8(param_1 + 0x7018,*(undefined8 *)(param_1 + 0x71b8),*(undefined8 *)(param_1 + 0x71c0))
  ;
  *(undefined4 *)(param_1 + 0x4e6c) = 0;
  FUN_00107800(param_1);
  *(undefined8 *)(param_1 + 0x4e30) = 0;
  *(undefined8 *)(param_1 + 0x4e40) = 0;
  *(undefined8 *)(param_1 + 0x4e48) = 0;
  FUN_0010f200(param_1 + 0x6ea8);
  FUN_001071c0(param_1);
  return;
}

