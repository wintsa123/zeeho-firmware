// 功能：功能未能确认；可见对 QJSValue::property、QJSValue::toNumber 的调用。
// rea decompile_all
// name: FUN_00106fd8
// address: 0x106fd8
// body: available
// range: 0x106fd8-0x107bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8a7f316d35446ad3265233976c0d3bb4f452e2895ce8bfa703645750043ac6bc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00106fd8(undefined8 *param_1,long param_2,QString *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  Private *pPVar9;
  undefined8 *puVar10;
  char *pcVar11;
  int iVar12;
  QByteArray *pQVar13;
  QByteArray *pQVar14;
  double dVar15;
  undefined8 uVar16;
  double dVar17;
  float fVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined *local_630;
  undefined *local_628;
  undefined8 *local_620 [2];
  uint local_610;
  uint local_60c;
  undefined8 *local_608;
  undefined8 auStack_600 [192];
  
  local_620[0] = (undefined8 *)&DAT_00109238;
  QJSValue::property(param_3);
  dVar15 = (double)QJSValue::toNumber();
  if (dVar15 <= 0.0) {
    dVar15 = 0.0;
  }
  iVar8 = (int)dVar15;
  QJSValue::~QJSValue((QJSValue *)&local_610);
  FUN_00107ee8((QByteArray *)local_620);
  local_620[0] = (undefined8 *)&DAT_00109260;
  QJSValue::property(param_3);
  uVar16 = QJSValue::toNumber();
  QJSValue::~QJSValue((QJSValue *)&local_610);
  FUN_00107ee8((QByteArray *)local_620);
  local_620[0] = (undefined8 *)&DAT_00109290;
  QJSValue::property(param_3);
  cVar5 = QJSValue::toBool();
  QJSValue::~QJSValue((QJSValue *)&local_610);
  FUN_00107ee8((QByteArray *)local_620);
  local_620[0] = (undefined8 *)&DAT_001092b8;
  QJSValue::property(param_3);
  cVar6 = QJSValue::toBool();
  QJSValue::~QJSValue((QJSValue *)&local_610);
  FUN_00107ee8((QByteArray *)local_620);
  local_620[0] = (undefined8 *)&DAT_001092e8;
  iVar12 = iVar8 * 2 + 1;
  QJSValue::property(param_3);
  cVar7 = QJSValue::toBool();
  QJSValue::~QJSValue((QJSValue *)&local_610);
  uVar1 = iVar12 / 2 + 1;
  FUN_00107ee8((QByteArray *)local_620);
  *param_1 = &QMapDataBase::shared_null;
  if ((*(int *)(param_2 + 0x10) < (int)uVar1) || (cVar5 != '\0' || cVar7 != '\0')) {
    iVar12 = -iVar8;
    if (*(char *)(param_2 + 0x14) == '\0') {
      local_628 = &DAT_00109388;
      pPVar9 = (Private *)FUN_00108228(param_1,&local_628);
      local_620[0] = &QArrayData::shared_null;
      if (cVar5 != '\0') {
        QByteArray::append((char *)local_620);
      }
      QByteArray::append((char *)local_620);
      if (cVar6 != '\0') {
        QByteArray::append((char *)local_620);
      }
      QByteArray::append((char *)local_620);
      QByteArray::append((char *)local_620);
      QByteArray::append((char *)local_620);
      if (cVar5 != '\0') {
        QByteArray::append((char *)local_620);
      }
      fVar18 = 0.0;
      for (; iVar12 <= iVar8; iVar12 = iVar12 + 1) {
        dVar15 = (double)FUN_001067f0((double)iVar12,uVar16);
        fVar18 = fVar18 + (float)dVar15;
        QByteArray::append((char *)local_620);
        QByteArray::number((double)(float)dVar15,'g',6);
        QByteArray::append((QByteArray *)local_620);
        FUN_001060b8((QJSValue *)&local_610);
        QByteArray::append((char *)local_620);
        QByteArray::number(iVar12,10);
        QByteArray::append((QByteArray *)local_620);
        FUN_001060b8((QJSValue *)&local_610);
        QByteArray::append((char *)local_620);
        if (cVar6 != '\0') {
          QByteArray::append((char *)local_620);
        }
        QByteArray::append((char *)local_620);
      }
      QByteArray::append((char *)local_620);
      QByteArray::number((double)fVar18,'g',6);
      QByteArray::append((QByteArray *)local_620);
      FUN_001060b8((QJSValue *)&local_610);
      QByteArray::append((char *)local_620);
      QByteArray::append((char *)local_620);
      QByteArray::append((char *)local_620);
      QVariant::QVariant((QVariant *)&local_610,(QByteArray *)local_620);
      std::swap<QVariant::Private>(pPVar9,(Private *)&local_610);
      QVariant::~QVariant((QVariant *)&local_610);
      FUN_001060b8((QByteArray *)local_620);
      FUN_00107ee8(&local_628);
      local_628 = &DAT_001093c0;
      pPVar9 = (Private *)FUN_00108228(param_1,&local_628);
      pcVar11 = 
      "attribute highp vec4 qt_Vertex;\nattribute highp vec2 qt_MultiTexCoord0;\nuniform highp mat4 qt_Matrix;\nvarying highp vec2 qt_TexCoord0;\nvoid main() {\n    gl_Position = qt_Matrix * qt_Vertex;\n    qt_TexCoord0 = qt_MultiTexCoord0;\n}\n"
      ;
    }
    else {
      local_628 = &DAT_00109318;
      pPVar9 = (Private *)FUN_00108228(param_1,&local_628);
      QByteArray::QByteArray((QByteArray *)local_620,"#version 150 core\n",-1);
      if (cVar5 != '\0') {
        QByteArray::append((char *)local_620);
      }
      QByteArray::append((char *)local_620);
      if (cVar6 != '\0') {
        QByteArray::append((char *)local_620);
      }
      QByteArray::append((char *)local_620);
      QByteArray::append((char *)local_620);
      QByteArray::append((char *)local_620);
      if (cVar5 != '\0') {
        QByteArray::append((char *)local_620);
      }
      fVar18 = 0.0;
      for (; iVar12 <= iVar8; iVar12 = iVar12 + 1) {
        dVar15 = (double)FUN_001067f0((double)iVar12,uVar16);
        fVar18 = fVar18 + (float)dVar15;
        QByteArray::append((char *)local_620);
        QByteArray::number((double)(float)dVar15,'g',6);
        QByteArray::append((QByteArray *)local_620);
        FUN_001060b8((QJSValue *)&local_610);
        QByteArray::append((char *)local_620);
        QByteArray::number(iVar12,10);
        QByteArray::append((QByteArray *)local_620);
        FUN_001060b8((QJSValue *)&local_610);
        QByteArray::append((char *)local_620);
        if (cVar6 != '\0') {
          QByteArray::append((char *)local_620);
        }
        QByteArray::append((char *)local_620);
      }
      QByteArray::append((char *)local_620);
      QByteArray::number((double)fVar18,'g',6);
      QByteArray::append((QByteArray *)local_620);
      FUN_001060b8((QJSValue *)&local_610);
      QByteArray::append((char *)local_620);
      QByteArray::append((char *)local_620);
      QByteArray::append((char *)local_620);
      QVariant::QVariant((QVariant *)&local_610,(QByteArray *)local_620);
      std::swap<QVariant::Private>(pPVar9,(Private *)&local_610);
      QVariant::~QVariant((QVariant *)&local_610);
      FUN_001060b8((QByteArray *)local_620);
      FUN_00107ee8(&local_628);
      local_628 = &DAT_00109350;
      pPVar9 = (Private *)FUN_00108228(param_1,&local_628);
      pcVar11 = 
      "#version 150 core\nin vec4 qt_Vertex;\nin vec2 qt_MultiTexCoord0;\nuniform mat4 qt_Matrix;\nout vec2 qt_TexCoord0;\nvoid main() {\n    gl_Position = qt_Matrix * qt_Vertex;\n    qt_TexCoord0 = qt_MultiTexCoord0;\n}\n"
      ;
    }
    QByteArray::QByteArray((QByteArray *)local_620,pcVar11,-1);
    QVariant::QVariant((QVariant *)&local_610,(QByteArray *)local_620);
    std::swap<QVariant::Private>(pPVar9,(Private *)&local_610);
    QVariant::~QVariant((QVariant *)&local_610);
    FUN_001060b8((QByteArray *)local_620);
    FUN_00107ee8(&local_628);
  }
  else {
    local_60c = uVar1;
    if ((int)uVar1 < 0x41) {
      local_608 = auStack_600;
      local_610 = 0x40;
    }
    else {
      local_608 = malloc((long)(int)uVar1 * 0x18);
      local_610 = uVar1;
    }
    puVar10 = local_608 + (long)(int)uVar1 * 3;
    while (local_608 != puVar10) {
      puVar10 = puVar10 + -3;
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = &QArrayData::shared_null;
      }
    }
    iVar12 = iVar12 / 4;
    lVar4 = (long)iVar12;
    uVar2 = -(uVar1 & 1);
    if (-1 < (int)uVar1) {
      uVar2 = uVar1 & 1;
    }
    pQVar13 = (QByteArray *)(puVar10 + lVar4 * 3);
    if (uVar2 == 1) {
      QByteArray::QByteArray((QByteArray *)local_620,"tC",-1);
      pQVar14 = (QByteArray *)(puVar10 + lVar4 * 3 + 3);
      QByteArray::operator=(pQVar13,(QByteArray *)local_620);
      *(undefined8 *)(pQVar13 + 8) = 0;
      *(undefined8 *)(pQVar13 + 0x10) = 0x3ff0000000000000;
      FUN_001060b8((QByteArray *)local_620);
      pQVar13 = (QByteArray *)(puVar10 + lVar4 * 3 + -3);
      iVar8 = 0;
      while (iVar8 < iVar12) {
        iVar3 = (iVar8 + 1) * 2;
        dVar20 = (double)iVar3;
        dVar19 = (double)(iVar3 + -1);
        dVar15 = (double)FUN_001067f0(dVar19,uVar16);
        dVar17 = (double)FUN_001067f0(dVar20,uVar16);
        dVar21 = dVar15 + dVar17;
        dVar15 = (dVar20 * dVar17 + dVar15 * dVar19) / dVar21;
        cVar5 = qIsNaN(dVar15);
        if (cVar5 != '\0') {
          dVar15 = 0.0;
          dVar21 = 0.0;
        }
        QByteArray::number(iVar8,10);
        FUN_00107e88((QByteArray *)local_620,&DAT_00109e59,(QByteArray *)&local_628);
        QByteArray::operator=(pQVar13,(QByteArray *)local_620);
        *(double *)(pQVar13 + 8) = dVar15;
        *(double *)(pQVar13 + 0x10) = dVar21;
        FUN_001060b8((QByteArray *)local_620);
        pQVar13 = pQVar13 + -0x18;
        FUN_001060b8((QByteArray *)&local_628);
        QByteArray::number(iVar8,10);
        FUN_00107e88((QByteArray *)local_620,&DAT_00109e5c,(QByteArray *)&local_628);
        QByteArray::operator=(pQVar14,(QByteArray *)local_620);
        *(double *)(pQVar14 + 8) = -dVar15;
        *(double *)(pQVar14 + 0x10) = dVar21;
        FUN_001060b8((QByteArray *)local_620);
        pQVar14 = pQVar14 + 0x18;
        FUN_001060b8((QByteArray *)&local_628);
        iVar8 = iVar8 + 1;
      }
    }
    else {
      pQVar14 = (QByteArray *)(puVar10 + lVar4 * 3 + 3);
      dVar15 = (double)FUN_001067f0(0xbff0000000000000,uVar16);
      dVar17 = (double)FUN_001067f0(0,uVar16);
      QByteArray::QByteArray((QByteArray *)local_620,"tL0",-1);
      QByteArray::operator=(pQVar13,(QByteArray *)local_620);
      *(double *)(pQVar13 + 8) = -dVar15 / (dVar15 + dVar17);
      *(double *)(pQVar13 + 0x10) = dVar15 + dVar17;
      FUN_001060b8((QByteArray *)local_620);
      QByteArray::QByteArray((QByteArray *)local_620,"tR0",-1);
      QByteArray::operator=(pQVar14,(QByteArray *)local_620);
      *(undefined8 *)(pQVar14 + 8) = 0x3ff0000000000000;
      *(double *)(pQVar14 + 0x10) = dVar15;
      FUN_001060b8((QByteArray *)local_620);
      pQVar14 = (QByteArray *)(puVar10 + lVar4 * 3 + -3);
      pQVar13 = (QByteArray *)(puVar10 + lVar4 * 3 + 6);
      iVar8 = 0;
      while (iVar8 < iVar12) {
        iVar8 = iVar8 + 1;
        dVar19 = (double)(iVar8 * 2);
        dVar20 = (double)(iVar8 * 2 + 1);
        dVar15 = (double)FUN_001067f0(dVar19,uVar16);
        dVar17 = (double)FUN_001067f0(dVar20,uVar16);
        dVar21 = dVar15 + dVar17;
        dVar15 = (dVar20 * dVar17 + dVar15 * dVar19) / dVar21;
        cVar5 = qIsNaN(dVar15);
        if (cVar5 != '\0') {
          dVar15 = 0.0;
          dVar21 = 0.0;
        }
        QByteArray::number(iVar8,10);
        FUN_00107e88((QByteArray *)local_620,&DAT_00109e59,(QByteArray *)&local_628);
        QByteArray::operator=(pQVar14,(QByteArray *)local_620);
        *(double *)(pQVar14 + 8) = dVar15;
        *(double *)(pQVar14 + 0x10) = dVar21;
        FUN_001060b8((QByteArray *)local_620);
        pQVar14 = pQVar14 + -0x18;
        FUN_001060b8((QByteArray *)&local_628);
        QByteArray::number(iVar8,10);
        FUN_00107e88((QByteArray *)local_620,&DAT_00109e5c,(QByteArray *)&local_628);
        QByteArray::operator=(pQVar13,(QByteArray *)local_620);
        *(double *)(pQVar13 + 8) = -dVar15;
        *(double *)(pQVar13 + 0x10) = dVar21;
        FUN_001060b8((QByteArray *)local_620);
        pQVar13 = pQVar13 + 0x18;
        FUN_001060b8((QByteArray *)&local_628);
      }
    }
    if (*(char *)(param_2 + 0x14) == '\0') {
      local_630 = &DAT_00109468;
      pPVar9 = (Private *)FUN_00108228(param_1,&local_630);
      FUN_00106c10((QByteArray *)&local_628,local_608,uVar1,cVar6);
      QVariant::QVariant((QVariant *)local_620,(QByteArray *)&local_628);
      std::swap<QVariant::Private>(pPVar9,(Private *)local_620);
      QVariant::~QVariant((QVariant *)local_620);
      FUN_001060b8((QByteArray *)&local_628);
      FUN_00107ee8(&local_630);
      local_630 = &DAT_001094a0;
      pPVar9 = (Private *)FUN_00108228(param_1,&local_630);
      FUN_00106960((QByteArray *)&local_628,local_608,uVar1);
    }
    else {
      local_630 = &DAT_001093f8;
      pPVar9 = (Private *)FUN_00108228(param_1,&local_630);
      FUN_00106de4((QByteArray *)&local_628,local_608,uVar1,cVar6);
      QVariant::QVariant((QVariant *)local_620,(QByteArray *)&local_628);
      std::swap<QVariant::Private>(pPVar9,(Private *)local_620);
      QVariant::~QVariant((QVariant *)local_620);
      FUN_001060b8((QByteArray *)&local_628);
      FUN_00107ee8(&local_630);
      local_630 = &DAT_00109430;
      pPVar9 = (Private *)FUN_00108228(param_1,&local_630);
      FUN_00106aa8((QByteArray *)&local_628,local_608,uVar1);
    }
    QVariant::QVariant((QVariant *)local_620,(QByteArray *)&local_628);
    std::swap<QVariant::Private>(pPVar9,(Private *)local_620);
    QVariant::~QVariant((QVariant *)local_620);
    FUN_001060b8((QByteArray *)&local_628);
    FUN_00107ee8(&local_630);
    puVar10 = local_608 + (long)(int)local_60c * 3;
    while (puVar10 != local_608) {
      FUN_001060b8(puVar10 + -3);
      puVar10 = puVar10 + -3;
    }
    if (puVar10 != auStack_600) {
      free(puVar10);
    }
  }
  return param_1;
}

