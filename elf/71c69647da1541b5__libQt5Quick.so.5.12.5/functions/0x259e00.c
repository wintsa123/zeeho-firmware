// 功能：功能未能确认；可见对 NAN、QPainterPath::pointAtPercent 的调用。
// rea decompile_all
// name: QQuickPath::backwardsPointAt
// address: 0x259e00
// body: available
// range: 0x259e00-0x25a09f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPath::backwardsPointAt(QPainterPath const&, double const&,
   QList<QQuickPath::AttributePoint> const&, QQuickCachedBezier&, double, double*) */

void QQuickPath::backwardsPointAt
               (QPainterPath *param_1,double *param_2,QList *param_3,QQuickCachedBezier *param_4,
               double param_5,double *param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  double *pdVar4;
  double dVar5;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  int local_6c;
  double local_68 [4];
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((*param_2 <= 0.0) || (NAN(*param_2))) {
    QPainterPath::pointAtPercent(0.0);
  }
  else {
    if (param_4[0x60] == (QQuickCachedBezier)0x0) {
      local_6c = QPainterPath::elementCount();
      local_68[0] = 0.0;
      FUN_00257cb8(&local_40,param_1,&local_6c,local_68,1);
      dVar8 = *param_2;
    }
    else {
      local_6c = *(int *)(param_4 + 0x40);
      local_68[0] = *(double *)(param_4 + 0x48);
      local_40 = *(undefined8 *)param_4;
      local_38 = *(undefined8 *)(param_4 + 8);
      local_30 = *(undefined8 *)(param_4 + 0x10);
      local_28 = *(undefined8 *)(param_4 + 0x18);
      local_20 = *(undefined8 *)(param_4 + 0x20);
      local_18 = *(undefined8 *)(param_4 + 0x28);
      local_10 = *(undefined8 *)(param_4 + 0x30);
      local_8 = *(undefined8 *)(param_4 + 0x38);
      dVar8 = *(double *)(param_4 + 0x50);
    }
    iVar2 = FUN_00229c8c(param_3);
    iVar2 = iVar2 + -1;
    do {
      if (iVar2 < 1) {
        return;
      }
      iVar1 = iVar2 + -1;
      lVar3 = FUN_0025d148(param_3,iVar2);
      pdVar4 = (double *)FUN_0025d148(param_3,iVar1);
    } while ((param_5 <= *pdVar4) && (iVar2 = iVar1, iVar1 != 0));
    dVar9 = pdVar4[2] + (param_5 - *pdVar4) * *(double *)(lVar3 + 8);
    dVar7 = dVar8 - local_68[0];
    dVar5 = dVar7 / *param_2;
    while (dVar9 < dVar5) {
      FUN_00257cb8(&local_b0,param_1,&local_6c,local_68,1);
      local_40 = local_b0;
      local_38 = uStack_a8;
      local_30 = local_a0;
      local_28 = uStack_98;
      local_20 = local_90;
      local_18 = uStack_88;
      local_10 = local_80;
      local_8 = uStack_78;
      dVar8 = dVar7;
      if (local_6c == 1) {
        dVar8 = local_68[0];
      }
      dVar7 = dVar8 - local_68[0];
      dVar5 = dVar7 / *param_2;
    }
    *(int *)(param_4 + 0x40) = local_6c;
    *(undefined8 *)param_4 = local_40;
    *(undefined8 *)(param_4 + 8) = local_38;
    *(undefined8 *)(param_4 + 0x10) = local_30;
    *(undefined8 *)(param_4 + 0x18) = local_28;
    *(undefined8 *)(param_4 + 0x20) = local_20;
    *(undefined8 *)(param_4 + 0x28) = local_18;
    *(undefined8 *)(param_4 + 0x30) = local_10;
    *(undefined8 *)(param_4 + 0x38) = local_8;
    *(double *)(param_4 + 0x48) = local_68[0];
    *(double *)(param_4 + 0x50) = dVar8;
    *(double *)(param_4 + 0x58) = param_5;
    dVar5 = *param_2;
    param_4[0x60] = (QQuickCachedBezier)0x1;
    dVar8 = (dVar5 * dVar9 - (dVar8 - local_68[0])) / local_68[0];
    if (param_6 != (double *)0x0) {
      uVar6 = FUN_002576b8(dVar8,local_40,local_30,local_20,local_10);
      uStack_48 = FUN_002576b8(dVar8,local_38,local_28,local_18,local_8);
      local_68[1] = 0.0;
      local_68[2] = 0.0;
      local_68[3] = (double)uVar6;
      dVar5 = (double)QLineF::angle();
      *param_6 = dVar5;
    }
    if (1.0 < dVar8) {
      dVar8 = 1.0;
    }
    else if (dVar8 <= 0.0) {
      dVar8 = 0.0;
    }
    FUN_0025cd04(dVar8,&local_40);
  }
  return;
}

