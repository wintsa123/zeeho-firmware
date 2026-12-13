// 功能：功能未能确认；可见对 QPainterPath::elementCount、QPainterPath::elementAt 的调用。
// rea decompile_all
// name: FUN_003526bc
// address: 0x3526bc
// body: available
// range: 0x3526bc-0x352a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_003526bc(undefined8 *param_1,undefined1 param_2 [16],double param_3,QPainterPath *param_4,
            QTransform *param_5,undefined4 param_6)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined *puVar8;
  char *pcVar9;
  int iVar10;
  undefined *local_110;
  undefined8 local_f8;
  double dStack_f0;
  undefined8 local_e8;
  double dStack_e0;
  double local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  double dStack_c0;
  undefined8 local_b8;
  double dStack_b0;
  undefined8 local_a8;
  double dStack_a0;
  undefined1 auStack_98 [24];
  undefined8 local_80;
  double dStack_78;
  int local_70;
  double local_68;
  double local_50;
  undefined8 local_48;
  undefined8 local_38;
  double local_30;
  undefined8 local_20;
  double local_18;
  undefined8 local_10;
  char *local_8;
  
  *param_1 = &QArrayData::shared_null;
  iVar3 = QPainterPath::elementCount(param_4);
  if (iVar3 == 0) {
    return param_1;
  }
  FUN_00352658(auStack_98,param_1,0);
  iVar10 = -1;
  local_110 = &DAT_0043957a;
  for (iVar3 = 0; iVar4 = QPainterPath::elementCount(param_4), iVar3 < iVar4; iVar3 = iVar3 + 1) {
    QPainterPath::elementAt(param_4,iVar3);
    dVar1 = dStack_78;
    uVar5 = local_80;
    if (local_70 == 1) {
      local_38 = local_80;
      local_30 = dStack_78;
      local_20 = QTransform::map(param_5,(QPointF *)&local_38);
      local_18 = param_3;
      uVar5 = FUN_00351514(auStack_98,&local_20);
      puVar8 = local_110;
LAB_00352874:
      FUN_0035145c(uVar5,puVar8);
    }
    else {
      if (local_70 != 0) {
        if (local_70 == 2) {
          local_f8 = local_80;
          dStack_f0 = dStack_78;
          local_e8 = QTransform::map(param_5,(QPointF *)&local_f8);
          dStack_e0 = param_3;
          uVar5 = FUN_00351514(auStack_98,&local_e8);
          iVar4 = iVar3 + 1;
          QPainterPath::elementAt(param_4,iVar4);
          dVar1 = local_68;
          iVar3 = iVar3 + 2;
          QPainterPath::elementAt(param_4,iVar4);
          local_d8 = dVar1;
          uStack_d0 = local_48;
          local_c8 = QTransform::map(param_5,(QPointF *)&local_d8);
          dStack_c0 = param_3;
          uVar6 = FUN_00351514(uVar5,&local_c8);
          QPainterPath::elementAt(param_4,iVar3);
          uVar5 = local_38;
          QPainterPath::elementAt(param_4,iVar3);
          local_b8 = uVar5;
          dStack_b0 = local_18;
          local_a8 = QTransform::map(param_5,(QPointF *)&local_b8);
          dStack_a0 = param_3;
          uVar5 = FUN_00351514(uVar6,&local_a8);
          puVar8 = &DAT_00439577;
          goto LAB_00352874;
        }
        local_20 = 2;
        local_18 = 0.0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::fatal((char *)&local_20,"QPdf::generatePath(), unhandled type: %d");
      }
      if (-1 < iVar10) {
        QPainterPath::elementAt(param_4,iVar10);
        dVar2 = local_68;
        QPainterPath::elementAt(param_4,iVar3 + -1);
        if (dVar2 == local_50) {
          QPainterPath::elementAt(param_4,iVar10);
          dVar2 = local_30;
          QPainterPath::elementAt(param_4,iVar3 + -1);
          if (dVar2 == local_18) {
            FUN_0035145c(auStack_98,&DAT_00439b27);
          }
        }
      }
      local_38 = uVar5;
      local_30 = dVar1;
      local_20 = QTransform::map(param_5,(QPointF *)&local_38);
      local_18 = param_3;
      uVar5 = FUN_00351514(auStack_98,&local_20);
      FUN_0035145c(uVar5,"m\n");
      iVar10 = iVar3;
    }
  }
  if (-1 < iVar10) {
    QPainterPath::elementAt(param_4,iVar10);
    iVar3 = QPainterPath::elementCount(param_4);
    QPainterPath::elementAt(param_4,iVar3 + -1);
    if (local_68 == local_50) {
      QPainterPath::elementAt(param_4,iVar10);
      dVar1 = local_30;
      iVar3 = QPainterPath::elementCount(param_4);
      QPainterPath::elementAt(param_4,iVar3 + -1);
      if (dVar1 == local_18) {
        FUN_0035145c(auStack_98,&DAT_00439b27);
      }
    }
  }
  iVar3 = QPainterPath::fillRule(param_4);
  switch(param_6) {
  case 0:
    pcVar9 = "W n\n";
    pcVar7 = "W* n\n";
    break;
  case 1:
    pcVar9 = "f\n";
    pcVar7 = "f*\n";
    break;
  case 2:
    pcVar9 = "S\n";
    goto LAB_00352a04;
  case 3:
    pcVar9 = "B\n";
    pcVar7 = "B*\n";
    break;
  default:
    pcVar9 = "";
    goto LAB_00352a04;
  }
  if (iVar3 != 1) {
    pcVar9 = pcVar7;
  }
LAB_00352a04:
  FUN_0035145c(auStack_98,pcVar9);
  FUN_0034ec0c(auStack_98);
  return param_1;
}

