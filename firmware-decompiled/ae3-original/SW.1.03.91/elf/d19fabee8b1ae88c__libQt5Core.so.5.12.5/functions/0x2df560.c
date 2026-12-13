// 功能：功能未能确认；可见调用方 QMetaObjectBuilder::addEnumerator。
// rea decompile_all
// name: FUN_002df560
// address: 0x2df560
// body: available
// range: 0x2df560-0x2df6a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002df560(long *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  void *pvVar6;
  long lVar7;
  
  lVar7 = param_2 - *param_1;
  uVar4 = (param_1[1] - *param_1 >> 3) * -0x3333333333333333;
  uVar5 = uVar4;
  if (uVar4 == 0) {
    uVar5 = 1;
  }
  uVar5 = uVar4 + uVar5;
  if ((uVar5 < uVar4) || (0x666666666666666 < uVar5)) {
    uVar5 = 0x666666666666666;
  }
  else if (uVar5 == 0) {
    pvVar6 = (void *)0x0;
    goto LAB_002df5c8;
  }
  pvVar6 = operator_new(uVar5 * 0x28);
LAB_002df5c8:
  lVar1 = (long)pvVar6 + lVar7;
  if (lVar1 != 0) {
    uVar2 = param_3[1];
    *(undefined8 *)((long)pvVar6 + lVar7) = *param_3;
    *(undefined8 *)(lVar1 + 8) = uVar2;
    *(undefined1 *)(lVar1 + 0x10) = *(undefined1 *)(param_3 + 2);
    *(undefined1 *)(lVar1 + 0x11) = *(undefined1 *)((long)param_3 + 0x11);
    *(undefined8 *)(lVar1 + 0x18) = param_3[3];
    *param_3 = &QArrayData::shared_null;
    param_3[1] = &QArrayData::shared_null;
    param_3[3] = &QListData::shared_null;
    *(undefined8 *)(lVar1 + 0x20) = param_3[4];
    param_3[4] = &QArrayData::shared_null;
  }
  lVar7 = FUN_002de87c(*param_1,param_2,pvVar6);
  lVar3 = FUN_002de87c(param_2,param_1[1],lVar7 + 0x28);
  lVar1 = param_1[1];
  for (lVar7 = *param_1; lVar1 != lVar7; lVar7 = lVar7 + 0x28) {
    FUN_002df1bc(lVar7);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)pvVar6;
  param_1[1] = lVar3;
  param_1[2] = (long)((long)pvVar6 + uVar5 * 0x28);
  return;
}

