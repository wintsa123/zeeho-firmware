// 功能：功能未能确认；可见对 QPainterPath::QPainterPath、QPainterPath::elementCount 的调用。
// rea decompile_all
// name: FUN_0036ad44
// address: 0x36ad44
// body: available
// range: 0x36ad44-0x36b097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QPainterPath *
FUN_0036ad44(QPainterPath *param_1,QTransform *param_2,QPainterPath *param_3,undefined8 param_4,
            undefined8 param_5,QPointF *param_6)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  QPointF *pQVar7;
  long lVar8;
  uint uVar9;
  QPointF *pQVar10;
  uint uVar11;
  double dVar12;
  double local_e8;
  long local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_38;
  int local_30;
  
  QPainterPath::QPainterPath(param_1);
  iVar4 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  pQVar7 = (QPointF *)0x1;
  while( true ) {
    iVar3 = QPainterPath::elementCount(param_3);
    uVar9 = (uint)pQVar7;
    if (iVar3 <= iVar4) break;
    QPainterPath::elementAt(param_3,iVar4);
    if (local_30 == 1) {
      QPainterPath::elementAt(param_3,iVar4);
      local_58 = local_40;
      local_50 = local_38;
      cVar2 = FUN_00368bf0(param_1,param_2,(QBezier *)&local_d8,&local_58,pQVar7,1);
      if (cVar2 != '\0') {
        uVar9 = 0;
      }
      pQVar10 = (QPointF *)(ulong)uVar9;
      QPainterPath::elementAt(param_3,iVar4);
      local_d8 = local_40;
      local_d0 = local_38;
      param_6 = pQVar7;
    }
    else if (local_30 == 0) {
      if ((0 < iVar4) && (cVar2 = FUN_003329c8(&local_c8,(QBezier *)&local_d8), cVar2 == '\0')) {
        FUN_00368bf0(param_1,param_2,(QBezier *)&local_d8,&local_c8,pQVar7,1);
        param_6 = pQVar7;
      }
      QPainterPath::elementAt(param_3,iVar4);
      pQVar10 = (QPointF *)0x1;
      local_c8 = local_40;
      local_c0 = local_38;
      QPainterPath::elementAt(param_3,iVar4);
      local_d8 = local_40;
      local_d0 = local_38;
    }
    else {
      pQVar10 = pQVar7;
      if (local_30 == 2) {
        QPainterPath::elementAt(param_3,iVar4);
        iVar3 = iVar4 + 1;
        iVar4 = iVar4 + 2;
        local_b8 = local_88;
        local_b0 = local_80;
        QPainterPath::elementAt(param_3,iVar3);
        local_a8 = local_70;
        local_a0 = local_68;
        QPainterPath::elementAt(param_3,iVar4);
        local_98 = local_58;
        local_90 = local_50;
        qt_scaleForTransform(param_2,&local_e8);
        dVar12 = 0.25;
        if (local_e8 != 0.0) {
          dVar12 = 0.25 / local_e8;
        }
        QBezier::fromPoints((QBezier *)&local_d8,(QPointF *)&local_b8,(QPointF *)&local_a8,
                            (QPointF *)&local_98,param_6);
        QBezier::toPolygon(dVar12);
        lVar8 = 0;
        while (uVar11 = (uint)pQVar7, (int)lVar8 < *(int *)(local_e0 + 4) + -1) {
          lVar6 = lVar8 * 0x10;
          lVar8 = lVar8 + 1;
          cVar2 = FUN_00368bf0(param_1,param_2,local_e0 + lVar6 + *(long *)(local_e0 + 0x10),
                               local_e0 + lVar6 + 0x10 + *(long *)(local_e0 + 0x10),pQVar7,1);
          if (cVar2 != '\0') {
            uVar11 = 0;
          }
          param_6 = pQVar7;
          pQVar7 = (QPointF *)(ulong)uVar11;
        }
        FUN_001fa600(&local_e0);
        uVar1 = 0;
        if (uVar11 != 0) {
          uVar1 = uVar9;
        }
        pQVar10 = (QPointF *)(ulong)uVar1;
        QPainterPath::elementAt(param_3,iVar4);
        local_d8 = local_40;
        local_d0 = local_38;
      }
    }
    iVar4 = iVar4 + 1;
    pQVar7 = pQVar10;
  }
  iVar4 = QPainterPath::elementCount(param_3);
  if (0 < iVar4) {
    cVar2 = FUN_003329c8(&local_c8,&local_d8);
    if (cVar2 == '\0') {
      FUN_00368bf0(param_1,param_2,&local_d8,&local_c8,pQVar7,0);
    }
  }
  uVar5 = QPainterPath::fillRule(param_3);
  QPainterPath::setFillRule(param_1,uVar5);
  return param_1;
}

