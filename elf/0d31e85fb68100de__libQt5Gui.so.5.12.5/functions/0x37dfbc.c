// 功能：功能未能确认；可见对 QPainter::save、QPainter::setPen 的调用。
// rea decompile_all
// name: FUN_0037dfbc
// address: 0x37dfbc
// body: available
// range: 0x37dfbc-0x37e83b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037dfbc(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,QPainter *param_7,uint param_8,int param_9,QBrush *param_10)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  double dVar8;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  QArrayData *local_58;
  double local_50;
  double dStack_48;
  double local_40;
  double dStack_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double dStack_8;
  
  QPainter::save(param_7);
  if ((param_8 & 0xfffffffd) == 0) {
    dVar13 = param_4 - param_2;
  }
  else {
    dVar13 = param_3 - param_1;
  }
  if ((dVar13 <= 2.0) && (param_9 == 5)) goto switchD_0037e050_caseD_4;
  switch(param_9) {
  case 2:
  case 3:
  case 6:
  case 7:
    FUN_0037d588((QPen *)&local_20,dVar13,param_10,param_9);
    QPainter::setPen(param_7,(QPen *)&local_20);
    QPen::~QPen((QPen *)&local_20);
    if (dVar13 == 1.0) {
      local_10 = param_3 - 1.0;
      dStack_8 = param_4 - 1.0;
      local_20 = param_1;
      local_18 = param_2;
    }
    else {
      dVar13 = dVar13 * 0.5;
      if ((param_8 & 0xfffffffd) == 0) {
        local_20 = param_1 + dVar13;
        local_10 = param_3 - dVar13;
        local_18 = (param_4 + param_2) * 0.5;
        dStack_8 = local_18;
      }
      else {
        local_18 = param_2 + dVar13;
        dStack_8 = param_4 - dVar13;
        local_20 = (param_3 + param_1) * 0.5;
        local_10 = local_20;
      }
    }
    QPainter::drawLines(param_7,(QLineF *)&local_20,1);
    goto switchD_0037e050_default;
  case 4:
    goto switchD_0037e050_caseD_4;
  case 5:
    iVar7 = FUN_001fa1e0(dVar13 / 3.0);
    iVar3 = FUN_001fa1e0(param_5 / 3.0);
    iVar4 = FUN_001fa1e0(param_6 / 3.0);
    if (3 < param_8) goto switchD_0037e050_default;
    dVar10 = (double)iVar7;
    dVar8 = (double)iVar3;
    dVar11 = (double)iVar4;
    switch(param_8) {
    case 0:
      QBrush::QBrush((QBrush *)&local_20,param_10);
      FUN_0037dfbc(param_1,param_2,param_3,dVar10 + param_2,dVar8,dVar11,param_7,0,4,
                   (QBrush *)&local_20);
      QBrush::~QBrush((QBrush *)&local_20);
      dVar13 = (param_1 + param_5) - dVar8;
      param_3 = (param_3 - param_6) + dVar8;
      dVar10 = param_4 - dVar10;
      QBrush::QBrush((QBrush *)&local_20,param_10);
      uVar5 = 4;
      uVar9 = 0;
      break;
    case 1:
      QBrush::QBrush((QBrush *)&local_20,param_10);
      FUN_0037dfbc(param_3 - dVar10,param_2,param_3,param_4,dVar8,dVar11,param_7,1,4,
                   (QBrush *)&local_20);
      QBrush::~QBrush((QBrush *)&local_20);
      param_3 = dVar10 + param_1;
      QBrush::QBrush((QBrush *)&local_20,param_10);
      uVar9 = 1;
      goto LAB_0037e4c4;
    case 2:
      QBrush::QBrush((QBrush *)&local_20,param_10);
      FUN_0037dfbc((param_1 + param_5) - dVar8,param_2,(param_3 - param_6) + dVar11,dVar10 + param_2
                   ,dVar8,dVar11,param_7,2,4,(QBrush *)&local_20);
      QBrush::~QBrush((QBrush *)&local_20);
      dVar10 = param_4 - dVar10;
      QBrush::QBrush((QBrush *)&local_20,param_10);
      uVar5 = 4;
      uVar9 = 2;
      dVar13 = param_1;
      break;
    case 3:
      QBrush::QBrush((QBrush *)&local_20,param_10);
      FUN_0037dfbc(param_1,param_2,dVar10 + param_1,param_4,dVar8,dVar11,param_7,3,4,
                   (QBrush *)&local_20);
      QBrush::~QBrush((QBrush *)&local_20);
      param_1 = param_3 - dVar10;
      QBrush::QBrush((QBrush *)&local_20,param_10);
      uVar9 = 3;
LAB_0037e4c4:
      dVar10 = (param_2 + param_5) - dVar8;
      param_4 = (param_4 - param_6) + dVar11;
      uVar5 = 4;
      dVar13 = param_1;
    }
LAB_0037e438:
    FUN_0037dfbc(dVar13,dVar10,param_3,param_4,dVar8,dVar11,param_7,uVar9,uVar5,(QBrush *)&local_20)
    ;
    QBrush::~QBrush((QBrush *)&local_20);
    goto switchD_0037e050_default;
  case 8:
  case 9:
    uVar5 = 10;
    if (param_9 == 8) {
      uVar5 = 0xb;
    }
    uVar6 = 0xb;
    if (param_9 == 8) {
      uVar6 = 10;
    }
    iVar7 = FUN_001fa1e0(dVar13 * 0.5,10);
    if (3 < param_8) goto switchD_0037e050_default;
    dVar13 = (double)iVar7;
    dVar8 = (double)(int)(param_5 * 0.5);
    dVar11 = (double)(int)(param_6 * 0.5);
    switch(param_8) {
    case 0:
      dVar10 = dVar13 + param_2;
      QBrush::QBrush((QBrush *)&local_20,param_10);
      FUN_0037dfbc(param_1,param_2,param_3,dVar10,dVar8,dVar11,param_7,0,uVar6,(QBrush *)&local_20);
      QBrush::~QBrush((QBrush *)&local_20);
      param_3 = param_3 - dVar11;
      QBrush::QBrush((QBrush *)&local_20,param_10);
      uVar9 = 0;
      dVar13 = dVar8 + param_1;
      break;
    case 1:
      dVar12 = dVar13 + param_1;
      QBrush::QBrush((QBrush *)&local_20,param_10);
      FUN_0037dfbc(dVar12,param_2,param_3,param_4,dVar8,dVar11,param_7,1,uVar6,(QBrush *)&local_20);
      QBrush::~QBrush((QBrush *)&local_20);
      dVar13 = param_4 - dVar11;
      dVar10 = dVar8 + param_2;
      QBrush::QBrush((QBrush *)&local_20,param_10);
      uVar9 = 1;
      goto LAB_0037e73c;
    case 2:
      dVar13 = dVar13 + param_2;
      QBrush::QBrush((QBrush *)&local_20,param_10);
      FUN_0037dfbc(param_1,dVar13,param_3,param_4,dVar8,dVar11,param_7,2,uVar6,(QBrush *)&local_20);
      QBrush::~QBrush((QBrush *)&local_20);
      dVar12 = param_3 - dVar11;
      param_1 = dVar8 + param_1;
      QBrush::QBrush((QBrush *)&local_20,param_10);
      uVar9 = 2;
      dVar10 = param_2;
LAB_0037e73c:
      param_3 = dVar12;
      param_4 = dVar13;
      dVar13 = param_1;
      break;
    case 3:
      dVar13 = dVar13 + param_1;
      QBrush::QBrush((QBrush *)&local_20,param_10);
      FUN_0037dfbc(param_1,param_2,dVar13,param_4,dVar8,dVar11,param_7,3,uVar6,(QBrush *)&local_20);
      QBrush::~QBrush((QBrush *)&local_20);
      dVar10 = dVar8 + param_2;
      param_4 = param_4 - dVar11;
      QBrush::QBrush((QBrush *)&local_20,param_10);
      uVar9 = 3;
    }
    goto LAB_0037e438;
  case 10:
  case 0xb:
    break;
  default:
    goto switchD_0037e050_default;
  }
  if (param_9 == 0xb) {
    if (param_8 == 0 || param_8 == 3) goto LAB_0037e100;
  }
  else if (param_8 - 1 < 2) {
LAB_0037e100:
    QColor::light((int)*(undefined8 *)param_10 + 8);
    QBrush::QBrush((QBrush *)&local_30,&local_20,1);
    dVar8 = *(double *)param_10;
    *(double *)param_10 = local_30;
    local_30 = dVar8;
    QBrush::~QBrush((QBrush *)&local_30);
  }
