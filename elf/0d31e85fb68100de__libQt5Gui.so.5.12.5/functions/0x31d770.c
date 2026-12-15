// 功能：功能未能确认；可见对 QPainterPath::QPainterPath、QPainterPath::ensureData_helper 的调用。
// rea decompile_all
// name: FUN_0031d770
// address: 0x31d770
// body: available
// range: 0x31d770-0x31d91f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QPainterPath * FUN_0031d770(QPainterPath *param_1,long *param_2)

{
  long lVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  QPainterPath::QPainterPath(param_1);
  if (*(long *)param_1 == 0) {
    QPainterPath::ensureData_helper(param_1);
  }
  lVar5 = *(long *)param_1;
  lVar1 = lVar5 + 8;
  if ((int)(*(uint *)(*(long *)(lVar5 + 8) + 8) & 0x7fffffff) < (int)param_2[2]) {
    FUN_0031b280(lVar1,*(undefined4 *)(*(long *)(lVar5 + 8) + 4),(int)param_2[2],0);
  }
  cVar2 = FUN_0031d600(lVar1);
  if ((cVar2 != '\0') && (lVar7 = *(long *)(lVar5 + 8), lVar3 = FUN_0031d6f8(), lVar7 != lVar3)) {
    *(byte *)(*(long *)(lVar5 + 8) + 0xb) = *(byte *)(*(long *)(lVar5 + 8) + 0xb) | 0x80;
  }
  puVar8 = (undefined8 *)param_2[1];
  puVar4 = (undefined8 *)FUN_0031d70c(lVar1);
  lVar7 = param_2[1];
  *puVar4 = *puVar8;
  lVar3 = FUN_0031d70c(lVar1);
  puVar9 = (undefined4 *)*param_2;
  *(undefined8 *)(lVar3 + 8) = *(undefined8 *)(lVar7 + 8);
  if (puVar9 == (undefined4 *)0x0) {
    lVar7 = FUN_0031d70c(lVar1);
    lVar3 = 0x10;
    *(undefined4 *)(lVar7 + 0x10) = 0;
    for (iVar6 = 1; iVar6 < (int)param_2[2]; iVar6 = iVar6 + 1) {
      local_18 = *(undefined8 *)(param_2[1] + lVar3);
      lVar7 = param_2[1] + lVar3;
      lVar3 = lVar3 + 0x10;
      local_10 = *(undefined8 *)(lVar7 + 8);
      local_8 = 1;
      FUN_0031d614(lVar1,&local_18);
    }
  }
  else {
    lVar7 = FUN_0031d70c(lVar1);
    lVar3 = 0;
    *(undefined4 *)(lVar7 + 0x10) = *puVar9;
    while (iVar6 = (int)lVar3, lVar3 = lVar3 + 1, iVar6 + 1 < (int)param_2[2]) {
      local_18 = *(undefined8 *)(param_2[1] + lVar3 * 0x10);
      local_10 = *(undefined8 *)(param_2[1] + lVar3 * 0x10 + 8);
      local_8 = *(undefined4 *)(*param_2 + lVar3 * 4);
      FUN_0031d614(lVar1,&local_18);
    }
  }
  *(uint *)(lVar5 + 0x14) = (uint)((*(uint *)((long)param_2 + 0x14) & 0x1000) == 0);
  return param_1;
}

