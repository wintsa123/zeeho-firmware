// 功能：功能未能确认；函数体调用了 FUN_004c6410、FUN_004a5fb8。
// rea decompile_all
// name: FUN_004bf698
// address: 0x4bf698
// body: available
// range: 0x4bf698-0x4bf82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004bf7e8) */
/* WARNING: Removing unreachable block (ram,0x004bf7f4) */

long FUN_004bf698(undefined8 param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 in_x6;
  undefined8 in_x7;
  int local_f8 [30];
  long local_80 [2];
  uint local_70;
  
  FUN_004c6410(param_2,&DAT_0050e3c5);
  lVar3 = (long)DAT_00526cd0 * 8;
  FUN_004a5fb8(*(undefined8 *)(param_2 + lVar3));
  FUN_004a611c(&DAT_0050ebb7,local_80);
  lVar1 = local_80[0];
  FUN_004a611c(&DAT_0050ca18,local_80);
  if (lVar1 != local_80[0]) goto LAB_004bf720;
  do {
    FUN_004a3edc();
LAB_004bf720:
    iVar2 = FUN_00445f90();
  } while (iVar2 != 1);
  iVar2 = FUN_0045e770("/init",local_80);
  if ((iVar2 != 0) || ((local_70 & 0xf000) != 0x8000)) {
    FUN_004a50f4("\'%s\' is not a regular file","/init");
  }
  FUN_004023e0(&DAT_0050ebb7,local_f8);
  if (local_f8[0] != -0x7a7ba70a && local_f8[0] != 0x1021994) {
    FUN_004a50f4("root filesystem is not ramfs/tmpfs");
  }
  FUN_004bf5d0(&DAT_0050ebb7,lVar1);
  iVar2 = FUN_00402770(&DAT_0050ca18,&DAT_0050ebb7,0,0x2000,0);
  if (iVar2 != 0) {
    FUN_004a4d8c("error moving root");
  }
  FUN_004a6000(&DAT_0050ca18);
  FUN_00445940(*(undefined8 *)(param_2 + lVar3 + 8),param_2 + lVar3 + 8);
  iVar2 = FUN_004a4d8c("can\'t execute \'%s\'",*(undefined8 *)(param_2 + lVar3 + 8));
  if (DAT_00526ec0 != 0) {
    return DAT_00526ec0;
  }
  if (iVar2 != 0) {
    FUN_004c9d3c(&DAT_0050e423,1,&LAB_004bfa00,0,0,0,in_x6,in_x7,&DAT_0050ebb7,FUN_004bf830);
  }
  return DAT_00526ec0;
}

