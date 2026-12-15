// 功能：功能未能确认；函数体调用了 FUN_00221210、FUN_002211f8。
// rea decompile_all
// name: FUN_0021ea40
// address: 0x21ea40
// body: available
// range: 0x21ea40-0x21ebd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021ea40(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long local_8;
  
  lVar8 = *(long *)(param_2 + 0x18);
  lVar3 = param_2 + 0x18;
  if ((*(int *)(*(long *)(param_2 + 0x30) + 4) == 0) ||
     ((*(int *)(lVar8 + 4) != 0 && (plVar2 = (long *)FUN_00221210(lVar3), param_3 <= *plVar2)))) {
    uVar7 = lVar8 + *(long *)(lVar8 + 0x10);
    lVar3 = FUN_002211f8(lVar3);
    lVar3 = (long)(lVar3 - uVar7) >> 4;
    uVar5 = uVar7;
    while (0 < lVar3) {
      lVar8 = lVar3 >> 1;
      if (*(long *)(uVar5 + lVar8 * 0x10) < param_3) {
        uVar5 = uVar5 + lVar8 * 0x10 + 0x10;
        lVar3 = (lVar3 - lVar8) + -1;
      }
      else {
        lVar3 = lVar8;
      }
    }
    if (uVar7 < uVar5) {
      FUN_0021d84c(param_1,param_2,*(undefined8 *)(uVar5 - 0x10),*(undefined8 *)(uVar5 - 8));
    }
    else {
      FUN_0021ac38(param_1);
    }
  }
  else {
    FUN_0021e4e8(&local_8,param_2,param_3);
    uVar7 = local_8 + *(long *)(local_8 + 0x10);
    lVar8 = FUN_0021d2cc();
    lVar8 = (long)(lVar8 - uVar7) >> 5;
    uVar5 = uVar7;
    while (0 < lVar8) {
      lVar6 = lVar8 >> 1;
      lVar1 = uVar5 + lVar6 * 0x20;
      if (*(long *)(lVar1 + 8) < param_3) {
        uVar5 = lVar1 + 0x20;
        lVar8 = (lVar8 - lVar6) + -1;
      }
      else {
        lVar8 = lVar6;
      }
    }
    if (uVar7 < uVar5) {
      FUN_00221080(param_1,uVar5 - 0x20);
    }
    else if (*(int *)(*(long *)(param_2 + 0x18) + 4) == 0) {
                    /* try { // try from 0021eba8 to 0021ebc7 has its CatchHandler @ 0021ebd8 */
      FUN_0021ac38(param_1);
    }
    else {
      puVar4 = (undefined8 *)FUN_00221210(lVar3);
      FUN_0021d84c(param_1,param_2,*puVar4,puVar4[1]);
    }
    FUN_00219bf4(&local_8);
  }
  return param_1;
}

