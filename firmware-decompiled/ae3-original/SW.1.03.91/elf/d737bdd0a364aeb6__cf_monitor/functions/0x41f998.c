// 功能：功能未能确认；函数体调用了 FUN_004263e8、FUN_00425c44。
// rea decompile_all
// name: FUN_0041f998
// address: 0x41f998
// body: available
// range: 0x41f998-0x41fa87 inclusive
// range: 0x41fa9c-0x41faab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 47c57bcdf36697ad05a572b9c87eb16a52f1653c90d7e13e12c3fc9dd885fc1b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041f998(undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 unaff_w20;
  undefined1 local_48 [8];
  undefined8 local_40;
  undefined8 local_38;
  undefined1 auStack_30 [40];
  undefined8 local_8;
  
  local_48[0] = param_3;
  local_40 = param_2;
  local_38 = param_1;
  cVar1 = FUN_004263e8(&local_38,&local_40);
  if (cVar1 == '\0') {
    local_8 = FUN_00425c44(&local_38,1);
    while (cVar1 = FUN_00424ffc(&local_8,&local_40), cVar1 != '\0') {
      cVar1 = FUN_0041fc40(local_48,local_8,local_38);
      if (cVar1 == '\0') {
        FUN_0041fe58(local_48[0]);
        FUN_0041fe8c(local_8,unaff_w20);
      }
      else {
        FUN_00425c2c(&local_8);
        uVar2 = FUN_00423b68();
        FUN_004259c8(auStack_30,uVar2);
        uVar2 = FUN_00425c44(&local_8,1);
                    /* try { // try from 0041fa3c to 0041fa3f has its CatchHandler @ 0041fa88 */
        FUN_00426454(local_38,local_8,uVar2);
        uVar2 = FUN_00423b68(auStack_30);
        uVar3 = FUN_00425c2c(&local_38);
        FUN_0042649c(uVar3,uVar2);
        FUN_00420b04(auStack_30);
      }
      FUN_0042642c(&local_8);
    }
  }
  return;
}

