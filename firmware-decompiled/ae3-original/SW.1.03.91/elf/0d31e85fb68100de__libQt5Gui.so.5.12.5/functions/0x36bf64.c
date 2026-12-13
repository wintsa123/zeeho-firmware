// 功能：功能未能确认；可见对 QPolygonF::translated 的调用。
// rea decompile_all
// name: QTransform::map
// address: 0x36bf64
// body: available
// range: 0x36bf64-0x36c153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTransform::map(QPolygonF const&) const */

void QTransform::map(QPolygonF *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  double *pdVar5;
  QPointF *in_x1;
  long lVar6;
  undefined8 *in_x8;
  long lVar7;
  double dVar8;
  double dVar9;
  undefined8 *local_10;
  undefined8 uStack_8;
  
  iVar3 = FUN_003406e4();
  if (iVar3 < 2) {
    local_10 = *(undefined8 **)(param_1 + 0x20);
    uStack_8 = *(undefined8 *)(param_1 + 0x28);
    QPolygonF::translated(in_x1);
  }
  else if (iVar3 < 0x10) {
    iVar1 = *(int *)(*(long *)in_x1 + 4);
    if (iVar1 < 1) {
      local_10 = &QArrayData::shared_null;
    }
    else {
      local_10 = (undefined8 *)FUN_001fb05c((long)iVar1,0);
      lVar6 = local_10[2];
      *(int *)((long)local_10 + 4) = iVar1;
      for (puVar4 = (undefined8 *)((long)local_10 + lVar6);
          puVar4 != (undefined8 *)((long)local_10 + lVar6 + (long)iVar1 * 0x10); puVar4 = puVar4 + 2
          ) {
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = 0;
          puVar4[1] = 0;
        }
      }
    }
    lVar6 = *(long *)in_x1;
    lVar7 = *(long *)(lVar6 + 0x10);
    cVar2 = FUN_001f4c20(local_10);
    if (cVar2 != '\0') {
      if ((*(uint *)(local_10 + 1) & 0x7fffffff) == 0) {
        local_10 = (undefined8 *)FUN_001fb05c(0,2);
      }
      else {
        FUN_001fcfb8(&local_10,*(undefined4 *)((long)local_10 + 4),
                     *(uint *)(local_10 + 1) & 0x7fffffff,0);
      }
    }
    pdVar5 = (double *)(lVar6 + lVar7);
    lVar7 = local_10[2];
    for (lVar6 = 0; (int)lVar6 < iVar1; lVar6 = lVar6 + 1) {
      dVar9 = *pdVar5;
      dVar8 = pdVar5[1];
      if ((iVar3 == 4) || (iVar3 == 8)) {
        *(double *)((long)local_10 + lVar6 * 0x10 + lVar7) =
             dVar8 * *(double *)(param_1 + 0x10) + dVar9 * *(double *)param_1 +
             *(double *)(param_1 + 0x20);
        *(double *)((long)local_10 + lVar6 * 0x10 + lVar7 + 8) =
             dVar8 * *(double *)(param_1 + 0x18) + dVar9 * *(double *)(param_1 + 8) +
             *(double *)(param_1 + 0x28);
      }
      else if (iVar3 == 2) {
        *(double *)((long)local_10 + lVar6 * 0x10 + lVar7) =
             *(double *)(param_1 + 0x20) + dVar9 * *(double *)param_1;
        *(double *)((long)local_10 + lVar6 * 0x10 + lVar7 + 8) =
             *(double *)(param_1 + 0x28) + dVar8 * *(double *)(param_1 + 0x18);
      }
      pdVar5 = pdVar5 + 2;
    }
    *in_x8 = local_10;
    local_10 = &QArrayData::shared_null;
    FUN_001fa600();
  }
  else {
    FUN_0036bda0(param_1);
  }
  return;
}

