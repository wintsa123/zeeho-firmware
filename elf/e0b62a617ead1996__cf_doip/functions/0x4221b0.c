// 功能：功能未能确认；函数体调用了 FUN_004234a8、FUN_004234c4。
// rea decompile_all
// name: FUN_004221b0
// address: 0x4221b0
// body: available
// range: 0x4221b0-0x42228f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004221b0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 auStack_40 [15];
  undefined1 local_31;
  undefined8 local_30;
  undefined1 local_21;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar1 = FUN_004234a8(param_1);
  local_8 = FUN_004234c4(uVar1,param_2);
  local_10 = FUN_0041f418(param_1,local_8);
  local_18 = FUN_0041f450(param_1,local_8,local_10);
  local_20 = FUN_0041f488(param_1,local_18,local_8,local_10);
  if (local_20 == 0) {
    uVar1 = FUN_0042355c(param_2);
    local_20 = FUN_00423570(param_3,uVar1);
    local_30 = FUN_004235ac(param_1,local_18,local_10,local_20);
    local_21 = 1;
    FUN_00423510(&local_30,&local_21);
  }
  else {
    FUN_004234e8(auStack_40,local_20);
    local_31 = 0;
    FUN_00423510(auStack_40,&local_31);
  }
  return;
}

