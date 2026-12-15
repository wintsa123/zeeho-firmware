// 功能：功能未能确认；函数体调用了 FUN_00406174、FUN_0040947c。
// rea decompile_all
// name: FUN_0040999c
// address: 0x40999c
// body: available
// range: 0x40999c-0x409a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040999c(long param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined1 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar3 = FUN_00406174(param_1 + 2,param_1);
  FUN_0040947c(uVar3,*(undefined8 *)(param_2 + 0x10));
  uVar3 = FUN_00407f10(param_1 + 4,param_1);
  uVar4 = FUN_00407f10(param_1 + 6,param_1);
  uStack_8 = FUN_00407f10(param_1 + 8,param_1);
  uVar1 = *(undefined1 *)(param_1 + 10);
  local_20 = &LAB_003feefc;
  uVar2 = *(undefined1 *)(param_1 + 0xb);
  uStack_18 = uVar3;
  local_10 = uVar4;
  for (uVar5 = 0; uVar5 < CONCAT11(uVar1,uVar2); uVar5 = uVar5 + 1) {
    uVar3 = FUN_004036bc(param_1 + 10,uVar5);
    uVar3 = FUN_00408de0(uVar3,param_1);
    FUN_004016bc(uVar3,param_2,&local_20);
  }
  return;
}

