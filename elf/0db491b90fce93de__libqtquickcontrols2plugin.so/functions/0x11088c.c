// 功能：功能未能确认；可见对 QQuickItem::width、QQuickItem::height 的调用。
// rea decompile_all
// name: FUN_0011088c
// address: 0x11088c
// body: available
// range: 0x11088c-0x110a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: be99d0213015fe9ccd126891e911c44f1aa6217a2452f2c9340c590b83fdeaa6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011088c(long param_1,long param_2)

{
  undefined2 uVar1;
  int iVar2;
  QPointF *pQVar3;
  undefined8 uVar4;
  int iVar5;
  QMatrix4x4 *pQVar6;
  long *plVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float fVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined8 local_78;
  double dStack_70;
  double local_68;
  double dStack_60;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined2 local_4c;
  undefined2 uStack_4a;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  dVar8 = (double)QQuickItem::width();
  dVar9 = (double)QQuickItem::height();
  uVar1 = *(undefined2 *)(param_2 + 0x30);
  uVar4 = *(undefined8 *)(param_2 + 0x28);
  dVar13 = dVar8;
  if (dVar9 <= dVar8) {
    dVar13 = dVar9;
  }
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_2 + 0x24);
  pQVar6 = *(QMatrix4x4 **)(param_1 + 0x28);
  dVar12 = dVar13 / 12.0;
  *(undefined8 *)(param_1 + 0x11c) = uVar4;
  *(undefined2 *)(param_1 + 0x124) = uVar1;
  local_4c = *(undefined2 *)(param_2 + 0x40);
  uVar4 = *(undefined8 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_2 + 0x34);
  local_54 = (undefined4)uVar4;
  uStack_50 = (undefined4)((ulong)uVar4 >> 0x20);
  *(undefined8 *)(param_1 + 300) = uVar4;
  *(undefined2 *)(param_1 + 0x134) = local_4c;
  iVar5 = 0;
  iVar2 = (int)dVar12;
  dVar15 = (double)iVar2;
  dVar14 = dVar13 * 0.5 - dVar15;
  do {
    plVar7 = *(long **)(pQVar6 + 0x18);
    QTransform::QTransform((QTransform *)&uStack_58);
    dVar10 = (double)iVar5;
    iVar5 = iVar5 + 0x24;
    pQVar3 = (QPointF *)QTransform::rotate(dVar10,(QTransform *)&uStack_58,2);
    local_78 = 0;
    dStack_70 = dVar14;
    dVar10 = (double)QTransform::map(pQVar3);
    uStack_58 = 0x3f800000;
    local_54 = 0;
    uStack_50 = 0;
    local_4c = 0;
    uStack_4a = 0;
    local_48 = 0x3f80000000000000;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0x3f800000;
    local_28 = 0;
    uStack_20 = 0x3f80000000000000;
    local_18 = 0;
    fVar11 = (float)((dVar9 - dVar13) * 0.5 + (dVar14 - dVar12));
    dVar12 = (double)(ulong)(uint)fVar11;
    QMatrix4x4::translate((float)((dVar8 - dVar13) * 0.5 + (dVar14 - dVar10)),fVar11);
    QSGTransformNode::setMatrix(pQVar6);
    local_68 = (double)(iVar2 << 1);
    local_78 = 0;
    dStack_70 = 0.0;
    dStack_60 = local_68;
    (**(code **)(*plVar7 + 0x28))(plVar7,&local_78);
    (**(code **)(*plVar7 + 0x58))(dVar15,plVar7);
    pQVar6 = *(QMatrix4x4 **)(pQVar6 + 0x28);
  } while (iVar5 != 0x168);
  return;
}

