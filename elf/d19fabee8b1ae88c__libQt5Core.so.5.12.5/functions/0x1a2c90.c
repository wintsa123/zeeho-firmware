// 功能：功能未能确认；函数体调用了 FUN_001945a4、FUN_001945ac。
// rea decompile_all
// name: FUN_001a2c90
// address: 0x1a2c90
// body: available
// range: 0x1a2c90-0x1a2da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a2c90(long *param_1,undefined8 *param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  undefined4 *local_10;
  undefined4 local_8;
  
  iVar4 = *(int *)(*param_1 + 4);
  uVar7 = *(uint *)(*param_1 + 8);
  uVar5 = FUN_001945a4();
  uVar2 = iVar4 + 1;
  uVar7 = uVar7 & 0x7fffffff;
  if ((uVar5 < 2) && (uVar2 <= uVar7)) {
    lVar6 = *param_1;
    lVar1 = *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 0x10;
    lVar3 = lVar6 + lVar1;
    if (lVar3 != 0) {
      *(undefined8 *)(lVar6 + lVar1) = *param_2;
      FUN_001945ac();
      *(undefined4 *)(lVar3 + 8) = *(undefined4 *)(param_2 + 1);
    }
  }
  else {
    local_10 = (undefined4 *)*param_2;
    FUN_001945ac();
    local_8 = *(undefined4 *)(param_2 + 1);
    iVar4 = *(int *)(*param_1 + 4);
    if (uVar7 > uVar2 || uVar2 == uVar7) {
      uVar5 = *(uint *)(*param_1 + 8) & 0x7fffffff;
    }
    else {
      uVar5 = iVar4 + 1;
    }
                    /* try { // try from 001a2d3c to 001a2d3f has its CatchHandler @ 001a2da8 */
    FUN_001a29ec(param_1,iVar4,uVar5,(ulong)(uVar7 <= uVar2 && uVar2 != uVar7) << 3);
    lVar6 = *param_1;
    lVar1 = *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 0x10;
    lVar3 = lVar6 + lVar1;
    if (lVar3 != 0) {
      *(undefined4 **)(lVar6 + lVar1) = local_10;
      local_10 = &QArrayData::shared_null;
      *(undefined4 *)(lVar3 + 8) = local_8;
    }
    FUN_00198570(&local_10);
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

