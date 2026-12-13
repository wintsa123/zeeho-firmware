// 功能：功能未能确认；可见对 QBrush::texture、QPixmap 的调用。
// rea decompile_all
// name: operator<<
// address: 0x2f1b4c
// body: available
// range: 0x2f1b4c-0x2f1de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QBrush const&) */

QDataStream * operator<<(QDataStream *param_1,QBrush *param_2)

{
  byte bVar1;
  int iVar2;
  QDataStream *pQVar3;
  QTransform *pQVar4;
  QGradient *this;
  double *pdVar5;
  char cVar6;
  double *pdVar7;
  double dVar8;
  long local_58 [11];
  
  cVar6 = *(char *)(*(long *)param_2 + 4);
  bVar1 = cVar6 - 0xf;
  if ((*(int *)(param_1 + 0x18) < 7) && (bVar1 < 3)) {
    cVar6 = '\0';
  }
  pQVar3 = (QDataStream *)QDataStream::operator<<(param_1,cVar6);
  operator<<(pQVar3,(QColor *)(*(long *)param_2 + 8));
  if (*(int *)(*(long *)param_2 + 4) == 0x18) {
    if (*(int *)(param_1 + 0x18) < 0x10) {
      QBrush::texture();
      operator<<(param_1,(QPixmap *)local_58);
      QPixmap::~QPixmap((QPixmap *)local_58);
    }
    else {
      QBrush::textureImage();
      operator<<(param_1,(QImage *)local_58);
      QImage::~QImage((QImage *)local_58);
    }
  }
  else if ((6 < *(int *)(param_1 + 0x18)) && (bVar1 < 3)) {
    this = (QGradient *)QBrush::gradient(param_2);
    QDataStream::operator<<(param_1,*(int *)this);
    if (8 < *(int *)(param_1 + 0x18)) {
      QDataStream::operator<<(param_1,*(int *)(this + 4));
      iVar2 = QGradient::coordinateMode(this);
      if ((*(int *)(param_1 + 0x18) < 0x12) && (iVar2 == 3)) {
        iVar2 = 2;
      }
      QDataStream::operator<<(param_1,iVar2);
    }
    if (10 < *(int *)(param_1 + 0x18)) {
      iVar2 = QGradient::interpolationMode(this);
      QDataStream::operator<<(param_1,iVar2);
    }
    QGradient::stops();
    QDataStream::operator<<(param_1,*(int *)(local_58[0] + 4));
    pdVar7 = (double *)(local_58[0] + *(long *)(local_58[0] + 0x10));
    pdVar5 = (double *)FUN_002eff88();
    for (; pdVar5 != pdVar7; pdVar7 = pdVar7 + 3) {
      pQVar3 = (QDataStream *)QDataStream::operator<<(param_1,*pdVar7);
      operator<<(pQVar3,(QColor *)(pdVar7 + 1));
    }
    FUN_002e0664((QPointF *)local_58);
    if (*(int *)this == 0) {
      local_58[0] = QLinearGradient::start((QLinearGradient *)this);
      operator<<(param_1,(QPointF *)local_58);
      local_58[0] = QLinearGradient::finalStop((QLinearGradient *)this);
      operator<<(param_1,(QPointF *)local_58);
    }
    else {
      if (*(int *)this == 1) {
        local_58[0] = QRadialGradient::center((QRadialGradient *)this);
        operator<<(param_1,(QPointF *)local_58);
        local_58[0] = QRadialGradient::focalPoint((QRadialGradient *)this);
        operator<<(param_1,(QPointF *)local_58);
        dVar8 = (double)QRadialGradient::radius((QRadialGradient *)this);
      }
      else {
        local_58[0] = QConicalGradient::center((QConicalGradient *)this);
        operator<<(param_1,(QPointF *)local_58);
        dVar8 = (double)QConicalGradient::angle((QConicalGradient *)this);
      }
      QDataStream::operator<<(param_1,dVar8);
    }
  }
  if (8 < *(int *)(param_1 + 0x18)) {
    pQVar4 = memcpy(local_58,(void *)(*(long *)param_2 + 0x18),0x58);
    operator<<(param_1,pQVar4);
  }
  return param_1;
}

