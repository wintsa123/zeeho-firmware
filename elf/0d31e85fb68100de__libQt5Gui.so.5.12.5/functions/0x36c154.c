// 功能：功能未能确认；可见对 QPolygon::translated、QArrayData::allocate 的调用。
// rea decompile_all
// name: QTransform::map
// address: 0x36c154
// body: available
// range: 0x36c154-0x36c35f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTransform::map(QPolygon const&) const */

void QTransform::map(QPolygon *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  QPolygon *in_x1;
  long *in_x8;
  long lVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  QPolygonF aQStack_10 [8];
  undefined8 *local_8;
  
  iVar4 = FUN_003406e4();
  if (iVar4 < 2) {
    iVar4 = FUN_001fa1e0(*(undefined8 *)(param_1 + 0x20));
    FUN_001fa1e0(*(undefined8 *)(param_1 + 0x28));
    QPolygon::translated((int)in_x1,iVar4);
  }
  else if (iVar4 < 0x10) {
    iVar1 = *(int *)(*(long *)in_x1 + 4);
    FUN_0031b204(&local_8,iVar1);
    lVar6 = *(long *)in_x1;
    lVar10 = *(long *)(lVar6 + 0x10);
    cVar3 = FUN_001f4c20(local_8);
    if (cVar3 != '\0') {
      if ((*(uint *)(local_8 + 1) & 0x7fffffff) == 0) {
        local_8 = (undefined8 *)QArrayData::allocate(8,8,0,2);
      }
      else {
        FUN_00250c6c(&local_8,*(undefined4 *)((long)local_8 + 4),*(uint *)(local_8 + 1) & 0x7fffffff
                     ,0);
      }
    }
    puVar2 = local_8;
    piVar7 = (int *)(lVar6 + lVar10);
    puVar8 = (undefined4 *)((long)local_8 + local_8[2]);
    for (iVar9 = 0; iVar9 < iVar1; iVar9 = iVar9 + 1) {
      dVar13 = (double)*piVar7;
      dVar12 = (double)piVar7[1];
      if ((iVar4 == 4) || (iVar4 == 8)) {
        dVar11 = dVar12 * *(double *)(param_1 + 0x10) + dVar13 * *(double *)param_1 +
                 *(double *)(param_1 + 0x20);
        dVar12 = dVar12 * *(double *)(param_1 + 0x18) + dVar13 * *(double *)(param_1 + 8) +
                 *(double *)(param_1 + 0x28);
      }
      else if (iVar4 == 2) {
        dVar11 = *(double *)(param_1 + 0x20) + dVar13 * *(double *)param_1;
        dVar12 = *(double *)(param_1 + 0x28) + dVar12 * *(double *)(param_1 + 0x18);
      }
      else {
        dVar12 = 0.0;
        dVar11 = 0.0;
      }
      uVar5 = FUN_001fa1e0(dVar11);
      *puVar8 = uVar5;
      piVar7 = piVar7 + 2;
      uVar5 = FUN_001fa1e0(dVar12);
      puVar8[1] = uVar5;
      puVar8 = puVar8 + 2;
    }
    *in_x8 = (long)puVar2;
    local_8 = &QArrayData::shared_null;
    FUN_002254a0(&local_8);
  }
  else {
    QPolygonF::QPolygonF(aQStack_10,in_x1);
    FUN_0036bda0(&local_8,param_1,aQStack_10);
    QPolygonF::toPolygon();
    FUN_001fa600(&local_8);
    FUN_001fa600(aQStack_10);
  }
  return;
}

