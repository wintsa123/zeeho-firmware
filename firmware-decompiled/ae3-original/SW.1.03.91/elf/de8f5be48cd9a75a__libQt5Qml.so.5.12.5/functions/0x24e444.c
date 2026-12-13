// 功能：功能未能确认；可见对 QString::QString、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_0024e444
// address: 0x24e444
// body: available
// range: 0x24e444-0x24ea03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0024e444(long *param_1,ExecutionEngine *param_2)

{
  ulong *puVar1;
  char cVar2;
  int iVar3;
  String *pSVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  uint *puVar9;
  ulong uVar10;
  Object *pOVar11;
  String *pSVar12;
  ulong *puVar13;
  QObject *pQVar14;
  long *plVar15;
  uint uVar16;
  Object *this;
  uint uVar17;
  Value *pVVar18;
  code *pcVar19;
  double dVar20;
  QObject *local_30;
  ulong *local_28;
  ExecutionEngine *local_20;
  undefined8 uStack_18;
  undefined8 *local_10 [2];
  
  puVar9 = (uint *)*param_1;
  uVar16 = *puVar9;
  *param_1 = (long)(puVar9 + 1);
  uStack_18 = *(undefined8 *)(param_2 + 8);
  local_20 = param_2;
  switch(uVar16 >> 0x18) {
  case 1:
    uVar10 = 0x2800000000000;
    break;
  case 2:
    uVar10 = 0x3000000000001;
    break;
  case 3:
    uVar10 = 0x3000000000000;
    break;
  case 4:
    QString::QString((QString *)local_10,(QChar *)(puVar9 + 1),uVar16 & 0xffffff);
    *param_1 = *param_1 + ((ulong)(uVar16 & 0xffffff) * 2 + 3 & 0xfffffffffffffffc);
    uVar10 = QV4::ExecutionEngine::newString(param_2,(QString *)local_10);
    goto LAB_0024e52c;
  default:
    uVar10 = 0;
    break;
  case 6:
    uVar10 = QV4::ExecutionEngine::newArrayObject(param_2,0);
    puVar13 = *(ulong **)(local_20 + 8);
    *(ulong **)(local_20 + 8) = puVar13 + 1;
    *puVar13 = uVar10;
    FUN_00223574(local_10);
    for (uVar10 = 0; (uint)uVar10 < (uVar16 & 0xffffff); uVar10 = uVar10 + 1) {
      uVar5 = FUN_0024e444(param_1,param_2);
      *local_10[0] = uVar5;
      (**(code **)(*(long *)(*(long *)*puVar13 + 0x10) + 0x40))
                (puVar13,uVar10 | 0x3800000000000,local_10[0],puVar13);
    }
    goto LAB_0024e6b0;
  case 7:
    uVar10 = QV4::ExecutionEngine::newObject(param_2);
    puVar13 = *(ulong **)(local_20 + 8);
    *(ulong **)(local_20 + 8) = puVar13 + 1;
    *puVar13 = uVar10;
    FUN_00223574(&local_30,&local_20);
    pSVar12 = *(String **)(local_20 + 8);
    *(String **)(local_20 + 8) = pSVar12 + 8;
    *(undefined8 *)pSVar12 = 0;
    FUN_00223574(&local_28,&local_20);
    for (uVar17 = 0; uVar17 != (uVar16 & 0xffffff); uVar17 = uVar17 + 1) {
      uVar5 = FUN_0024e444(param_1,param_2);
      *(undefined8 *)local_30 = uVar5;
      uVar10 = FUN_0024e444(param_1,param_2);
      *local_28 = uVar10;
      local_10[0] = *(undefined8 **)local_30;
      pSVar4 = QV4::Value::as<QV4::String>((Value *)local_10);
      if (pSVar4 == (String *)0x0) {
        lVar6 = 0;
      }
      else {
        lVar6 = *(long *)pSVar4;
      }
      *(long *)pSVar12 = lVar6;
      cVar2 = FUN_001c05cc(pSVar12);
      puVar1 = local_28;
      if (cVar2 == '\0') {
                    /* WARNING: Does not return */
        pcVar19 = (code *)SoftwareBreakpoint(1000,0x24ea04);
        (*pcVar19)();
      }
      pcVar19 = *(code **)(*(long *)(*(long *)*puVar13 + 0x10) + 0x40);
      if (*(long *)(lVar6 + 0x10) == 0) {
        QV4::String::createPropertyKeyImpl(pSVar12);
      }
      (*pcVar19)(puVar13,*(undefined8 *)(*(long *)pSVar12 + 0x10),puVar1,puVar13);
    }
LAB_0024e6b0:
    uVar10 = *puVar13;
    break;
  case 8:
    uVar16 = puVar9[1];
    *param_1 = (long)(puVar9 + 2);
    uVar10 = (ulong)uVar16 | 0x3800000000000;
    break;
  case 9:
    uVar16 = puVar9[1];
    *param_1 = (long)(puVar9 + 2);
    uVar10 = FUN_00212598(uVar16);
    break;
  case 10:
    dVar20 = *(double *)(puVar9 + 1);
    *param_1 = (long)(puVar9 + 3);
    if (NAN(dVar20)) {
      dVar20 = NAN;
    }
    uVar10 = (ulong)dVar20 ^ 0xfffc000000000000;
    break;
  case 0xb:
    dVar20 = *(double *)(puVar9 + 1);
    *param_1 = (long)(puVar9 + 3);
    if (NAN(dVar20)) {
      dVar20 = NAN;
    }
    local_10[0] = (undefined8 *)((ulong)dVar20 ^ 0xfffc000000000000);
    uVar10 = QV4::ExecutionEngine::newDateObject(param_2,(Value *)local_10);
    break;
  case 0xc:
    uVar16 = puVar9[1];
    *param_1 = (long)(puVar9 + 2);
    QString::QString((QString *)local_10,(QChar *)(puVar9 + 2),uVar16 - 1);
    *param_1 = *param_1 + ((ulong)uVar16 * 2 + 3 & 0xfffffffffffffffc);
    uVar10 = QV4::ExecutionEngine::newRegExpObject((QString *)param_2,(int)(QString *)local_10);
LAB_0024e52c:
    FUN_001be5ec(local_10);
    break;
  case 0xd:
    pQVar14 = *(QObject **)(puVar9 + 1);
    *param_1 = (long)(puVar9 + 3);
    uVar10 = QV4::QObjectWrapper::wrap(param_2,pQVar14);
    pOVar11 = *(Object **)(local_20 + 8);
    *(Object **)(local_20 + 8) = pOVar11 + 8;
    *(ulong *)pOVar11 = uVar10;
    local_30 = pQVar14;
    if (pQVar14 != (QObject *)0x0) {
      FUN_00348820(pQVar14);
    }
    iVar3 = FUN_0024f0c4();
    QVariant::QVariant((QVariant *)local_10,iVar3,&local_30,0);
    uVar5 = QV4::ExecutionEngine::fromVariant(local_20,(QVariant *)local_10);
    pVVar18 = *(Value **)(local_20 + 8);
    *(Value **)(local_20 + 8) = pVVar18 + 8;
    *(undefined8 *)pVVar18 = uVar5;
    local_28 = (ulong *)&DAT_0038dff8;
    uVar5 = QV4::ExecutionEngine::newString(param_2,(QString *)&local_28);
    pSVar12 = *(String **)(local_20 + 8);
    *(String **)(local_20 + 8) = pSVar12 + 8;
    *(undefined8 *)pSVar12 = uVar5;
    FUN_001be5ec((QString *)&local_28);
    cVar2 = FUN_001c05cc(pOVar11);
    if (cVar2 == '\0') {
      this = (Object *)0x0;
    }
    else {
      cVar2 = FUN_00212538(pOVar11);
      this = pOVar11;
      if (cVar2 == '\0') {
        this = (Object *)0x0;
      }
    }
    cVar2 = FUN_001c05cc(pSVar12);
    if (cVar2 == '\0') {
      pSVar12 = (String *)0x0;
    }
    QV4::Object::defineReadonlyProperty(this,pSVar12,pVVar18);
    FUN_00348838(pQVar14);
    FUN_00348814(pQVar14,param_2);
    uVar10 = *(ulong *)pOVar11;
    QVariant::~QVariant((QVariant *)local_10);
    if (local_30 != (QObject *)0x0) {
      FUN_00348838();
    }
    break;
  case 0xe:
    FUN_00223574(&local_28,&local_20);
    local_30 = (QObject *)((ulong)local_30 & 0xffffffffffffff00);
    uVar10 = FUN_0024e444(param_1,param_2);
    uVar17 = (uVar16 & 0xffffff) - 1;
    *local_28 = uVar10;
    lVar6 = QV4::ExecutionEngine::newArrayObject(param_2,0);
    plVar15 = *(long **)(local_20 + 8);
    *(long **)(local_20 + 8) = plVar15 + 1;
    *plVar15 = lVar6;
    QV4::ArrayData::realloc(plVar15,0,uVar17,0);
    for (uVar16 = 0; uVar16 < uVar17; uVar16 = uVar16 + 1) {
      uVar7 = FUN_0024e444(param_1,param_2);
      *local_28 = uVar7;
      (**(code **)(*(long *)(**(long **)(*plVar15 + 0x10) + 0x10) + 0xd8))(plVar15,uVar16);
    }
    if (*(char *)(*(long *)(*(long *)*plVar15 + 0x10) + 0x13) == '\x04') {
      lVar6 = FUN_00212598(uVar17);
      plVar8 = (long *)*plVar15;
      if (*(short *)(*(long *)(*plVar8 + 0x10) + 10) == 0) {
        *(long *)(plVar8[1] + 0x10) = lVar6;
      }
      else {
        plVar8[*(ushort *)(*(long *)(*plVar8 + 0x10) + 8)] = lVar6;
      }
    }
    FUN_00272e28((QVariant *)local_10,plVar15,uVar10 & 0xffffffff,&local_30);
    uVar10 = FUN_002711b0(param_2,(QVariant *)local_10,&local_30);
    QVariant::~QVariant((QVariant *)local_10);
  }
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar10;
}

