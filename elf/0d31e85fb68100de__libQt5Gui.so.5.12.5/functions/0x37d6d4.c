// 功能：功能未能确认；可见对 QBrush::QBrush、QBrush 的调用。
// rea decompile_all
// name: FUN_0037d6d4
// address: 0x37d6d4
// body: available
// range: 0x37d6d4-0x37de6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037d6d4(double param_1,double param_2,double param_3,double param_4,QPainter *param_5,
                 double *param_6,double *param_7,uint param_8,int param_9,QBrush *param_10)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  QBrush *this;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 local_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  if ((param_8 & 0xfffffffd) == 0) {
    dVar7 = param_4 - param_2;
  }
  else {
    dVar7 = param_3 - param_1;
  }
  if (param_9 == 5) {
    dVar7 = dVar7 / 3.0;
    if (3 < param_8) {
      return;
    }
    switch(param_8) {
    default:
      QBrush::QBrush((QBrush *)&local_20,param_10);
      FUN_0037d6d4(param_1,param_2,param_3,param_2 + dVar7,param_5,param_6,param_7,param_8,4,
                   (QBrush *)&local_20);
      QBrush::~QBrush((QBrush *)&local_20);
      param_2 = param_4 - dVar7;
      QBrush::QBrush((QBrush *)&local_20,param_10);
      goto LAB_0037d7e8;
    case 1:
      QBrush::QBrush((QBrush *)&local_20,param_10);
      FUN_0037d6d4(param_1,param_2 + 1.0,param_1 + dVar7,param_4,param_5,param_6,param_7,1,4,
                   (QBrush *)&local_20);
      QBrush::~QBrush((QBrush *)&local_20);
      QBrush::QBrush((QBrush *)&local_20,param_10);
      param_8 = 1;
      break;
    case 3:
      QBrush::QBrush((QBrush *)&local_20,param_10);
      FUN_0037d6d4(param_1,param_2 + 1.0,param_1 + dVar7,param_4,param_5,param_6,param_7,3,4,
                   (QBrush *)&local_20);
      QBrush::~QBrush((QBrush *)&local_20);
      QBrush::QBrush((QBrush *)&local_20,param_10);
      param_8 = 3;
    }
    param_2 = param_2 + 1.0;
    param_1 = param_3 - dVar7;
LAB_0037d7e8:
    FUN_0037d6d4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,4,
                 (QBrush *)&local_20);
    QBrush::~QBrush((QBrush *)&local_20);
    return;
  }
  if (param_9 - 8U < 2) {
    uVar2 = 0xb;
    if (param_9 != 8) {
      uVar2 = 10;
    }
    uVar3 = 10;
    if (param_9 != 8) {
      uVar3 = 0xb;
    }
    iVar4 = FUN_001fa1e0(dVar7 * 0.5,0xb);
    if (3 < param_8) goto LAB_0037db6c;
    this = (QBrush *)&local_20;
    dVar9 = (double)iVar4;
    dVar10 = param_2;
    dVar8 = param_3;
    dVar6 = param_4;
    switch(param_8) {
    case 0:
      dVar10 = dVar9 + param_2;
      QBrush::QBrush(this,param_10);
      FUN_0037d6d4(param_1,param_2,param_3,dVar10,param_5,param_6,param_7,0,uVar3,this);
      QBrush::~QBrush(this);
      QBrush::QBrush(this,param_10);
      uVar5 = 0;
      goto LAB_0037d9dc;
    case 1:
      QBrush::QBrush(this,param_10);
      FUN_0037d6d4(dVar9 + param_1,param_2,param_3,param_4,param_5,param_6,param_7,1,uVar3,this);
      QBrush::~QBrush(this);
      dVar8 = param_3 - dVar9;
      QBrush::QBrush(this,param_10);
      uVar5 = 1;
      break;
    case 2:
      QBrush::QBrush(this,param_10);
      FUN_0037d6d4(param_1,dVar9 + param_2,param_3,param_4,param_5,param_6,param_7,2,uVar3,this);
      QBrush::~QBrush(this);
      QBrush::QBrush(this,param_10);
      uVar5 = 2;
      dVar6 = param_4 - dVar9;
      break;
    case 3:
      QBrush::QBrush(this,param_10);
      FUN_0037d6d4(param_1,param_2,dVar9 + param_1,param_4,param_5,param_6,param_7,3,uVar3,this);
      QBrush::~QBrush(this);
      QBrush::QBrush(this,param_10);
      uVar5 = 3;
      dVar9 = dVar9 + param_1;
      goto LAB_0037d9e0;
    }
LAB_0037d9dc:
    dVar9 = param_1;
LAB_0037d9e0:
    FUN_0037d6d4(dVar9,dVar10,dVar8,dVar6,param_5,param_6,param_7,uVar5,uVar2,this);
LAB_0037d9ec:
    QBrush::~QBrush(this);
  }
  else {
    if (param_9 == 0xb) {
      if (param_8 != 0 && param_8 != 3) goto LAB_0037db6c;
LAB_0037dbe4:
      QColor::light((int)*(undefined8 *)param_10 + 8);
      QBrush::QBrush((QBrush *)&local_28,&local_20,1);
      uVar5 = *(undefined8 *)param_10;
      *(undefined8 *)param_10 = local_28;
      this = (QBrush *)&local_28;
      local_28 = uVar5;
      goto LAB_0037d9ec;
    }
    if ((param_9 == 10) && (param_8 - 1 < 2)) goto LAB_0037dbe4;
  }
