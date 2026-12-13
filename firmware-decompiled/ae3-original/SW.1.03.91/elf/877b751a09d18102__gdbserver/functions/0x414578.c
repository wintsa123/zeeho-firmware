// 功能：功能未能确认；函数体调用了 FUN_00414b10、FUN_00409350。
// rea decompile_all
// name: FUN_00414578
// address: 0x414578
// body: available
// range: 0x414578-0x41472b inclusive
// range: 0x41479c-0x4147ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00414578(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 local_40;
  long *local_38;
  undefined8 local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  local_40 = param_2;
  local_38 = param_1;
  local_10 = FUN_00414b10(param_1,1,"vector::_M_realloc_insert");
  local_28 = FUN_00409350(local_38);
  local_18 = FUN_00414bdc(&local_40,&local_28);
  local_20 = FUN_00414c20(local_38,local_10);
  plVar1 = local_38;
  lVar5 = local_20 + local_18 * 0x10;
  local_8 = local_20;
  uVar2 = FUN_004142bc(param_3);
  uVar3 = FUN_004142d0(param_4);
  FUN_00414524(plVar1,lVar5,uVar2,uVar3);
  local_8 = 0;
  lVar5 = *local_38;
  puVar4 = (undefined8 *)FUN_00409600(&local_40);
  uVar3 = *puVar4;
  uVar2 = FUN_00409564(local_38);
                    /* try { // try from 00414654 to 00414697 has its CatchHandler @ 0041472c */
  local_8 = FUN_00414c58(lVar5,uVar3,local_20,uVar2);
  local_8 = local_8 + 0x10;
  puVar4 = (undefined8 *)FUN_00409600(&local_40);
  uVar3 = *puVar4;
  lVar5 = local_38[1];
  uVar2 = FUN_00409564(local_38);
  local_8 = FUN_00414c58(uVar3,lVar5,local_8,uVar2);
  lVar5 = *local_38;
  lVar6 = local_38[1];
  uVar2 = FUN_00409564(local_38);
  FUN_00409578(lVar5,lVar6,uVar2);
  FUN_00409634(local_38,*local_38,local_38[2] - *local_38 >> 4);
  *local_38 = local_20;
  local_38[1] = local_8;
  local_38[2] = local_20 + local_10 * 0x10;
  return;
}

