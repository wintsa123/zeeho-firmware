// 功能：功能未能确认；可见对 QMessageLogger::warning、QDebug 的调用。
// rea decompile_all
// name: FUN_0034dc54
// address: 0x34dc54
// body: available
// range: 0x34dc54-0x34e11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0034dc54(long param_1,undefined4 param_2,int param_3,int param_4)

{
  long *plVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  QQmlContext *pQVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  QQmlComponent *this;
  long lVar12;
  QQmlIncubator *this_00;
  QQmlContextData *this_01;
  undefined4 *puVar13;
  long lVar14;
  code *pcVar15;
  long *plVar16;
  Connection aCStack_a8 [8];
  code *local_a0;
  undefined8 uStack_98;
  long local_90;
  int local_88;
  undefined4 local_78 [12];
  undefined1 *local_48;
  undefined8 local_40;
  undefined8 local_38;
  char *local_30;
  
  lVar10 = param_1 + 0xe0;
  if (((*(long *)(param_1 + 0x1b0) == 0) || (param_3 < 0)) ||
     (iVar4 = FUN_001baa10(lVar10), iVar4 <= param_3)) {
    local_48 = (undefined1 *)0x2;
    local_40 = 0;
    local_38 = 0;
    local_30 = "default";
    QMessageLogger::warning();
    uVar6 = FUN_001b8980((QDebug *)&local_90,"DelegateModel::item: index out range");
    uVar6 = FUN_001bd254(uVar6,param_3);
    uVar3 = FUN_001baa10(lVar10,param_2);
    FUN_001bd254(uVar6,uVar3);
    QDebug::~QDebug((QDebug *)&local_90);
    return 0;
  }
  lVar14 = param_1 + 0x1e8;
  lVar7 = FUN_001c2f98(lVar14);
  if (lVar7 == 0) {
    return 0;
  }
  pQVar8 = (QQmlContext *)FUN_001c2f98(lVar14);
  cVar2 = QQmlContext::isValid(pQVar8);
  if (cVar2 == '\0') {
    return 0;
  }
  FUN_001baa1c(&local_90,lVar10,param_2,param_3);
  lVar7 = local_90;
  if ((*(uint *)(local_90 + 0x20) & 1) != 0) {
    puVar9 = (undefined8 *)FUN_001c02cc(param_1 + 0x208,local_78[0]);
    plVar16 = (long *)*puVar9;
    if (plVar16 != (long *)0x0) goto LAB_0034ddb4;
  }
  plVar16 = (long *)FUN_003549b4(param_1 + 0x88,*(undefined8 *)(param_1 + 0x1e0),
                                 local_88 + *(int *)(lVar7 + 0x18));
  if (plVar16 == (long *)0x0) {
    return 0;
  }
  *(undefined4 *)((long)plVar16 + 100) = *(undefined4 *)(local_90 + 0x20);
  FUN_001bd27c(&local_48,&local_90);
  FUN_0034bc24(param_1,plVar16,&local_48);
LAB_0034ddb4:
  plVar1 = plVar16 + 5;
  *(int *)(plVar16 + 0xc) = (int)plVar16[0xc] + 1;
  *(int *)((long)plVar16 + 0x5c) = *(int *)((long)plVar16 + 0x5c) + 1;
  if ((QQmlIncubator *)plVar16[9] == (QQmlIncubator *)0x0) {
    lVar7 = FUN_001c2f98(plVar1);
    if (lVar7 == 0) {
      plVar11 = *(long **)(param_1 + 0x1d0);
      if (plVar11 == (long *)0x0) {
        this = *(QQmlComponent **)(param_1 + 0x1b0);
      }
      else {
        do {
          this = (QQmlComponent *)(**(code **)(*plVar11 + 0x78))(plVar11,param_1 + 0x88,param_3,0);
          plVar11 = (long *)QMetaObject::cast((QObject *)
                                              &QQmlAbstractDelegateComponent::staticMetaObject);
        } while (plVar11 != (long *)0x0);
        if (this == (QQmlComponent *)0x0) {
          return 0;
        }
      }
      lVar12 = QQmlComponent::creationContext(this);
      *(int *)(plVar16 + 0xc) = (int)plVar16[0xc] + 1;
      this_00 = operator_new(0x50);
      QQmlIncubator::QQmlIncubator(this_00,param_4);
      *(undefined ***)this_00 = &PTR_FUN_003e82a0;
      *(long *)(this_00 + 0x18) = param_1;
      plVar16[9] = (long)this_00;
      *(long **)(this_00 + 0x10) = plVar16;
      QQmlIncubator::clear(this_00);
      iVar4 = *(int *)(param_1 + 0x22c);
      for (lVar7 = 1; (int)lVar7 < iVar4; lVar7 = lVar7 + 1) {
        *(undefined4 *)(plVar16[9] + (long)(int)lVar7 * 4 + 0x20) = local_78[lVar7];
      }
      this_01 = operator_new(0xb8);
      QQmlContextData::QQmlContextData(this_01);
      if (lVar12 == 0) {
        lVar12 = FUN_001c2f98(lVar14);
      }
      QQmlContextData::setParent(this_01,*(QQmlContextData **)(*(long *)(lVar12 + 8) + 0x70),false);
      *(long **)(this_01 + 0x40) = plVar16;
      FUN_0031e1bc(plVar16 + 4,this_01);
      if ((*(int *)(param_1 + 0xc0) - 3U < 2) &&
         (plVar11 = (long *)(**(code **)(*plVar16 + 8))
                                      (plVar16,"org.qt-project.Qt.QQmlAdaptorModelProxyInterface"),
         plVar11 != (long *)0x0)) {
        this_01 = operator_new(0xb8);
        QQmlContextData::QQmlContextData(this_01);
        QQmlContextData::setParent(this_01,(QQmlContextData *)plVar16[4],true);
        uVar6 = (**(code **)(*plVar11 + 0x10))(plVar11);
        *(undefined8 *)(this_01 + 0x40) = uVar6;
        local_a0 = QObject::destroyed;
        uStack_98 = 0;
        local_48 = &LAB_00348cb8;
        local_40 = 0;
        puVar13 = operator_new(0x20);
        *puVar13 = 1;
        *(undefined1 **)(puVar13 + 2) = &LAB_00354804;
        *(undefined1 **)(puVar13 + 4) = local_48;
        *(undefined8 *)(puVar13 + 6) = local_40;
        QObject::connectImpl
                  (aCStack_a8,uVar6,&local_a0,plVar16,&local_48,puVar13,0,0,
                   &QObject::staticMetaObject);
        QMetaObject::Connection::~Connection(aCStack_a8);
      }
      plVar11 = *(long **)(this + 8);
      lVar7 = plVar16[9];
      pcVar15 = *(code **)(*plVar11 + 0x10);
      pQVar8 = (QQmlContext *)FUN_001c2f98(lVar14);
      uVar6 = QQmlContext::engine(pQVar8);
      lVar14 = FUN_001c2f98(lVar14);
      (*pcVar15)(plVar11,lVar7,this,uVar6,this_01,*(undefined8 *)(*(long *)(lVar14 + 8) + 0x70));
    }
  }
  else if ((param_4 - 1U < 2) &&
          (iVar4 = QQmlIncubator::incubationMode((QQmlIncubator *)plVar16[9]), iVar4 == 0)) {
    QQmlIncubator::forceCompletion((QQmlIncubator *)plVar16[9]);
  }
  iVar4 = FUN_001baa10(lVar10,param_2);
  if (iVar4 + -1 == param_3) {
    FUN_0034950c(param_1);
  }
  *(int *)(plVar16 + 0xc) = (int)plVar16[0xc] + -1;
  lVar10 = FUN_001c2f98(plVar1);
  if ((lVar10 != 0) &&
     (((QQmlIncubator *)plVar16[9] == (QQmlIncubator *)0x0 ||
      (uVar5 = QQmlIncubator::status((QQmlIncubator *)plVar16[9]), (uVar5 & 0xfffffffd) == 1)))) {
    uVar6 = FUN_001c2f98(plVar1);
    return uVar6;
  }
  FUN_00354a70(plVar16);
  cVar2 = FUN_0033c4b8(plVar16);
  if (cVar2 == '\0') {
    FUN_0034db90(param_1,plVar16);
    (**(code **)(*plVar16 + 0x20))(plVar16);
  }
  return 0;
}