LAB_0037db6c:
  QPainter::save(param_5);
  dVar8 = dVar7 * 0.5;
  QPainter::setBrush(param_5,0);
  FUN_0037d588((QPen *)&local_28,dVar7,param_10,param_9);
  QPen::setCapStyle((QPen *)&local_28,0x10);
  QPainter::setPen(param_5,(QPen *)&local_28);
  switch(param_8) {
  case 0:
    cVar1 = FUN_0037ef2c(param_6);
    if (cVar1 == '\0') {
      dStack_18 = param_2 + dVar8;
      dStack_8 = param_6[1] * 2.0 - dVar7;
      local_10 = *param_6 * 2.0 - dVar7;
      local_20 = (param_1 - *param_6) + dVar8;
      QPainter::drawArc((QRectF *)param_5,(int)&local_20,0x870);
    }
    cVar1 = FUN_0037ef2c(param_7);
    if (cVar1 != '\0') goto switchD_0037dbcc_default;
    dStack_18 = param_2 + dVar8;
    iVar4 = 0x2d0;
    dStack_8 = param_7[1] * 2.0 - dVar7;
    local_10 = *param_7 * 2.0 - dVar7;
    local_20 = (param_3 - *param_7) + dVar8;
    break;
  case 1:
    cVar1 = FUN_0037ef2c(param_6);
    if (cVar1 == '\0') {
      local_10 = *param_6 * 2.0 - dVar7;
      dStack_8 = param_6[1] * 2.0 - dVar7;
      dStack_18 = (param_2 - param_6[1]) + dVar8;
      local_20 = (param_3 - *param_6 * 2.0) + dVar8;
      QPainter::drawArc((QRectF *)param_5,(int)&local_20,0x2d0);
    }
    cVar1 = FUN_0037ef2c(param_7);
    if (cVar1 != '\0') goto switchD_0037dbcc_default;
    iVar4 = 0x13b0;
    local_10 = *param_7 * 2.0 - dVar7;
    dStack_8 = param_7[1] * 2.0 - dVar7;
    dStack_18 = (param_4 - param_7[1]) + dVar8;
    local_20 = (param_3 - *param_7 * 2.0) + dVar8;
    break;
  case 2:
    cVar1 = FUN_0037ef2c(param_6);
    if (cVar1 == '\0') {
      dStack_8 = param_6[1] * 2.0 - dVar7;
      local_10 = *param_6 * 2.0 - dVar7;
      local_20 = (param_1 - *param_6) + dVar8;
      dStack_18 = (param_4 - param_6[1] * 2.0) + dVar8;
      QPainter::drawArc((QRectF *)param_5,(int)&local_20,-0x5a0);
    }
    cVar1 = FUN_0037ef2c(param_7);
    if (cVar1 != '\0') goto switchD_0037dbcc_default;
    iVar4 = -0x5a0;
    local_10 = *param_7 * 2.0 - dVar7;
    dStack_8 = param_7[1] * 2.0 - dVar7;
    local_20 = (param_3 - *param_7) + dVar8;
    dStack_18 = (param_4 - param_7[1] * 2.0) + dVar8;
    break;
  case 3:
    cVar1 = FUN_0037ef2c(param_6);
    if (cVar1 == '\0') {
      local_20 = param_1 + dVar8;
      local_10 = *param_6 * 2.0 - dVar7;
      dStack_8 = param_6[1] * 2.0 - dVar7;
      dStack_18 = (param_2 - param_6[1]) + dVar8;
      QPainter::drawArc((QRectF *)param_5,(int)&local_20,0x870);
    }
    cVar1 = FUN_0037ef2c(param_7);
    if (cVar1 != '\0') goto switchD_0037dbcc_default;
    local_20 = param_1 + dVar8;
    iVar4 = 0xb40;
    local_10 = *param_7 * 2.0 - dVar7;
    dStack_8 = param_7[1] * 2.0 - dVar7;
    dStack_18 = (param_4 - param_7[1]) + dVar8;
    break;
  default:
    goto switchD_0037dbcc_default;
  }
  QPainter::drawArc((QRectF *)param_5,(int)&local_20,iVar4);
switchD_0037dbcc_default:
  QPainter::restore(param_5);
  QPen::~QPen((QPen *)&local_28);
  return;
}

