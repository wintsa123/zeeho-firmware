// 功能：QQuickPath：创建 Path。
// rea decompile_all
// name: QQuickPath::createPath
// address: 0x25ae50
// body: available
// range: 0x25ae50-0x25b45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPath::createPath(QPointF const&, QPointF const&, QStringList const&, double&,
   QList<QQuickPath::AttributePoint>&, bool*) */

void QQuickPath::createPath
               (QPointF *param_1,QPointF *param_2,QStringList *param_3,double *param_4,
               QList *param_5,bool *param_6)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  QQuickPathAttribute *this;
  long lVar10;
  undefined8 *puVar11;
  QQuickPathPercent *this_00;
  QString *pQVar12;
  double *pdVar13;
  long in_x6;
  QPainterPath *in_x8;
  long lVar14;
  double dVar15;
  double dVar16;
  double in_d1;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined1 auVar22 [16];
  int local_74;
  QPainterPath aQStack_70 [8];
  undefined *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 *local_28;
  double local_20;
  double local_18;
  undefined8 local_10;
  undefined8 *local_8;
  
  local_20 = *(double *)param_6;
  lVar14 = *(long *)(param_1 + 8);
  *(undefined8 *)param_5 = 0;
  *(undefined8 **)param_6 = &QListData::shared_null;
  local_40 = &QListData::shared_null;
  FUN_0025d038((QString *)&local_20);
  FUN_0025d038();
  cVar2 = *(char *)(lVar14 + 0x131);
  if (cVar2 == '\0') {
    QPainterPath::QPainterPath(in_x8);
  }
  else {
    QPainterPath::QPainterPath(aQStack_70);
    local_60 = 0;
    local_50 = 0;
    local_48 = &QHashData::shared_null;
    local_58 = 0x3ff0000000000000;
    for (iVar5 = 0; iVar4 = FUN_00229c8c(param_4), iVar5 < iVar4; iVar5 = iVar5 + 1) {
      uVar6 = FUN_00229cc4(param_4,iVar5);
      puVar7 = (undefined8 *)FUN_0025d880(&local_48,uVar6);
      *puVar7 = 0;
    }
    FUN_0025dde8(param_6,&local_60);
    if (*(char *)(lVar14 + 0x108) == '\0') {
      dVar19 = *(double *)(lVar14 + 0x110);
    }
    else {
      dVar19 = *(double *)param_2;
    }
    if (*(char *)(lVar14 + 0x118) == '\0') {
      dVar18 = *(double *)(lVar14 + 0x120);
    }
    else {
      dVar18 = *(double *)(param_2 + 8);
    }
    local_20 = dVar19;
    local_18 = dVar18;
    QPainterPath::moveTo((QPointF *)aQStack_70);
    local_68 = &DAT_003c96d8;
    puVar7 = (undefined8 *)FUN_00229d14(lVar14 + 0x78);
    puVar8 = (undefined8 *)FUN_00229d28(lVar14 + 0x78);
    cVar1 = '\0';
    local_74 = 0;
    for (; puVar7 != puVar8; puVar7 = puVar7 + 1) {
      uVar6 = *puVar7;
      plVar9 = (long *)QMetaObject::cast((QObject *)&QQuickCurve::staticMetaObject);
      if (plVar9 == (long *)0x0) {
        auVar22 = QMetaObject::cast((QObject *)&QQuickPathAttribute::staticMetaObject);
        this = auVar22._0_8_;
        if (this == (QQuickPathAttribute *)0x0) {
          this_00 = (QQuickPathPercent *)
                    QMetaObject::cast((QObject *)&QQuickPathPercent::staticMetaObject);
          if (this_00 != (QQuickPathPercent *)0x0) {
            lVar10 = FUN_0025dcfc(param_6);
            puVar11 = (undefined8 *)FUN_0025d880(lVar10 + 0x18,(QString *)&local_68);
            uVar6 = QQuickPathPercent::value(this_00);
            *puVar11 = uVar6;
            iVar5 = FUN_00229c8c(param_6);
            dVar15 = (double)QQuickPathPercent::value(this_00);
            interpolate((QList *)param_6,iVar5 + -1,(QString *)&local_68,dVar15);
            cVar1 = cVar2;
          }
        }
        else {
          lVar10 = FUN_0025dcfc(param_6,auVar22._8_8_,uVar6);
          QQuickPathAttribute::name();
          puVar11 = (undefined8 *)FUN_0025d880(lVar10 + 0x18,(QString *)&local_20);
          uVar6 = QQuickPathAttribute::value(this);
          *puVar11 = uVar6;
          FUN_0021a56c((QString *)&local_20);
          iVar5 = FUN_00229c8c(param_6);
          QQuickPathAttribute::name();
          dVar15 = (double)QQuickPathAttribute::value(this);
          interpolate((QList *)param_6,iVar5 + -1,(QString *)&local_20,dVar15);
          FUN_0021a56c((QString *)&local_20);
        }
      }
      else {
        local_28 = &QListData::shared_null;
        local_40 = (undefined8 *)CONCAT44(local_40._4_4_,local_74);
        local_38 = *(undefined8 *)param_3;
        uStack_30 = *(undefined8 *)(param_3 + 8);
        FUN_0025d998(&local_28,lVar14 + 0x98);
        (**(code **)(*plVar9 + 0x60))(plVar9,aQStack_70,&local_40);
        local_20 = 0.0;
        local_18 = 1.0;
        local_10 = 0;
        local_8 = &QHashData::shared_null;
        local_10 = QPainterPath::length();
        FUN_0025dde8(param_6,(QString *)&local_20);
        local_74 = local_74 + 1;
        FUN_0025cfb4(&local_8);
        FUN_0025d074(&local_28);
      }
    }
    iVar5 = FUN_00229c8c(param_6);
    lVar10 = FUN_0025d148(param_6,iVar5 + -1);
    for (iVar5 = 0; iVar4 = FUN_00229c8c(param_4), iVar5 < iVar4; iVar5 = iVar5 + 1) {
      uVar6 = FUN_00229cc4(param_4,iVar5);
      cVar2 = FUN_0025d6d8(lVar10 + 0x18,uVar6);
      if (cVar2 == '\0') {
        pQVar12 = (QString *)FUN_00229cc4(param_4,iVar5);
        endpoint((QList *)param_6,pQVar12);
      }
    }
    if ((cVar1 != '\0') && (cVar2 = FUN_0025d6d8(lVar10 + 0x18,(QString *)&local_68), cVar2 == '\0')
       ) {
      lVar10 = FUN_0025dcfc(lVar14 + 0x88);
      puVar7 = (undefined8 *)FUN_0025d880(lVar10 + 0x18,(QString *)&local_68);
      *puVar7 = 0x3ff0000000000000;
      iVar5 = FUN_00229c8c(lVar14 + 0x88);
      interpolate((QQuickPath *)param_1,iVar5 + -1,(QString *)&local_68,1.0);
    }
    dVar15 = (double)QPainterPath::length();
    dVar21 = 0.0;
    dVar20 = 0.0;
    for (iVar5 = 0; iVar4 = FUN_00229c8c(param_6), iVar5 < iVar4; iVar5 = iVar5 + 1) {
      lVar14 = FUN_0025d148(param_6,iVar5);
      lVar14 = lVar14 + 0x18;
      cVar2 = FUN_0025d6d8(lVar14,(QString *)&local_68);
      if (cVar2 == '\0') {
        lVar14 = FUN_0025dc9c(param_6,iVar5);
        *(double *)(lVar14 + 0x10) = *(double *)(lVar14 + 0x10) / dVar15;
        lVar14 = FUN_0025d148(param_6,iVar5);
        puVar7 = (undefined8 *)FUN_0025dc9c(param_6,iVar5);
        *puVar7 = *(undefined8 *)(lVar14 + 0x10);
      }
      else {
        if (0 < iVar5) {
          lVar10 = FUN_0025dc9c(param_6,iVar5);
          dVar17 = *(double *)(lVar10 + 0x10);
          dVar16 = (double)FUN_0025d70c(lVar14,(QString *)&local_68);
          lVar10 = FUN_0025dc9c(param_6,iVar5);
          *(double *)(lVar10 + 8) = (dVar17 / dVar15 - dVar21) / (dVar16 - dVar20);
        }
        lVar10 = FUN_0025dc9c(param_6,iVar5);
        *(double *)(lVar10 + 0x10) = *(double *)(lVar10 + 0x10) / dVar15;
        puVar7 = (undefined8 *)FUN_0025dc9c(param_6,iVar5);
        uVar6 = FUN_0025d70c(lVar14,(QString *)&local_68);
        *puVar7 = uVar6;
        pdVar13 = (double *)FUN_0025d148(param_6,iVar5);
        dVar20 = *pdVar13;
        dVar21 = pdVar13[2];
      }
    }
    if (in_x6 != 0) {
      dVar20 = (double)QPainterPath::currentPosition();
      if ((dVar15 <= 0.0) || (dVar19 != dVar20)) {
        bVar3 = false;
      }
      else {
        bVar3 = dVar18 == in_d1;
      }
      *(bool *)in_x6 = bVar3;
    }
    *(double *)param_5 = dVar15;
    QPainterPath::QPainterPath(in_x8,aQStack_70);
    FUN_0021a56c((QString *)&local_68);
    FUN_0025cfb4(&local_48);
    QPainterPath::~QPainterPath(aQStack_70);
  }
  return;
}