switchD_0037e050_caseD_4:
  QPainter::setPen(param_7,0);
  QPainter::setBrush(param_7,param_10);
  if (dVar13 == 1.0) {
LAB_0037e0a4:
    local_10 = param_3 - param_1;
    dStack_8 = param_4 - param_2;
    local_20 = param_1;
    local_18 = param_2;
    QPainter::drawRects(param_7,(QRectF *)&local_20,1);
    goto switchD_0037e050_default;
  }
  bVar1 = false;
  if ((param_5 == 0.0) && (bVar1 = false, !NAN(param_6))) {
    bVar1 = param_6 == 0.0;
  }
  if (bVar1) goto LAB_0037e0a4;
  local_58 = (QArrayData *)&QArrayData::shared_null;
  if (param_8 < 4) {
    local_50 = param_1;
    dStack_48 = param_2;
    local_40 = param_1;
    dStack_38 = param_4;
    local_28 = param_4;
    local_20 = param_3;
    switch(param_8) {
    case 0:
      FUN_002e6858(&local_58,&local_50);
      local_40 = param_1 + param_5;
      FUN_002e6858(&local_58,&local_40);
      local_30 = param_3 - param_6;
      break;
    case 1:
      dStack_48 = param_2 + param_5;
      FUN_002e6858(&local_58,&local_50);
      dStack_38 = param_4 - param_6;
      FUN_002e6858(&local_58,&local_40);
      local_30 = param_3;
      break;
    case 2:
      local_50 = param_1 + param_5;
      FUN_002e6858(&local_58,&local_50);
      FUN_002e6858(&local_58,&local_40);
      local_30 = param_3;
      FUN_002e6858(&local_58,&local_30);
      local_20 = param_3 - param_6;
      goto LAB_0037e200;
    case 3:
      FUN_002e6858(&local_58,&local_50);
      FUN_002e6858(&local_58,&local_40);
      local_28 = param_4 - param_6;
      local_30 = param_3;
      FUN_002e6858(&local_58,&local_30);
      local_18 = param_2 + param_5;
      goto LAB_0037e240;
    }
    FUN_002e6858(&local_58,&local_30);
LAB_0037e200:
    local_18 = param_2;
LAB_0037e240:
    FUN_002e6858(&local_58,&local_20);
  }
  QPainter::drawConvexPolygon
            (param_7,(QPointF *)(local_58 + *(long *)(local_58 + 0x10)),*(int *)(local_58 + 4));
  cVar2 = FUN_001f3758(local_58);
  if (cVar2 == '\0') {
    QArrayData::deallocate(local_58,0x10,8);
  }
switchD_0037e050_default:
  QPainter::restore(param_7);
  return;
}

