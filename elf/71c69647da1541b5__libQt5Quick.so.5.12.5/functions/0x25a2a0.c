// 功能：QQuickPath：创建 ShapePath。
// rea decompile_all
// name: QQuickPath::createShapePath
// address: 0x25a2a0
// body: available
// range: 0x25a2a0-0x25a42b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPath::createShapePath(QPointF const&, QPointF const&, double&, bool*) */

void QQuickPath::createShapePath(QPointF *param_1,QPointF *param_2,double *param_3,bool *param_4)

{
  long lVar1;
  long lVar2;
  long in_x4;
  long *plVar3;
  QPainterPath *in_x8;
  long lVar4;
  ulong uVar5;
  double dVar6;
  double in_d1;
  double dVar7;
  double dVar8;
  QPainterPath aQStack_28 [8];
  double local_20;
  double local_18;
  double dStack_10;
  undefined8 *local_8;
  
  lVar4 = *(long *)(param_1 + 8);
  if (*(char *)(lVar4 + 0x131) == '\0') {
    QPainterPath::QPainterPath(in_x8);
  }
  else {
    QPainterPath::QPainterPath(aQStack_28);
    if (*(char *)(lVar4 + 0x108) == '\0') {
      dVar8 = *(double *)(lVar4 + 0x110);
    }
    else {
      dVar8 = *(double *)param_2;
    }
    if (*(char *)(lVar4 + 0x118) == '\0') {
      dVar7 = *(double *)(lVar4 + 0x120);
    }
    else {
      dVar7 = *(double *)(param_2 + 8);
    }
    lVar4 = lVar4 + 0x98;
    local_20 = dVar8;
    local_18 = dVar7;
    QPainterPath::moveTo((QPointF *)aQStack_28);
    lVar1 = FUN_00229d14(lVar4);
    lVar2 = FUN_00229d28(lVar4);
    for (uVar5 = 0; uVar5 != (ulong)(lVar2 - lVar1) >> 3; uVar5 = uVar5 + 1) {
      plVar3 = *(long **)(lVar1 + uVar5 * 8);
      local_18 = *param_3;
      dStack_10 = param_3[1];
      local_20 = (double)CONCAT44(local_20._4_4_,(int)uVar5);
      local_8 = &QListData::shared_null;
      FUN_0025d998(&local_8,lVar4);
      (**(code **)(*plVar3 + 0x60))(plVar3,aQStack_28,&local_20);
      FUN_0025d074(&local_8);
    }
    if (in_x4 != 0) {
      dVar6 = (double)QPainterPath::currentPosition();
      *(bool *)in_x4 = dVar8 == dVar6 && dVar7 == in_d1;
    }
    param_4[0] = false;
    param_4[1] = false;
    param_4[2] = false;
    param_4[3] = false;
    param_4[4] = false;
    param_4[5] = false;
    param_4[6] = false;
    param_4[7] = false;
    QPainterPath::QPainterPath(in_x8,aQStack_28);
    QPainterPath::~QPainterPath(aQStack_28);
  }
  return;
}

