// 功能：QPainterPathStroker：创建 Stroke。
// rea decompile_all
// name: QPainterPathStroker::createStroke
// address: 0x346604
// body: available
// range: 0x346604-0x34674b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainterPathStroker::createStroke(QPainterPath const&) const */

void QPainterPathStroker::createStroke(QPainterPath *param_1)

{
  long lVar1;
  char cVar2;
  QPainterPath *in_x1;
  QPainterPath *in_x8;
  QPainterPath *pQVar3;
  QPainterPath aQStack_130 [40];
  long local_108;
  undefined8 uStack_100;
  long local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  QTransform aQStack_90 [24];
  long local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_20;
  undefined8 local_18;
  
  pQVar3 = *(QPainterPath **)param_1;
  QPainterPath::QPainterPath(aQStack_130);
  cVar2 = QPainterPath::isEmpty(in_x1);
  if (cVar2 == '\0') {
    if (*(int *)(*(long *)(pQVar3 + 0xa0) + 4) == 0) {
      QTransform::QTransform(aQStack_90);
      QStrokerOps::strokePath(pQVar3,in_x1,(QTransform *)aQStack_130);
    }
    else {
      QDashStroker::QDashStroker((QDashStroker *)aQStack_90,(QStroker *)pQVar3);
      if (*(long *)(pQVar3 + 0xa0) != local_20) {
        FUN_00326ab8((QTransform *)&local_e8,pQVar3 + 0xa0);
        lVar1 = local_e8;
        local_e8 = local_20;
        local_20 = lVar1;
        FUN_00326b94((QTransform *)&local_e8);
      }
      local_18 = *(undefined8 *)(pQVar3 + 0xa8);
      local_108 = *(long *)(pQVar3 + 0x18);
      uStack_100 = *(undefined8 *)(pQVar3 + 0x20);
      local_d8 = *(undefined8 *)(pQVar3 + 0x28);
      uStack_d0 = *(undefined8 *)(pQVar3 + 0x30);
      local_e8 = local_108;
      uStack_e0 = uStack_100;
      local_78 = local_108;
      uStack_70 = uStack_100;
      local_68 = local_d8;
      uStack_60 = uStack_d0;
      QTransform::QTransform((QTransform *)&local_e8);
      QStrokerOps::strokePath((QPainterPath *)aQStack_90,in_x1,(QTransform *)aQStack_130);
      QDashStroker::~QDashStroker((QDashStroker *)aQStack_90);
    }
    QPainterPath::setFillRule(aQStack_130,1);
    in_x1 = aQStack_130;
  }
  else {
  }
  QPainterPath::QPainterPath(in_x8,in_x1);
  QPainterPath::~QPainterPath(aQStack_130);
  return;
}

