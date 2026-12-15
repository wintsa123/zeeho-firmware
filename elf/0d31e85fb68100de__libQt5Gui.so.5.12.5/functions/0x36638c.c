// 功能：功能未能确认；可见对 QTransform::QTransform、QTransform::isIdentity 的调用。
// rea decompile_all
// name: QStrokerOps::strokePolygon
// address: 0x36638c
// body: available
// range: 0x36638c-0x3664cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStrokerOps::strokePolygon(QPointF const*, int, bool, void*, QTransform const&) */

void QStrokerOps::strokePolygon
               (QPointF *param_1,int param_2,bool param_3,void *param_4,QTransform *param_5)

{
  QPointF *pQVar1;
  char cVar2;
  QPointF *pQVar3;
  uint uVar4;
  QTransform *in_x5;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 in_d1;
  QTransform aQStack_58 [88];
  
  pQVar3 = (QPointF *)(ulong)(uint)param_2;
  uVar4 = (uint)param_3;
  if (uVar4 == 0) {
    return;
  }
  QTransform::QTransform(aQStack_58);
  FUN_00364f48(param_1 + 0x40,aQStack_58);
  (**(code **)(*(long *)param_1 + 0x10))(param_1,param_5);
  cVar2 = QTransform::isIdentity(in_x5);
  if (cVar2 == '\0') {
    uVar7 = QTransform::map(in_x5,pQVar3);
    lVar6 = 0;
    FUN_00326cd0(param_1);
    while (lVar6 = lVar6 + 1, (int)lVar6 < (int)uVar4) {
      QTransform::map(in_x5,pQVar3 + lVar6 * 0x10);
      FUN_00326d2c(param_1);
    }
    if (((ulong)param_4 & 0xff) == 0) goto LAB_00366448;
  }
  else {
    FUN_00326cd0(*(undefined8 *)pQVar3,*(undefined8 *)(pQVar3 + 8),param_1);
    pQVar1 = pQVar3;
    for (iVar5 = 1; iVar5 < (int)uVar4; iVar5 = iVar5 + 1) {
      FUN_00326d2c(*(undefined8 *)(pQVar1 + 0x10),*(undefined8 *)(pQVar1 + 0x18),param_1);
      pQVar1 = pQVar1 + 0x10;
    }
    if (((ulong)param_4 & 0xff) == 0) goto LAB_00366448;
    uVar7 = *(undefined8 *)pQVar3;
    in_d1 = *(undefined8 *)(pQVar3 + 8);
  }
  FUN_00326d2c(uVar7,in_d1,param_1);
LAB_00366448:
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  return;
}

