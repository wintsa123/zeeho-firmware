// 功能：功能未能确认；可见对 QString::QString、QString::append 的调用。
// rea decompile_all
// name: FUN_00235954
// address: 0x235954
// body: available
// range: 0x235954-0x235ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00235954(long param_1,undefined8 *param_2,long *param_3,CompilationUnit *param_4)

{
  ushort uVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  undefined8 *puVar6;
  QObject *pQVar7;
  QQmlBoundSignalExpression *this;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  Function *pFVar12;
  QObject *pQVar13;
  size_t __n;
  QQmlContextData *pQVar14;
  uint uVar15;
  uint uVar16;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined4 local_38;
  undefined8 *local_30;
  CompilationUnit *local_28;
  undefined4 local_20;
  undefined8 *local_18;
  QUrl aQStack_10 [8];
  uint local_8;
  uint uStack_4;
  
  pQVar13 = *(QObject **)(param_1 + 8);
  uVar15 = *(uint *)param_4;
  lVar11 = *(long *)(*param_3 + 0x28);
  if (uVar15 < *(uint *)(lVar11 + 0x70)) {
    puVar6 = (undefined8 *)
             (lVar11 + (ulong)*(uint *)(lVar11 + (ulong)*(uint *)(lVar11 + 0x74) +
                                                 (long)(int)uVar15 * 4));
    if (*(int *)((long)puVar6 + 4) == 0) {
      local_30 = &QArrayData::shared_null;
    }
    else if ((*(uint *)(lVar11 + 0x6c) >> 1 & 1) == 0) {
      QString::QString((QString *)&local_30,(QChar *)(puVar6 + 3),*(int *)((long)puVar6 + 4));
    }
    else {
      local_30 = puVar6;
    }
  }
  else {
    lVar10 = *(long *)(*param_3 + 0xf0);
    local_30 = *(undefined8 **)
                (lVar10 + ((long)*(int *)(lVar10 + 8) +
                          (long)(int)(uVar15 - *(uint *)(lVar11 + 0x70))) * 8 + 0x10);
    FUN_0021a4f0();
  }
  local_50 = (undefined8 *)*param_2;
  FUN_0021a4f0();
  QString::append((QString *)&local_50);
  FUN_0021a56c((QString *)&local_30);
  if (*(ushort *)(param_4 + 6) - 8 < 2) {
    QString::QString((QString *)&local_30,*(int *)((long)local_50 + 4) + 1,0);
    __n = (long)*(int *)((long)local_50 + 4) * 2;
    pvVar5 = memcpy((void *)((long)local_30 + local_30[2]),(void *)((long)local_50 + local_50[2]),
                    __n);
    iVar4 = *(int *)(param_4 + 8);
    *(undefined2 *)((long)pvVar5 + __n) = 0x2e;
    lVar10 = *(long *)(*param_3 + 0x30);
    lVar10 = lVar10 + (ulong)*(uint *)(lVar10 + (ulong)*(uint *)(lVar10 + 0xc) + (long)iVar4 * 4);
    lVar11 = lVar10 + (ulong)*(uint *)(lVar10 + 0x30);
    for (uVar15 = 0; uVar15 < *(ushort *)(lVar10 + 0x2e); uVar15 = uVar15 + 1) {
      FUN_00235954(param_1,(QString *)&local_30,param_3,lVar11);
      lVar11 = lVar11 + 0x18;
    }
    FUN_0021a56c((QString *)&local_30);
    goto LAB_00235c4c;
  }
  if (((2 < *(int *)((long)local_50 + 4)) &&
      (lVar11 = local_50[2], *(short *)((long)local_50 + lVar11) == 0x6f)) &&
     (*(short *)((long)local_50 + lVar11 + 2) == 0x6e)) {
    uVar1 = *(ushort *)((long)local_50 + lVar11 + 4);
    if ((uVar1 - 0x41 < 0x1a) ||
       ((0x7f < uVar1 && (iVar4 = QChar::category((uint)uVar1), iVar4 == 0xe)))) {
      FUN_002357ec((QString *)&local_30,param_1,(QString *)&local_50);
      cVar3 = QQmlProperty::isSignalProperty();
      if (cVar3 != '\0') {
        puVar6 = operator_new(0x28);
        *puVar6 = &PTR_FUN_004275e8;
        QQmlProperty::QQmlProperty((QQmlProperty *)(puVar6 + 1));
        puVar6[2] = 0;
        puVar6[3] = 0;
        puVar6[4] = 0;
        QQmlProperty::operator=((QQmlProperty *)(puVar6 + 1),(QQmlProperty *)&local_30);
        pQVar7 = (QObject *)FUN_002375c8(param_1 + 0x78);
        iVar4 = QQmlPropertyPrivate::signalIndex();
        lVar11 = QtQml::qmlContext(pQVar13);
        pQVar14 = *(QQmlContextData **)(*(long *)(lVar11 + 8) + 0x70);
        pQVar13 = (QObject *)FUN_002375c8(param_1 + 0x78);
        pFVar12 = *(Function **)
                   (*(long *)(*param_3 + 0x60) +
                   *(long *)(*(long *)(*param_3 + 0x60) + 0x10) + (long)*(int *)(param_4 + 8) * 8);
        this = operator_new(0x68);
        QQmlBoundSignalExpression::QQmlBoundSignalExpression
                  (this,pQVar7,iVar4,pQVar14,pQVar13,pFVar12,(ExecutionContext *)0x0);
        QQmlBoundSignalExpressionPointer::take((QQmlBoundSignalExpression *)(puVar6 + 2));
        cVar3 = FUN_00229bf8(*(undefined8 *)(param_1 + 0xb0));
        if (cVar3 == '\0') {
          puVar8 = (undefined8 *)QListData::append();
        }
        else {
          puVar8 = (undefined8 *)FUN_002375ec(param_1 + 0xb0,0x7fffffff,1);
        }
        *puVar8 = puVar6;
        QQmlProperty::~QQmlProperty((QQmlProperty *)&local_30);
        goto LAB_00235c4c;
      }
      QQmlProperty::~QQmlProperty((QQmlProperty *)&local_30);
    }
  }
  sVar2 = *(short *)(param_4 + 6);
  if ((sVar2 == 6) || (cVar3 = FUN_00236f80(param_4), cVar3 != '\0')) {
    QUrl::QUrl((QUrl *)&local_48);
    lVar11 = *(long *)(pQVar13 + 8);
    if (((*(byte *)(lVar11 + 0x20) & 0xc) == 0) &&
       ((lVar11 = *(long *)(lVar11 + 0x60), lVar11 != 0 && (*(long *)(lVar11 + 0x28) != 0)))) {
      QQmlContextData::url();
      cVar3 = QUrl::isEmpty();
      QUrl::~QUrl((QUrl *)&local_30);
      if (cVar3 != '\0') goto LAB_00235d20;
      QQmlContextData::url();
      puVar6 = local_48;
      local_48 = local_30;
      local_30 = puVar6;
      QUrl::~QUrl((QUrl *)&local_30);
      uVar16 = (uint)*(ushort *)(lVar11 + 0x58);
      uVar15 = (uint)*(ushort *)(lVar11 + 0x5a);
    }
    else {
LAB_00235d20:
      uVar15 = 0xffffffff;
      uVar16 = 0xffffffff;
    }
    local_40 = &QArrayData::shared_null;
    cVar3 = FUN_00236f80(param_4);
    if (cVar3 == '\0') {
      QV4::CompiledData::Binding::valueAsString(param_4);
      puVar6 = local_40;
      local_40 = local_30;
      local_30 = puVar6;
      FUN_0021a56c((QString *)&local_30);
      local_20 = *(undefined4 *)(param_4 + 8);
    }
    else {
      local_20 = 0xffffffff;
    }
    local_30 = local_50;
    FUN_0021a4f0();
    local_18 = local_40;
    local_28 = param_4;
    FUN_0021a4f0();
    QUrl::QUrl(aQStack_10,(QUrl *)&local_48);
    local_8 = uVar16;
    uStack_4 = uVar15;
    cVar3 = FUN_00229bf8(*(undefined8 *)(param_1 + 0xa8));
    if (cVar3 == '\0') {
      uVar9 = QListData::append();
    }
    else {
      uVar9 = FUN_002376cc(param_1 + 0xa8,0x7fffffff,1);
    }
    FUN_00234ff0(uVar9,(QString *)&local_30);
    FUN_00236fb4((QString *)&local_30);
    FUN_0021a56c((Private *)&local_40);
    QUrl::~QUrl((QUrl *)&local_48);
    goto LAB_00235c4c;
  }
  local_40 = (undefined8 *)0x0;
  local_38 = 0x80000000;
  switch(sVar2) {
  case 1:
    QVariant::QVariant((QVariant *)&local_30,(bool)param_4[8]);
    goto LAB_00235ec0;
  case 2:
    QVariant::QVariant((QVariant *)&local_30,
                       (double)(*(ulong *)(*(long *)(*param_3 + 8) +
                                          (ulong)*(uint *)(param_4 + 8) * 8) ^ 0xfffc000000000000));
LAB_00235ec0:
    std::swap<QVariant::Private>((Private *)&local_40,(Private *)&local_30);
    QVariant::~QVariant((QVariant *)&local_30);
    break;
  case 3:
  case 4:
  case 5:
  case 6:
    QV4::CompiledData::Binding::valueAsString(param_4);
    QVariant::QVariant((QVariant *)&local_30,(QString *)&local_48);
    std::swap<QVariant::Private>((Private *)&local_40,(Private *)&local_30);
    QVariant::~QVariant((QVariant *)&local_30);
    FUN_0021a56c((QString *)&local_48);
  }
  local_30 = local_50;
  FUN_0021a4f0();
  QVariant::QVariant((QVariant *)&local_28,(QVariant *)&local_40);
  FUN_00237578(param_1 + 0xa0,(QString *)&local_30);
  FUN_00236fe4((QString *)&local_30);
  QVariant::~QVariant((QVariant *)&local_40);
LAB_00235c4c:
  FUN_0021a56c((QString *)&local_50);
  return;
}

