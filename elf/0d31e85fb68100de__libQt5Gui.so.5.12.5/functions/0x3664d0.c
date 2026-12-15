// 功能：功能未能确认；可见对 QPainterPath::isEmpty、QTransform::QTransform 的调用。
// rea decompile_all
// name: QStrokerOps::strokePath
// address: 0x3664d0
// body: available
// range: 0x3664d0-0x36672b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStrokerOps::strokePath(QPainterPath const&, void*, QTransform const&) */

void QStrokerOps::strokePath(QPainterPath *param_1,void *param_2,QTransform *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  QTransform *in_x3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 in_d1;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_a0;
  undefined8 uStack_98;
  int local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_68;
  int local_60;
  undefined8 local_58;
  undefined8 local_50;
  
  cVar2 = QPainterPath::isEmpty(param_2);
  if (cVar2 == '\0') {
    QTransform::QTransform((QTransform *)&local_58);
    FUN_00364f48(param_1 + 0x40,(QTransform *)&local_58);
    iVar4 = 0;
    (**(code **)(*(long *)param_1 + 0x10))(param_1,param_3);
    iVar3 = QPainterPath::elementCount(param_2);
    cVar2 = QTransform::isIdentity(in_x3);
    if (cVar2 == '\0') {
      for (; iVar4 < iVar3; iVar4 = iVar4 + 1) {
        QPainterPath::elementAt(param_2,iVar4);
        local_58 = local_70;
        local_50 = local_68;
        uVar5 = QTransform::map(in_x3,(QPointF *)&local_58);
        if (local_60 == 1) {
          FUN_00326d2c(param_1);
        }
        else if (local_60 == 0) {
          FUN_00326cd0(param_1);
        }
        else if (local_60 == 2) {
          uVar8 = in_d1;
          QPainterPath::elementAt(param_2,iVar4 + 1);
          iVar4 = iVar4 + 2;
          local_88 = local_58;
          local_80 = local_50;
          uVar6 = QTransform::map(in_x3,(QPointF *)&local_88);
          uVar9 = uVar8;
          QPainterPath::elementAt(param_2,iVar4);
          local_88 = local_58;
          local_80 = local_50;
          uVar7 = QTransform::map(in_x3,(QPointF *)&local_88);
          FUN_00326c68(uVar5,in_d1,uVar6,uVar8,uVar7,uVar9,param_1);
        }
      }
    }
    else {
      for (; iVar4 < iVar3; iVar4 = iVar4 + 1) {
        QPainterPath::elementAt(param_2,iVar4);
        if (local_90 == 1) {
          FUN_00326d2c(param_1);
        }
        else if (local_90 == 0) {
          FUN_00326cd0(param_1);
        }
        else if (local_90 == 2) {
          iVar1 = iVar4 + 1;
          iVar4 = iVar4 + 2;
          QPainterPath::elementAt(param_2,iVar1);
          QPainterPath::elementAt(param_2,iVar4);
          FUN_00326c68(local_a0,uStack_98,local_88,local_80,local_58,local_50,param_1);
        }
      }
    }
    (**(code **)(*(long *)param_1 + 0x18))(param_1);
  }
  return;
}

