// 功能：功能未能确认；函数体调用了 FUN_0045c98c、FUN_0040b5b8。
// rea decompile_all
// name: FUN_00465718
// address: 0x465718
// body: available
// range: 0x465718-0x465877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00465718(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar2 = (undefined8 *)*param_1;
  if (DAT_004ce358 != 0) {
    uVar3 = FUN_0045c98c(puVar2);
    FUN_0040b5b8("Starting step-over on LWP %ld.  Stopping all threads\n",uVar3);
  }
  FUN_004641d8(1,param_1);
  if (*(int *)((long)param_1 + 0xc) != 0) {
    uVar3 = FUN_0045c98c(puVar2);
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                 ,0x12d3,"LWP %ld suspended=%d\n",uVar3,*(undefined4 *)((long)param_1 + 0xc));
  }
  if (DAT_004ce358 != 0) {
    FUN_0040b5b8("Done stopping all threads for step-over.\n");
  }
  uVar4 = FUN_0045d904(param_1);
  uVar3 = DAT_004ce700;
  DAT_004ce700 = puVar2;
  param_1[0xd] = uVar4;
  FUN_00429250(uVar4);
  FUN_00427d04(uVar4);
  uVar1 = FUN_00464530(param_1);
  DAT_004ce700 = (undefined8 *)uVar3;
  FUN_00464d68(param_1,uVar1,0,0);
  DAT_004d1210 = *puVar2;
  DAT_004d1218 = puVar2[1];
  DAT_004d1220 = puVar2[2];
  return 1;
}

