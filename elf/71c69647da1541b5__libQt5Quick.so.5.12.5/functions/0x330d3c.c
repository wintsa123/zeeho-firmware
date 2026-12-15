// 功能：功能未能确认；可见对 QMetaObject::cast、memcpy 的调用。
// rea decompile_all
// name: FUN_00330d3c
// address: 0x330d3c
// body: available
// range: 0x330d3c-0x331337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00330d3c(QQuickAbstractAnimation *param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  Node *pNVar8;
  QAbstractAnimationJob *pQVar9;
  undefined8 *puVar10;
  QQuickPath *pQVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  ulong unaff_x27;
  ulong unaff_x28;
  double dVar15;
  long lVar16;
  double dVar17;
  double dVar18;
  long local_138;
  double local_130;
  double dStack_128;
  undefined8 local_120;
  double dStack_118;
  undefined1 auStack_110 [8];
  undefined8 local_108;
  QPainterPath aQStack_100 [8];
  QQuickCachedBezier aQStack_f8 [104];
  double local_90;
  QList aQStack_88 [8];
  undefined8 local_80;
  char local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_75;
  undefined8 local_70;
  undefined8 local_68;
  double local_60;
  undefined1 local_58;
  undefined8 local_50;
  undefined4 local_48;
  double local_40;
  double dStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 local_20;
  undefined8 local_18;
  undefined1 local_10;
  long local_8;
  
  lVar14 = *(long *)(param_1 + 8);
  local_138 = *(long *)(lVar14 + 0xa0);
  if (local_138 == 0) {
    local_138 = QMetaObject::cast((QObject *)QQuickItem::staticMetaObject);
  }
  puVar10 = (undefined8 *)(lVar14 + 0xf0);
  FUN_00331b10(auStack_110);
  plVar7 = (long *)FUN_00331e38(puVar10,&local_138,0);
  bVar1 = *plVar7 != *(long *)(lVar14 + 0xf0);
  if (bVar1) {
    plVar7 = (long *)FUN_00331e74(puVar10,&local_138);
    lVar12 = *(long *)(*plVar7 + 0x78);
    local_108 = *(undefined8 *)(lVar12 + 8);
    QPainterPath::operator=(aQStack_100,(QPainterPath *)(lVar12 + 0x10));
    memcpy(aQStack_f8,(void *)(lVar12 + 0x18),0x61);
    local_90 = *(double *)(lVar12 + 0x80);
    FUN_00332074(aQStack_88,lVar12 + 0x88);
    local_80 = *(undefined8 *)(lVar12 + 0x90);
    local_70 = *(undefined8 *)(lVar12 + 0xa0);
    local_78 = *(char *)(lVar12 + 0x98);
    local_77 = *(undefined1 *)(lVar12 + 0x99);
    local_76 = *(undefined1 *)(lVar12 + 0x9a);
    local_75 = *(undefined1 *)(lVar12 + 0x9b);
    local_68 = *(undefined8 *)(lVar12 + 0xa8);
    local_58 = *(undefined1 *)(lVar12 + 0xb8);
    local_60 = *(double *)(lVar12 + 0xb0);
    local_48 = *(undefined4 *)(lVar12 + 200);
    local_50 = *(undefined8 *)(lVar12 + 0xc0);
    local_40 = *(double *)(lVar12 + 0xd0);
    dStack_38 = *(double *)(lVar12 + 0xd8);
    local_30 = *(undefined8 *)(lVar12 + 0xe0);
    local_20 = *(undefined1 *)(lVar12 + 0xf0);
    local_28 = *(undefined8 *)(lVar12 + 0xe8);
    local_18 = *(undefined8 *)(lVar12 + 0xf8);
    local_10 = *(undefined1 *)(lVar12 + 0x100);
    local_8 = *(long *)(lVar12 + 0x108);
  }
  pNVar8 = (Node *)FUN_00331d98(puVar10);
  while (FUN_00331d14(puVar10), (Node *)*puVar10 != pNVar8) {
    if (*(int *)(*(long *)(pNVar8 + 0x18) + 0x24) == 0) {
      *(undefined8 *)(*(long *)(pNVar8 + 0x18) + 0x98) = 0;
      pNVar8 = (Node *)FUN_003320c8(puVar10,pNVar8);
    }
    else {
      pNVar8 = (Node *)QHashData::nextNode(pNVar8);
    }
  }
  plVar7 = operator_new(0x110);
  FUN_00331b10();
  pQVar9 = operator_new(0xa0);
  FUN_00225a24();
  *(undefined ***)pQVar9 = &PTR_FUN_004393d8;
  *(long *)(pQVar9 + 0x98) = lVar14;
  puVar10 = (undefined8 *)FUN_00331e74(puVar10,&local_138);
  *puVar10 = pQVar9;
  *(undefined4 *)(plVar7 + 0x19) = *(undefined4 *)(lVar14 + 0xa8);
  lVar12 = *(long *)(lVar14 + 0xb8);
  plVar7[0x1a] = *(long *)(lVar14 + 0xb0);
  plVar7[0x1b] = lVar12;
  iVar6 = *(int *)(lVar14 + 0xe0);
  if (iVar6 == 0) {
    dVar15 = 0.0;
  }
  else {
    dVar15 = *(double *)(lVar14 + 0xc0) / (double)iVar6;
  }
  plVar7[0x1c] = (long)dVar15;
  if (iVar6 == 0) {
    dVar15 = 0.0;
  }
  else {
    dVar15 = *(double *)(lVar14 + 200) / (double)iVar6;
  }
  *(undefined1 *)(plVar7 + 0x1e) = *(undefined1 *)(lVar14 + 0xd0);
  plVar7[0x1d] = (long)dVar15;
  lVar12 = *(long *)(lVar14 + 0xd8);
  *(bool *)(plVar7 + 0x13) = param_4 == 1;
  pQVar11 = *(QQuickPath **)(lVar14 + 0x98);
  *(undefined1 *)((long)plVar7 + 0x99) = 0;
  plVar7[0x1f] = lVar12;
  if ((pQVar11 == (QQuickPath *)0x0) || (cVar2 = QQuickPath::hasStartX(pQVar11), cVar2 == '\0')) {
    uVar3 = 0;
  }
  else {
    uVar3 = QQuickPath::hasStartY(*(QQuickPath **)(lVar14 + 0x98));
  }
  *(undefined1 *)((long)plVar7 + 0x9a) = uVar3;
  *(bool *)((long)plVar7 + 0x9b) = *(long *)(lVar14 + 0x98) != 0;
  iVar4 = FUN_00229c8c(param_3);
  for (iVar6 = 0; iVar5 = FUN_00229c8c(param_2), lVar12 = local_138, iVar6 < iVar5;
      iVar6 = iVar6 + 1) {
    lVar12 = FUN_0022a638(param_2,iVar6);
    if (*(long *)(lVar12 + 0x40) == 0) {
      if (*(long *)(lVar12 + 0x48) == local_138) {
        QQmlProperty::name();
        unaff_x28 = unaff_x28 & 0xffffffff00000000 | 1;
        cVar2 = QString::operator==((QString *)&local_120,unaff_x28,"x");
        FUN_0021a56c((QString *)&local_120);
        if (cVar2 != '\0') {
          lVar16 = QVariant::toReal((bool *)(lVar12 + 0x20));
          plVar7[0x14] = lVar16;
          FUN_0022b380(param_3,lVar12 + 8);
          QVariant::operator=((QVariant *)(lVar12 + 0x10),(QVariant *)(lVar12 + 0x20));
        }
      }
      if (*(long *)(lVar12 + 0x48) == local_138) {
        QQmlProperty::name();
        unaff_x27 = unaff_x27 & 0xffffffff00000000 | 1;
        cVar2 = QString::operator==((QString *)&local_120,unaff_x27,"y");
        FUN_0021a56c((QString *)&local_120);
        if (cVar2 != '\0') {
          lVar16 = QVariant::toReal((bool *)(lVar12 + 0x20));
          plVar7[0x15] = lVar16;
          FUN_0022b380(param_3,lVar12 + 8);
          QVariant::operator=((QVariant *)(lVar12 + 0x10),(QVariant *)(lVar12 + 0x20));
        }
      }
    }
  }
  if (((local_138 == 0) || (pQVar11 = *(QQuickPath **)(lVar14 + 0x98), pQVar11 == (QQuickPath *)0x0)
      ) || ((iVar6 = FUN_00229c8c(param_3), iVar6 <= iVar4 &&
            (*(char *)((long)plVar7 + 0x9b) == '\0')))) {
    *(undefined8 *)(pQVar9 + 0x80) = 0;
    FUN_00225a64(pQVar9,0);
    (**(code **)(*(long *)pQVar9 + 8))(pQVar9);
    uVar13 = 0;
    (**(code **)(*plVar7 + 8))(plVar7);
  }
  else {
    plVar7[1] = (long)pQVar11;
    plVar7[0x12] = lVar12;
    QQuickPath::invalidateSequentialHistory(pQVar11);
    if (bVar1) {
      *(undefined1 *)(plVar7 + 0x20) = local_10;
      plVar7[0x21] = local_8;
      if ((((((char)plVar7[0x13] != '\0') || (local_78 != '\0')) && (0.0 < local_60)) &&
          ((dVar15 = 1.0, local_60 < 1.0 && (*(char *)((long)plVar7 + 0x9a) == '\0')))) &&
         (*(char *)((long)plVar7 + 0x9b) == '\0')) {
        cVar2 = QPainterPath::isEmpty();
        if (cVar2 == '\0') {
          dVar17 = (double)QQuickPath::sequentialPointAt
                                     (aQStack_100,&local_90,aQStack_88,aQStack_f8,local_60,
                                      (double *)0x0);
          dVar18 = dVar15;
          local_130 = dVar17;
          dStack_128 = dVar15;
          cVar2 = FUN_002cebd4(&local_40);
          dStack_118 = dVar18;
          if (cVar2 == '\0') {
            local_130 = dVar17 - local_40;
            dStack_128 = dVar15 - dStack_38;
            dStack_118 = dStack_38;
          }
          local_120 = QQuickItem::position((QQuickItem *)plVar7[0x12]);
          cVar2 = FUN_0025cc28(&local_130,&local_120);
          if (cVar2 != '\0') {
            QPainterPath::operator=((QPainterPath *)(plVar7 + 2),aQStack_100);
            *(undefined1 *)(plVar7 + 0xf) = 0;
            *(undefined1 *)((long)plVar7 + 0x99) = 1;
            *(undefined1 *)((long)plVar7 + 0x9a) = 1;
            *(undefined1 *)((long)plVar7 + 0x9b) = 1;
            plVar7[0x18] = (long)local_60;
            *(undefined1 *)(plVar7 + 0x17) = 0;
            *(undefined1 *)(plVar7 + 0x20) = local_10;
            plVar7[0x21] = local_8;
            plVar7[0x10] = (long)local_90;
            FUN_00332074(plVar7 + 0x11,aQStack_88);
          }
        }
      }
    }
    *(long *)(pQVar9 + 0x80) = (long)plVar7 + 0x99;
    FUN_00225a64(pQVar9,plVar7);
    *(undefined4 *)(pQVar9 + 0x88) = *(undefined4 *)(lVar14 + 0xe0);
    FUN_003319dc(pQVar9 + 0x90,lVar14 + 0xe8);
    uVar13 = QQuickAbstractAnimation::initInstance(param_1,pQVar9);
  }
  FUN_00331c10(auStack_110);
  return uVar13;
}

