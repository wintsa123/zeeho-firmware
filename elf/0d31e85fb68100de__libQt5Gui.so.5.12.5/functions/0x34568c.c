// 功能：功能未能确认；可见对 isEmpty、elementCount 的调用。
// rea decompile_all
// name: QPainterPath::toSubpathPolygons
// address: 0x34568c
// body: available
// range: 0x34568c-0x3458ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterPath::toSubpathPolygons(QTransform const&) const */

void QPainterPath::toSubpathPolygons(QTransform *param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  QTransform *in_x1;
  long lVar7;
  QPointF *in_x4;
  undefined8 *in_x8;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  lVar7 = *(long *)param_1;
  *in_x8 = &QListData::shared_null;
  cVar2 = isEmpty((QPainterPath *)param_1);
  if (cVar2 == '\0') {
    local_c8 = &QArrayData::shared_null;
    for (iVar8 = 0; iVar3 = elementCount((QPainterPath *)param_1), iVar8 < iVar3; iVar8 = iVar8 + 1)
    {
      lVar1 = lVar7 + 8;
      puVar4 = (undefined8 *)FUN_00346930(lVar1,iVar8);
      iVar3 = *(int *)(puVar4 + 2);
      if (iVar3 == 1) {
LAB_003457dc:
        uVar9 = *puVar4;
        uStack_48 = puVar4[1];
        local_50 = uVar9;
        local_40 = QTransform::map(in_x1,(QPointF *)&local_50);
        uStack_38 = uVar9;
        FUN_002e6858((QPolygonF *)&local_c8,(QBezier *)&local_40);
      }
      else {
        if (iVar3 == 0) {
          if (1 < *(int *)((long)local_c8 + 4)) {
            FUN_00347510();
          }
          FUN_001fcfb8((QPolygonF *)&local_c8,0,*(uint *)(local_c8 + 1) & 0x7fffffff,0);
          if ((*(uint *)(local_c8 + 1) & 0x7fffffff) < 0x10) {
            FUN_001fcfb8((QPolygonF *)&local_c8,*(undefined4 *)((long)local_c8 + 4),0x10,0);
          }
          cVar2 = FUN_00346a74((QPolygonF *)&local_c8);
          puVar6 = local_c8;
          if ((cVar2 != '\0') && (puVar5 = (undefined8 *)FUN_001fb05c(0,2), puVar6 != puVar5)) {
            *(byte *)((long)local_c8 + 0xb) = *(byte *)((long)local_c8 + 0xb) | 0x80;
          }
          goto LAB_003457dc;
        }
        if (iVar3 == 2) {
          puVar6 = (undefined8 *)FUN_00346930(lVar1,iVar8 + -1);
          uVar9 = *puVar6;
          uStack_b8 = puVar6[1];
          local_c0 = uVar9;
          local_b0 = QTransform::map(in_x1,(QPointF *)&local_c0);
          uVar10 = *puVar4;
          uStack_98 = puVar4[1];
          uStack_a8 = uVar9;
          local_a0 = uVar10;
          local_90 = QTransform::map(in_x1,(QPointF *)&local_a0);
          uStack_88 = uVar10;
          puVar4 = (undefined8 *)FUN_00346930(lVar1,iVar8 + 1);
          uVar9 = *puVar4;
          uStack_78 = puVar4[1];
          iVar8 = iVar8 + 2;
          local_80 = uVar9;
          local_70 = QTransform::map(in_x1,(QPointF *)&local_80);
          uStack_68 = uVar9;
          puVar4 = (undefined8 *)FUN_00346930(lVar1,iVar8);
          uVar9 = *puVar4;
          uStack_58 = puVar4[1];
          local_60 = uVar9;
          local_50 = QTransform::map(in_x1,(QPointF *)&local_60);
          uStack_48 = uVar9;
          QBezier::fromPoints((QBezier *)&local_b0,(QPointF *)&local_90,(QPointF *)&local_70,
                              (QPointF *)&local_50,in_x4);
          QBezier::addToPolygon((QBezier *)&local_40,(QPolygonF *)&local_c8,0.5);
        }
      }
    }
    if (1 < *(int *)((long)local_c8 + 4)) {
      FUN_00347510();
    }
    FUN_001fa600(&local_c8);
  }
  return;
}

