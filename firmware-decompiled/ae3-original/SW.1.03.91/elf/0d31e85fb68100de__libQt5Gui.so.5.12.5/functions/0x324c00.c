// 功能：QPaintEngineEx：绘制 Points。
// rea decompile_all
// name: QPaintEngineEx::drawPoints
// address: 0x324c00
// body: available
// range: 0x324c00-0x324dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEngineEx::drawPoints(QPointF const*, int) */

void __thiscall QPaintEngineEx::drawPoints(QPaintEngineEx *this,QPointF *param_1,int param_2)

{
  QBrush *pQVar1;
  char cVar2;
  int iVar3;
  QBrush *pQVar4;
  long lVar5;
  QPointF *pQVar6;
  double dVar7;
  undefined8 uVar8;
  QPen aQStack_248 [8];
  undefined *local_240;
  QBrush *pQStack_238;
  undefined8 local_230;
  QBrush *local_228;
  undefined **local_200 [4];
  QBrush aQStack_1e0 [480];
  
  lVar5 = *(long *)(this + 8) + -8;
  if (*(long *)(this + 8) == 0) {
    lVar5 = 0;
  }
  QPen::QPen(aQStack_248,(QPen *)(lVar5 + 0x40));
  iVar3 = QPen::capStyle(aQStack_248);
  if (iVar3 == 0) {
    QPen::setCapStyle(aQStack_248,0x10);
  }
  QPen::brush();
  cVar2 = QBrush::isOpaque((QBrush *)local_200);
  QBrush::~QBrush((QBrush *)local_200);
  if (cVar2 == '\0') {
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
      local_240 = *(undefined **)param_1;
      pQStack_238 = *(QBrush **)(param_1 + 8);
      local_200[2] = (undefined **)0x700000002;
      local_230 = (double)local_240 + 0.015873015873015872;
      local_200[0] = (undefined **)0x0;
      param_1 = param_1 + 0x10;
      local_228 = pQStack_238;
      local_200[1] = &local_240;
      (**(code **)(*(long *)this + 200))(this,(QBrush *)local_200,aQStack_248);
      QVectorPath::~QVectorPath((QVectorPath *)local_200);
    }
  }
  else {
    for (; 0 < param_2; param_2 = param_2 + -0x10) {
      iVar3 = param_2;
      if (0xf < param_2) {
        iVar3 = 0x10;
      }
      pQVar4 = (QBrush *)local_200;
      pQVar6 = param_1;
      do {
        dVar7 = *(double *)pQVar6;
        uVar8 = *(undefined8 *)(pQVar6 + 8);
        pQVar6 = pQVar6 + 0x10;
        *(double *)pQVar4 = dVar7;
        *(undefined8 *)(pQVar4 + 8) = uVar8;
        pQVar1 = pQVar4 + 0x20;
        *(undefined8 *)(pQVar4 + 0x18) = uVar8;
        *(double *)(pQVar4 + 0x10) = dVar7 + 0.015873015873015872;
        pQVar4 = pQVar1;
      } while (pQVar1 != aQStack_1e0 + (ulong)(iVar3 - 1) * 0x20);
      local_230 = (double)CONCAT44(8,iVar3 << 1);
      local_240 = &DAT_00437d98;
      param_1 = param_1 + 0x100;
      pQStack_238 = (QBrush *)local_200;
      (**(code **)(*(long *)this + 200))(this,(QVectorPath *)&local_240,aQStack_248);
      QVectorPath::~QVectorPath((QVectorPath *)&local_240);
    }
  }
  QPen::~QPen(aQStack_248);
  return;
}

