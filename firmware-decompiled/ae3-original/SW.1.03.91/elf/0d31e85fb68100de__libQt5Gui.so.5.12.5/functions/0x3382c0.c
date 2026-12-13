// 功能：功能未能确认；可见对 QPen::QPen、QBrush::QBrush 的调用。
// rea decompile_all
// name: FUN_003382c0
// address: 0x3382c0
// body: available
// range: 0x3382c0-0x33879b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003382c0(undefined1 param_1 [16],double param_2,undefined8 param_3,double param_4,
                 undefined8 *param_5,QPainterPath *param_6,uint param_7)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  long *plVar8;
  QPainter *this;
  code *pcVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  QPen aQStack_a0 [8];
  long local_98;
  QPainterPathStroker aQStack_90 [8];
  QPainterPath aQStack_88 [8];
  QPainterPath aQStack_80 [8];
  undefined8 local_78;
  double dStack_70;
  undefined8 local_68;
  double dStack_60;
  QBrush aQStack_58 [88];
  
  this = (QPainter *)*param_5;
  iVar4 = FUN_002a89d0(param_5[0x14]);
  dVar11 = (double)iVar4;
  iVar4 = FUN_002a89e0(param_5[0x14]);
  dVar12 = (double)iVar4;
  QPen::QPen(aQStack_a0,(QPen *)(param_5[2] + 0x40));
  QBrush::QBrush((QBrush *)&local_98,(QBrush *)(param_5[2] + 0x48));
  QPen::brush();
  iVar4 = FUN_00334800(aQStack_58);
  QBrush::~QBrush(aQStack_58);
  iVar5 = FUN_00334800((QBrush *)&local_98);
  local_78 = 0;
  dStack_70 = 0.0;
  local_68 = 0;
  dStack_60 = 0.0;
  if (((param_7 >> 1 & 1) == 0) || (*(int *)(local_98 + 4) == 0)) {
    bVar1 = false;
LAB_003384c8:
    bVar2 = false;
LAB_003384bc:
    bVar3 = false;
  }
  else {
    if (iVar5 != 1) {
      if (1 < iVar5 - 2U) {
        bVar1 = true;
        goto LAB_003384c8;
      }
      local_78 = QPainterPath::boundingRect(param_6);
      bVar1 = true;
      dStack_70 = param_2;
      local_68 = param_3;
      dStack_60 = param_4;
      FUN_00337070(aQStack_58,(QBrush *)&local_98,&local_78);
      QPainter::setBrush(this,aQStack_58);
      bVar2 = true;
      QBrush::~QBrush(aQStack_58);
      goto LAB_003384bc;
    }
    QPainter::setPen(this,0);
    iVar6 = QPen::style(aQStack_a0);
    bVar3 = iVar6 != 0;
    QPainter::scale(this,dVar11,dVar12);
    FUN_00338290(param_5,param_5[2]);
    param_2 = 1.0 / dVar12;
    param_3 = 0;
    param_4 = param_2;
    QTransform::QTransform((QTransform *)aQStack_58,1.0 / dVar11,0.0,0.0,param_2,0.0,0.0);
    plVar8 = (long *)param_5[0x15];
    pcVar9 = *(code **)(*plVar8 + 0x58);
    QTransform::map((QPainterPath *)aQStack_58);
    (*pcVar9)(plVar8,aQStack_80);
    bVar1 = false;
    QPainterPath::~QPainterPath(aQStack_80);
    bVar2 = false;
    QPainter::scale(this,1.0 / dVar11,param_2);
  }
  if (((param_7 & 1) == 0) || (iVar6 = QPen::style(aQStack_a0), iVar6 == 0)) {
    if (bVar1) {
      iVar4 = QPen::style(aQStack_a0);
      if (iVar4 != 0) {
        QPainter::setPen(this,0);
        bVar3 = true;
      }
LAB_0033871c:
      FUN_00338290(param_5,param_5[2]);
      (**(code **)(*(long *)param_5[0x15] + 0x58))((long *)param_5[0x15],param_6);
    }
    if (!bVar3) goto LAB_00338740;
  }
  else {
    if (iVar4 != 1) {
      if ((!bVar1) && (*(int *)(local_98 + 4) != 0)) {
        bVar2 = true;
        QPainter::setBrush(this,0);
      }
      if (iVar4 - 2U < 2) {
        if ((!bVar1) || (1 < iVar5 - 2U)) {
          local_78 = QPainterPath::boundingRect(param_6);
          dStack_70 = param_2;
          local_68 = param_3;
          dStack_60 = param_4;
        }
        QPen::QPen((QPen *)aQStack_88,aQStack_a0);
        QPen::brush();
        FUN_00337070(aQStack_58,(QBrush *)aQStack_80,&local_78);
        QPen::setBrush((QPen *)aQStack_88,aQStack_58);
        QBrush::~QBrush(aQStack_58);
        QBrush::~QBrush((QBrush *)aQStack_80);
        QPainter::setPen(this,(QPen *)aQStack_88);
        bVar3 = true;
        QPen::~QPen((QPen *)aQStack_88);
      }
      else if (bVar3) {
        bVar3 = false;
        QPainter::setPen(this,aQStack_a0);
      }
      goto LAB_0033871c;
    }
    QPainter::setPen(this,0);
    if (bVar1) {
      FUN_00338290(param_5,param_5[2]);
      (**(code **)(*(long *)param_5[0x15] + 0x58))((long *)param_5[0x15],param_6);
    }
    QPainter::scale(this,dVar11,dVar12);
    QPen::brush();
    QPainter::setBrush(this,aQStack_58);
    QBrush::~QBrush(aQStack_58);
    FUN_00338290(param_5,param_5[2]);
    QPainterPathStroker::QPainterPathStroker(aQStack_90);
    uVar7 = QPen::style(aQStack_a0);
    QPainterPathStroker::setDashPattern(aQStack_90,uVar7);
    dVar10 = (double)QPen::widthF(aQStack_a0);
    QPainterPathStroker::setWidth(aQStack_90,dVar10);
    uVar7 = QPen::joinStyle(aQStack_a0);
    QPainterPathStroker::setJoinStyle(aQStack_90,uVar7);
    uVar7 = QPen::capStyle(aQStack_a0);
    QPainterPathStroker::setCapStyle(aQStack_90,uVar7);
    dVar10 = (double)QPen::miterLimit(aQStack_a0);
    QPainterPathStroker::setMiterLimit(aQStack_90,dVar10);
    QPainterPathStroker::createStroke((QPainterPath *)aQStack_90);
    QTransform::QTransform((QTransform *)aQStack_58,1.0 / dVar11,0.0,0.0,1.0 / dVar12,0.0,0.0);
    plVar8 = (long *)param_5[0x15];
    pcVar9 = *(code **)(*plVar8 + 0x58);
    QTransform::map((QPainterPath *)aQStack_58);
    (*pcVar9)(plVar8,aQStack_80);
    QPainterPath::~QPainterPath(aQStack_80);
    QPainter::scale(this,1.0 / dVar11,1.0 / dVar12);
    bVar2 = true;
    QPainterPath::~QPainterPath(aQStack_88);
    QPainterPathStroker::~QPainterPathStroker(aQStack_90);
  }
  QPainter::setPen(this,aQStack_a0);
LAB_00338740:
  if (bVar2) {
    QPainter::setBrush(this,(QBrush *)&local_98);
  }
  QBrush::~QBrush((QBrush *)&local_98);
  QPen::~QPen(aQStack_a0);
  return;
}

