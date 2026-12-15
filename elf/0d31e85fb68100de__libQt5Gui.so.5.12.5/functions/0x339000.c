// 功能：功能未能确认；可见对 QMessageLogger::warning、QPixmap::detach 的调用。
// rea decompile_all
// name: QPainter::begin
// address: 0x339000
// body: available
// range: 0x339000-0x3395a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::begin(QPaintDevice*) */

char __thiscall QPainter::begin(QPainter *this,QPaintDevice *param_1)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  QPixmap *this_00;
  long *plVar6;
  ulong uVar7;
  QPainterState *this_01;
  undefined8 uVar8;
  QPaintDevice *pQVar9;
  char *pcVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  double dVar15;
  undefined1 auVar16 [16];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(short *)(param_1 + 8) != 0) {
    pcVar10 = "QPainter::begin: A paint device can only be painted by one painter at a time.";
LAB_00339040:
    local_8 = "default";
    local_10 = 0;
    local_18 = 0;
    local_20 = 2;
    QMessageLogger::warning((char *)&local_20,pcVar10);
    return '\0';
  }
  if (*(long *)(*(long *)this + 0xa8) != 0) {
    pcVar10 = "QPainter::begin: Painter already active";
    goto LAB_00339040;
  }
  cVar3 = FUN_00338880();
  if (cVar3 != '\0') {
    return cVar3;
  }
  lVar13 = *(long *)this;
  pcVar12 = *(code **)(*(long *)param_1 + 0x30);
  *(QPaintDevice **)(lVar13 + 0x98) = param_1;
  *(QPaintDevice **)(lVar13 + 0xa0) = param_1;
  this_00 = (QPixmap *)(*pcVar12)(param_1);
  if (this_00 == (QPixmap *)0x0) {
    this_00 = (QPixmap *)param_1;
  }
  iVar4 = (**(code **)(*(long *)this_00 + 0x10))(this_00);
  if (iVar4 == 2) {
    QPixmap::detach(this_00);
  }
  else {
    iVar4 = (**(code **)(*(long *)this_00 + 0x10))(this_00);
    if (iVar4 == 3) {
      QImage::detach((QImage *)this_00);
    }
  }
  plVar6 = (long *)(**(code **)(*(long *)this_00 + 0x18))(this_00);
  *(long **)(lVar13 + 0xa8) = plVar6;
  if (plVar6 == (long *)0x0) {
    local_20 = 2;
    local_18 = 0;
    local_8 = "default";
    local_10 = 0;
    uVar7 = (**(code **)(*(long *)this_00 + 0x10))(this_00);
    QMessageLogger::warning
              ((char *)&local_20,"QPainter::begin: Paint device returned engine == 0, type: %d",
               uVar7 & 0xffffffff);
    return '\0';
  }
  bVar2 = *(byte *)((long)plVar6 + 0x14);
  *(QPixmap **)(lVar13 + 0x90) = this_00;
  if ((bVar2 & 4) == 0) {
    plVar6 = (long *)0x0;
  }
  *(long **)(lVar13 + 0xb8) = plVar6;
  if (*(long *)(lVar13 + 0xb0) != 0) {
    *(long **)(*(long *)(lVar13 + 0xb0) + 0x20) = plVar6;
  }
  if (plVar6 == (long *)0x0) {
    this_01 = operator_new(0x1c8);
    QPainterState::QPainterState(this_01);
  }
  else {
    this_01 = (QPainterState *)(**(code **)(*plVar6 + 0xb0))(plVar6,0);
  }
  *(QPainterState **)(lVar13 + 0x10) = this_01;
  *(QPainter **)(this_01 + 0x1b0) = this;
  FUN_00340dd8(lVar13 + 0x18);
  QTransform::translate((QTransform *)(*(long *)(lVar13 + 0x10) + 0x128),0.0,0.0);
  lVar11 = *(long *)(lVar13 + 0x10);
  plVar6 = *(long **)(lVar13 + 0xb8);
  *(undefined8 *)(lVar11 + 0x10) = 0;
  *(undefined8 *)(lVar11 + 0x18) = 0;
  if (plVar6 == (long *)0x0) {
    *(long *)(*(long *)(lVar13 + 0xa8) + 8) = lVar11 + 8;
  }
  else {
    (**(code **)(*plVar6 + 0x168))();
  }
  iVar4 = (**(code **)(*(long *)this_00 + 0x10))(this_00);
  if (iVar4 == 2) {
    cVar3 = QPixmap::isNull(this_00);
    if (cVar3 != '\0') {
      pcVar10 = "QPainter::begin: Cannot paint on a null pixmap";
LAB_003392ec:
      local_8 = "default";
      local_10 = 0;
      local_18 = 0;
      local_20 = 2;
      QMessageLogger::warning((char *)&local_20,pcVar10);
      goto LAB_003392f4;
    }
    iVar4 = QPixmap::depth(this_00);
LAB_00339308:
    if (iVar4 == 1) {
      lVar11 = *(long *)(lVar13 + 0x10);
      QColor::QColor((QColor *)&local_20,1);
      QPen::QPen((QPen *)&local_28,(QColor *)&local_20);
      uVar8 = *(undefined8 *)(lVar11 + 0x40);
      *(undefined8 *)(lVar11 + 0x40) = local_28;
      local_28 = uVar8;
      QPen::~QPen((QPen *)&local_28);
      lVar11 = *(long *)(lVar13 + 0x10);
      QBrush::QBrush((QBrush *)&local_20,0,1);
      uVar8 = *(undefined8 *)(lVar11 + 0x48);
      *(undefined8 *)(lVar11 + 0x48) = local_20;
      local_20 = uVar8;
      QBrush::~QBrush((QBrush *)&local_20);
    }
  }
  else if (iVar4 == 3) {
    cVar3 = QImage::isNull((QImage *)this_00);
    if (cVar3 != '\0') {
      pcVar10 = "QPainter::begin: Cannot paint on a null image";
      goto LAB_003392ec;
    }
    iVar4 = QImage::format((QImage *)this_00);
    if (iVar4 == 3) {
      local_20 = 2;
      local_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning
                ((char *)&local_20,
                 "QPainter::begin: Cannot paint on an image with the QImage::Format_Indexed8 format"
                );
      FUN_003375f8(lVar13);
      return '\0';
    }
    iVar4 = QImage::depth((QImage *)this_00);
    goto LAB_00339308;
  }
  lVar11 = *(long *)(lVar13 + 0x10);
  if (*(int *)(lVar11 + 0x188) == 0) {
    *(undefined8 *)(lVar11 + 0x188) = 0x40000000400;
    *(undefined8 *)(lVar11 + 0x198) = 0x40000000400;
  }
  QPaintEngine::setPaintDevice(*(QPaintEngine **)(lVar13 + 0xa8),(QPaintDevice *)this_00);
  cVar3 = (**(code **)(**(long **)(lVar13 + 0xa8) + 0x10))(*(long **)(lVar13 + 0xa8),this_00);
  if (cVar3 == '\0') {
    local_20 = 2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QPainter::begin(): Returned false");
    if ((*(byte *)(*(long *)(lVar13 + 0xa8) + 0x14) & 1) != 0) {
      end(this);
      return '\0';
    }
LAB_003392f4:
    FUN_003375f8(lVar13);
    return '\0';
  }
  *(byte *)(*(long *)(lVar13 + 0xa8) + 0x14) = *(byte *)(*(long *)(lVar13 + 0xa8) + 0x14) | 1;
  iVar4 = (**(code **)(**(long **)(lVar13 + 0x98) + 0x10))();
  if (iVar4 == 1) {
    initFrom(this,*(QPaintDevice **)(lVar13 + 0x98));
  }
  else {
    lVar11 = *(long *)(lVar13 + 0x10);
    *(undefined4 *)(lVar11 + 0x1b8) = 2;
    pQVar9 = (QPaintDevice *)device(this);
    QFont::QFont((QFont *)&local_20,(QFont *)(lVar11 + 0x30),pQVar9);
    uVar8 = *(undefined8 *)(lVar11 + 0x20);
    *(undefined8 *)(lVar11 + 0x20) = local_20;
    uVar5 = *(undefined4 *)(lVar11 + 0x28);
    *(undefined4 *)(lVar11 + 0x28) = (undefined4)local_18;
    local_18 = CONCAT44(local_18._4_4_,uVar5);
    local_20 = uVar8;
    QFont::operator=((QFont *)(lVar11 + 0x30),(QFont *)(lVar11 + 0x20));
    QFont::~QFont((QFont *)&local_20);
  }
  auVar16 = QPaintEngine::systemRect(*(QPaintEngine **)(lVar13 + 0xa8));
  lVar11 = *(long *)(lVar13 + 0x10);
  if (auVar16._0_4_ <= auVar16._8_4_) {
    if (auVar16._4_4_ <= auVar16._12_4_) {
      iVar4 = (auVar16._8_4_ - auVar16._0_4_) + 1;
      iVar1 = (auVar16._12_4_ - auVar16._4_4_) + 1;
      *(int *)(lVar11 + 0x188) = iVar4;
      *(int *)(lVar11 + 0x18c) = iVar1;
      *(int *)(lVar11 + 0x198) = iVar4;
      *(int *)(lVar11 + 0x19c) = iVar1;
      goto LAB_0033947c;
    }
  }
  uVar5 = (**(code **)(*(long *)this_00 + 0x20))(this_00,1);
  *(undefined4 *)(lVar11 + 0x198) = uVar5;
  lVar14 = *(long *)(lVar13 + 0x10);
  *(undefined4 *)(lVar14 + 0x188) = uVar5;
  uVar5 = (**(code **)(*(long *)this_00 + 0x20))(this_00,2);
  lVar11 = *(long *)(lVar13 + 0x10);
  *(undefined4 *)(lVar14 + 0x19c) = uVar5;
  *(undefined4 *)(lVar11 + 0x18c) = uVar5;
LAB_0033947c:
  uVar8 = (**(code **)(**(long **)(lVar13 + 0xa8) + 0xa0))();
  QTransform::translate
            ((QTransform *)(*(long *)(lVar13 + 0x10) + 0x128),(double)-(int)uVar8,
             (double)-(int)((ulong)uVar8 >> 0x20));
  iVar4 = FUN_003406e4(*(long *)(lVar13 + 0x10) + 0x128);
  if ((iVar4 != 0) || (dVar15 = (double)FUN_00334a3c(lVar13), 1.0 < dVar15)) {
    FUN_00334ac4(lVar13);
  }
  lVar11 = *(long *)(lVar13 + 0x10);
  lVar13 = *(long *)(lVar13 + 0x90);
  *(undefined4 *)(lVar11 + 0x6c) = 2;
  *(short *)(lVar13 + 8) = *(short *)(lVar13 + 8) + 1;
  *(undefined4 *)(lVar11 + 0x1c0) = 0;
  return cVar3;
}

