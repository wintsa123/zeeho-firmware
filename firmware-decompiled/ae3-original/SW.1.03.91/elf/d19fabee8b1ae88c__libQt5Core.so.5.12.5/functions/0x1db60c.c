// 功能：功能未能确认；可见对 NAN 的调用。
// rea decompile_all
// name: FUN_001db60c
// address: 0x1db60c
// body: available
// range: 0x1db60c-0x1db7af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001db60c(int *param_1,int param_2)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined4 *local_18;
  undefined4 *local_10;
  undefined4 *local_8;
  
  lVar2 = *(long *)(param_1 + 2);
  local_18 = &QArrayData::shared_null;
  local_10 = &QArrayData::shared_null;
  if (lVar2 == 0) {
    dVar5 = -1.0;
    dVar6 = -1.0;
    dVar7 = -1.0;
  }
  else {
    local_18 = *(undefined4 **)(lVar2 + 0x28);
    dVar6 = *(double *)(lVar2 + 0x10);
    dVar7 = *(double *)(lVar2 + 0x18);
    *(undefined4 **)(lVar2 + 0x28) = &QArrayData::shared_null;
    dVar5 = *(double *)(lVar2 + 0x20);
    local_8 = &QArrayData::shared_null;
    FUN_001dca28(&local_8);
    puVar4 = *(undefined4 **)(*(long *)(param_1 + 2) + 0x30);
    *(undefined4 **)(*(long *)(param_1 + 2) + 0x30) = &QArrayData::shared_null;
    local_8 = local_10;
    local_10 = puVar4;
    FUN_001dcd80(&local_8);
    if (*(long **)(param_1 + 2) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 2) + 8))();
    }
    param_1[2] = 0;
    param_1[3] = 0;
  }
  if (1 < param_2 - 0x2dU && 0xb < param_2 - 0x1dU) {
    bVar1 = false;
    if ((dVar7 == -1.0) && (bVar1 = false, !NAN(dVar6))) {
      bVar1 = dVar6 == -1.0;
    }
    if (((bVar1) && (dVar5 == -1.0)) && (local_18[1] == 0)) {
      if (param_2 != 0x2f) {
        uVar3 = FUN_001da370(param_2);
        *(undefined8 *)(param_1 + 4) = uVar3;
      }
      goto LAB_001db770;
    }
  }
                    /* try { // try from 001db6e0 to 001db6e3 has its CatchHandler @ 001db7b0 */
  lVar2 = FUN_001db274(param_2);
  *(long *)(param_1 + 2) = lVar2;
  if (dVar7 != -1.0) {
    *(double *)(lVar2 + 0x18) = dVar7;
  }
  if (dVar6 != -1.0) {
    *(double *)(lVar2 + 0x10) = dVar6;
  }
  if (dVar5 != -1.0) {
    *(double *)(lVar2 + 0x20) = dVar5;
  }
  local_8 = *(undefined4 **)(lVar2 + 0x28);
  *(undefined4 **)(lVar2 + 0x28) = local_18;
  local_18 = &QArrayData::shared_null;
  FUN_001dca28(&local_8);
  local_8 = *(undefined4 **)(*(long *)(param_1 + 2) + 0x30);
  *(undefined4 **)(*(long *)(param_1 + 2) + 0x30) = local_10;
  local_10 = &QArrayData::shared_null;
  FUN_001dcd80(&local_8);
  param_1[4] = 0;
  param_1[5] = 0;
LAB_001db770:
  *param_1 = param_2;
  FUN_001dcd80(&local_10);
  FUN_001dca28(&local_18);
  return;
}

