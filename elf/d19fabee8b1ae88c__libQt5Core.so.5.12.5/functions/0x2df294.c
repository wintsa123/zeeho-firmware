// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_002df294
// address: 0x2df294
// body: available
// range: 0x2df294-0x2df3d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002df294(long *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  void *pvVar7;
  long lVar8;
  
  lVar8 = param_2 - *param_1;
  uVar4 = (param_1[1] - *param_1 >> 3) * -0x3333333333333333;
  uVar6 = uVar4;
  if (uVar4 == 0) {
    uVar6 = 1;
  }
  uVar6 = uVar4 + uVar6;
  if ((uVar6 < uVar4) || (0x666666666666666 < uVar6)) {
    uVar6 = 0x666666666666666;
  }
  else if (uVar6 == 0) {
    pvVar7 = (void *)0x0;
    goto LAB_002df2fc;
  }
  pvVar7 = operator_new(uVar6 * 0x28);
LAB_002df2fc:
  lVar1 = (long)pvVar7 + lVar8;
  if (lVar1 != 0) {
    uVar5 = param_3[1];
    *(undefined8 *)((long)pvVar7 + lVar8) = *param_3;
    *(undefined8 *)(lVar1 + 8) = uVar5;
    *(undefined8 *)(lVar1 + 0x10) = param_3[2];
    *param_3 = &QArrayData::shared_null;
    param_3[1] = &QArrayData::shared_null;
    param_3[2] = &QListData::shared_null;
    uVar5 = param_3[3];
    param_3[3] = &QArrayData::shared_null;
    *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(param_3 + 4);
    uVar2 = *(undefined4 *)((long)param_3 + 0x24);
    *(undefined8 *)(lVar1 + 0x18) = uVar5;
    *(undefined4 *)(lVar1 + 0x24) = uVar2;
  }
  lVar8 = FUN_002de918(*param_1,param_2,pvVar7);
  lVar3 = FUN_002de918(param_2,param_1[1],lVar8 + 0x28);
  lVar1 = param_1[1];
  for (lVar8 = *param_1; lVar1 != lVar8; lVar8 = lVar8 + 0x28) {
    FUN_002deb38(lVar8);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)pvVar7;
  param_1[1] = lVar3;
  param_1[2] = (long)((long)pvVar7 + uVar6 * 0x28);
  return;
}

