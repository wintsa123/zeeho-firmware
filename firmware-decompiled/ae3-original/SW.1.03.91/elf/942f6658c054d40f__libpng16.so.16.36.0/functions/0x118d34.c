// 功能：功能未能确认；可见对 png_set_cHRM_XYZ_fixed 的调用。
// rea decompile_all
// name: png_set_cHRM_XYZ
// address: 0x118d34
// body: available
// range: 0x118d34-0x118eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void png_set_cHRM_XYZ(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
                     undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                     undefined8 param_8,undefined8 param_9,undefined8 param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 in_stack_00000000;
  
  uVar1 = FUN_00107954(param_9,"cHRM Red X");
  uVar2 = FUN_00107954(param_2,param_9,"cHRM Red Y");
  uVar3 = FUN_00107954(param_3,param_9,"cHRM Red Z");
  uVar4 = FUN_00107954(param_4,param_9,"cHRM Green X");
  uVar5 = FUN_00107954(param_5,param_9,"cHRM Green Y");
  uVar6 = FUN_00107954(param_6,param_9,"cHRM Green Z");
  uVar7 = FUN_00107954(param_7,param_9,"cHRM Blue X");
  uVar8 = FUN_00107954(param_8,param_9,"cHRM Blue Y");
  uVar9 = FUN_00107954(in_stack_00000000,param_9,"cHRM Blue Z");
  png_set_cHRM_XYZ_fixed(param_9,param_10,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
  return;
}

