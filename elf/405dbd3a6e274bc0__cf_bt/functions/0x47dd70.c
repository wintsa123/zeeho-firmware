// 功能：功能未能确认；函数体调用了 FUN_0047f530、FUN_0047b2f0。
// rea decompile_all
// name: FUN_0047dd70
// address: 0x47dd70
// body: available
// range: 0x47dd70-0x47df53 inclusive
// range: 0x47dfdc-0x47dfe7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047dd70(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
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
  local_10 = FUN_0047f530(param_1,1,"vector::_M_realloc_insert");
  local_28 = FUN_0047b2f0(local_38);
  local_18 = FUN_0047f5fc(&local_40,&local_28);
  local_20 = FUN_0047e720(local_38,local_10);
  plVar1 = local_38;
  lVar4 = local_20 + local_18 * 0x148;
  local_8 = local_20;
  uVar2 = FUN_0047f4c0(param_3);
  FUN_0047dd38(plVar1,lVar4,uVar2);
  local_8 = 0;
  lVar4 = *local_38;
  puVar3 = (undefined8 *)FUN_0047c9e0(&local_40);
  uVar5 = *puVar3;
  uVar2 = FUN_004499b0(local_38);
                    /* try { // try from 0047de4c to 0047de8f has its CatchHandler @ 0047df54 */
  local_8 = FUN_0047f654(lVar4,uVar5,local_20,uVar2);
  local_8 = local_8 + 0x148;
  puVar3 = (undefined8 *)FUN_0047c9e0(&local_40);
  uVar5 = *puVar3;
  lVar4 = local_38[1];
  uVar2 = FUN_004499b0(local_38);
  local_8 = FUN_0047f654(uVar5,lVar4,local_8,uVar2);
  lVar4 = *local_38;
  lVar6 = local_38[1];
  uVar2 = FUN_004499b0(local_38);
  FUN_004499c4(lVar4,lVar6,uVar2);
  FUN_0044ac10(local_38,*local_38,(local_38[2] - *local_38 >> 3) * -0x7063e7063e7063e7);
  *local_38 = local_20;
  local_38[1] = local_8;
  local_38[2] = local_20 + local_10 * 0x148;
  return;
}

