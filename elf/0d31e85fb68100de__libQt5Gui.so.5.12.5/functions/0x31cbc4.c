// 功能：功能未能确认；可见对 QTransform::type、QTransform::map 的调用。
// rea decompile_all
// name: FUN_0031cbc4
// address: 0x31cbc4
// body: available
// range: 0x31cbc4-0x31ce37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031cbc4(undefined1 param_1 [16],undefined8 param_2,long param_3)

{
  QTransform *this;
  double *pdVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  double *pdVar5;
  undefined8 uVar6;
  double *pdVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 local_a0;
  undefined8 local_98;
  double *pdStack_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_58 [11];
  
  this = (QTransform *)(param_3 + 0xb0);
  pdVar7 = *(double **)(param_3 + 0x18);
  if ((*(ushort *)(param_3 + 0xf8) & 0x3e0) == 0) {
    uVar4 = *(byte *)(param_3 + 0xf8) & 0x1f;
  }
  else {
    uVar4 = QTransform::type(this);
  }
  if (uVar4 != 0) {
    iVar3 = QTransform::type(this);
    if (0xf < iVar3) {
      local_88 = *(undefined4 *)(param_3 + 0x14);
      if (*(int *)(param_3 + 4) == 0) {
        local_98 = 0;
      }
      else {
        local_98 = *(undefined8 *)(param_3 + 8);
      }
      local_84 = 7;
      pdStack_90 = pdVar7;
      FUN_0031d770((QPainterPath *)&local_a0,(QVectorPath *)&local_98);
      QTransform::map((QPainterPath *)this);
      uVar6 = local_a0;
      local_a0 = local_58[0];
      local_58[0] = uVar6;
      QPainterPath::~QPainterPath((QPainterPath *)local_58);
      if ((*(uint *)(param_3 + 0xa0) >> 1 & 1) == 0) {
        QPainterPath::setFillRule((QPainterPath *)&local_a0,1);
      }
      cVar2 = QPainterPath::isEmpty((QPainterPath *)&local_a0);
      if (cVar2 == '\0') {
        memcpy((QPainterPath *)local_58,this,0x58);
        QTransform::reset(this);
        FUN_0031ce7c(param_3,(QPainterPath *)&local_a0);
        QTransform::operator=(this,(QTransform *)local_58);
      }
      else {
        *(undefined1 *)(param_3 + 0x110) = 0;
      }
      QPainterPath::~QPainterPath((QPainterPath *)&local_a0);
      QVectorPath::~QVectorPath((QVectorPath *)&local_98);
      return;
    }
    for (lVar8 = 0; (int)lVar8 < *(int *)(param_3 + 0x14); lVar8 = lVar8 + 1) {
      dVar9 = (double)QTransform::map(this,(QPointF *)(pdVar7 + lVar8 * 2));
      pdVar7[lVar8 * 2] = dVar9;
      *(undefined8 *)((QPointF *)(pdVar7 + lVar8 * 2) + 8) = param_2;
    }
  }
  dVar10 = *pdVar7;
  pdVar5 = pdVar7;
  dVar9 = pdVar7[1];
  dVar11 = pdVar7[1];
  dVar12 = dVar10;
  while (pdVar1 = pdVar5 + 2, pdVar1 < pdVar7 + (long)*(int *)(param_3 + 0x14) * 2) {
    dVar13 = *pdVar1;
    if (dVar13 < dVar10) {
      dVar10 = dVar13;
    }
    else if (dVar12 < dVar13) {
      dVar12 = dVar13;
    }
    dVar13 = pdVar5[3];
    pdVar5 = pdVar1;
    if (dVar13 < dVar9) {
      dVar9 = dVar13;
    }
    else if (dVar11 < dVar13) {
      dVar11 = dVar13;
    }
  }
  dVar12 = dVar12 - dVar10;
  dVar11 = dVar11 - dVar9;
  *(double *)(param_3 + 0x60) = dVar10;
  *(double *)(param_3 + 0x68) = dVar9;
  *(double *)(param_3 + 0x70) = dVar12;
  *(double *)(param_3 + 0x78) = dVar11;
  if ((*(char *)(param_3 + 0x111) != '\0') ||
     ((((-32767.0 <= dVar10 && (dVar10 + dVar12 <= 32767.0)) && (-32767.0 <= dVar9)) &&
      (((dVar9 + dVar11 <= 32767.0 && (dVar12 <= 32767.0)) && (dVar11 <= 32767.0)))))) {
    if (*(int *)(param_3 + 4) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined8 *)(param_3 + 8);
    }
    FUN_0031c90c(param_3,pdVar7,uVar6);
  }
  else {
    if (*(int *)(param_3 + 4) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined8 *)(param_3 + 8);
    }
    FUN_0031cffc(param_3,pdVar7,uVar6);
  }
  return;
}

