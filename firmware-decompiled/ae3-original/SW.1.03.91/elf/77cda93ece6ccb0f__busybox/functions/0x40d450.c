// 功能：功能未能确认；函数体调用了 FUN_00413248、FUN_00413d78。
// rea decompile_all
// name: FUN_0040d450
// address: 0x40d450
// body: available
// range: 0x40d450-0x40d543 inclusive
// range: 0x40d548-0x40d55f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040d450(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  double local_908;
  double dStack_900;
  undefined1 auStack_8f8 [328];
  undefined1 auStack_7b0 [328];
  undefined1 auStack_668 [328];
  undefined1 auStack_520 [328];
  undefined1 auStack_3d8 [328];
  undefined1 auStack_290 [328];
  undefined1 auStack_148 [328];
  
  lVar3 = 0;
  uVar2 = 6;
  while( true ) {
    FUN_00413248(param_1,auStack_8f8,uVar2);
    FUN_00413248(param_2,auStack_7b0,uVar2);
    FUN_00413d78(auStack_7b0,auStack_8f8,auStack_668,uVar2);
    puVar1 = &DAT_004cfe20 + lVar3;
    lVar3 = lVar3 + 1;
    FUN_00413248(*puVar1,auStack_148,uVar2);
    FUN_00413618(auStack_668,auStack_148,auStack_290,uVar2);
    FUN_00413358(auStack_668,auStack_290,auStack_520,uVar2);
    FUN_004134b0(auStack_668,auStack_290,auStack_3d8,uVar2);
    FUN_00413230(auStack_520,&local_908,uVar2);
    FUN_00413230(auStack_3d8,&dStack_900,uVar2);
    if ((local_908 == dStack_900) || (lVar3 == 5)) break;
    uVar2 = *(undefined4 *)(&UNK_004cfe48 + lVar3 * 4);
  }
  return;
}

