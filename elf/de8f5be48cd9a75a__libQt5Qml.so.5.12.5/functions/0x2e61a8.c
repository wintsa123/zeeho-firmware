// 功能：功能未能确认；可见对 QQmlTypeNameCache::QQmlTypeNameCache、QHashData::firstNode 的调用。
// rea decompile_all
// name: FUN_002e61a8
// address: 0x2e61a8
// body: available
// range: 0x2e61a8-0x2e6767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_002e61a8(undefined4 *param_1,long param_2,long *param_3,long *param_4)

{
  int iVar1;
  char cVar2;
  QQmlTypeNameCache *pQVar3;
  Node *pNVar4;
  long *plVar5;
  long *plVar6;
  QQmlType *this;
  long lVar7;
  ulong *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  QUrl *pQVar18;
  undefined8 *puVar19;
  QHashData *this_00;
  long local_30;
  QUrl aQStack_28 [8];
  undefined8 *local_20 [2];
  undefined8 *local_10;
  undefined8 *local_8;
  
  pQVar3 = operator_new(0x88);
  QQmlTypeNameCache::QQmlTypeNameCache(pQVar3,(QQmlImports *)(param_2 + 0x68));
  if (*param_3 != 0) {
    FUN_001c03c0();
  }
  this_00 = *(QHashData **)(param_2 + 0xb8);
  *param_3 = (long)pQVar3;
  for (pNVar4 = (Node *)QHashData::firstNode(this_00); pQVar3 = (QQmlTypeNameCache *)*param_3,
      this_00 != (QHashData *)pNVar4; pNVar4 = (Node *)QHashData::nextNode(pNVar4)) {
    FUN_002df808((QHashedString *)local_20,pNVar4 + 0x10);
    local_10 = &QArrayData::shared_null;
    local_8 = (undefined8 *)((ulong)local_8 & 0xffffffff00000000);
    QQmlTypeNameCache::add(pQVar3,(QHashedString *)local_20,-1,(QHashedString *)&local_10);
    FUN_001be5ec((QHashedString *)&local_10);
    FUN_001be5ec((QHashedString *)local_20);
  }
  plVar5 = (long *)FUN_001b99a4(param_2 + 0xc0);
  plVar6 = (long *)FUN_001b9ac0(param_2 + 0xc0);
  for (; pQVar3 = (QQmlTypeNameCache *)*param_3, plVar5 != plVar6; plVar5 = plVar5 + 1) {
    lVar15 = *plVar5;
    QQmlType::qmlTypeName();
    FUN_002df808((QHashedString *)local_20,&local_30);
    QQmlType::sourceUrl();
    FUN_002df808((QHashedString *)&local_10,lVar15 + 0x20);
    QQmlTypeNameCache::add(pQVar3,(QHashedString *)local_20,aQStack_28,(QHashedString *)&local_10);
    FUN_001be5ec((QHashedString *)&local_10);
    QUrl::~QUrl(aQStack_28);
    FUN_001be5ec((QHashedString *)local_20);
    FUN_001be5ec(&local_30);
  }
  QQmlImports::populateCache((QQmlImports *)(param_2 + 0x68),pQVar3);
  lVar15 = QQmlTypeLoader::engine(*(QQmlTypeLoader **)(param_2 + 0x10));
  puVar19 = *(undefined8 **)(lVar15 + 8);
  lVar15 = *(long *)(param_2 + 200);
  if (*(long *)(lVar15 + 0x10) == 0) {
    lVar12 = lVar15 + 8;
  }
  else {
    lVar12 = *(long *)(lVar15 + 0x20);
  }
  do {
    if (lVar15 + 8 == lVar12) {
      *param_1 = 0;
      local_10 = (undefined8 *)((ulong)local_10 & 0xffffffff00000000);
      *(undefined8 **)(param_1 + 2) = &QArrayData::shared_null;
      local_8 = &QArrayData::shared_null;
      FUN_001be5ec(&local_8);
      return param_1;
    }
    this = operator_new(0x28);
    QQmlType::QQmlType(this);
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    this[0x20] = (QQmlType)0x0;
    QQmlType::QQmlType((QQmlType *)&local_30,(QQmlType *)(lVar12 + 0x28));
    if (*(long *)(lVar12 + 0x38) == 0) {
      if (local_30 != 0) {
        QQmlType::operator=(this,(QQmlType *)&local_30);
        if ((*(char *)(lVar12 + 0x48) != '\0') &&
           (cVar2 = QQmlType::isCreatable(this), cVar2 == '\0')) {
          pQVar18 = (QUrl *)local_20;
          QQmlType::noCreationReason();
          if (*(int *)((long)local_20[0] + 4) == 0) {
            QCoreApplication::translate("QQmlTypeData","Element is not creatable.",(char *)0x0,-1);
            puVar19 = local_20[0];
            local_20[0] = local_10;
            local_10 = puVar19;
            FUN_001be5ec(&local_10);
          }
          *param_1 = *(undefined4 *)(lVar12 + 0x20);
          *(undefined8 **)(param_1 + 2) = local_20[0];
          FUN_001b9930();
          goto LAB_002e6448;
        }
        cVar2 = QQmlType::containsRevisionedAttributes(this);
        if (cVar2 != '\0') {
          iVar1 = *(int *)(lVar12 + 0x34);
          if ((iVar1 == -1) || (cVar2 = QQmlType::containsRevisionedAttributes(this), cVar2 == '\0')
             ) {
            uVar10 = QQmlType::metaObject(this);
            puVar11 = (undefined8 *)FUN_002091e8(puVar19,uVar10,iVar1);
          }
          else {
            local_8 = (undefined8 *)((ulong)local_8 & 0xfffffffffffffffe);
            local_10 = puVar19;
            QMutex::lock();
            local_8 = (undefined8 *)((ulong)local_8 | 1);
            puVar11 = (undefined8 *)QQmlMetaType::propertyCache(this,iVar1);
            FUN_002c3c20(&local_10);
          }
          local_20[0] = puVar11;
          if (puVar11 != (undefined8 *)0x0) {
            FUN_001c0a20(puVar11 + 1);
          }
          local_10 = *(undefined8 **)(this + 8);
          *(undefined8 **)(this + 8) = local_20[0];
          local_20[0] = (undefined8 *)0x0;
          FUN_001d62d8(&local_10);
          FUN_001d62d8(local_20);
        }
      }
    }
    else {
      if ((*(char *)(lVar12 + 0x48) != '\0') &&
         (cVar2 = QQmlType::isCompositeSingleton((QQmlType *)&local_30), cVar2 != '\0')) {
        pQVar18 = aQStack_28;
        QCoreApplication::translate
                  ("QQmlTypeData","Composite Singleton Type %1 is not creatable.",(char *)0x0,-1);
        QQmlType::qmlTypeName();
        QString::arg(&local_10,pQVar18,local_20,0,0x20);
        *param_1 = *(undefined4 *)(lVar12 + 0x20);
        *(undefined8 **)(param_1 + 2) = local_10;
        FUN_001b9930();
        FUN_001be5ec(&local_10);
        FUN_001be5ec(local_20);
LAB_002e6448:
        FUN_001be5ec(pQVar18);
        QQmlType::~QQmlType((QQmlType *)&local_30);
        FUN_002efa64(this);
        return param_1;
      }
      local_10 = *(undefined8 **)(*(long *)(lVar12 + 0x38) + 0xd8);
      if (local_10 != (undefined8 *)0x0) {
        FUN_001c0a20(local_10 + 0x21);
      }
      FUN_002ed77c(this + 0x10,&local_10);
      FUN_001d757c(&local_10);
    }
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(lVar12 + 0x30);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(lVar12 + 0x34);
    FUN_001d29d0(this);
    cVar2 = FUN_001bd1f8(*param_4);
    if (cVar2 != '\0') {
      lVar7 = QMapDataBase::createData();
      if (*(long *)(*param_4 + 0x10) != 0) {
        puVar8 = (ulong *)FUN_0020a31c(*(long *)(*param_4 + 0x10),lVar7);
        uVar13 = *puVar8;
        *(ulong **)(lVar7 + 0x10) = puVar8;
        *puVar8 = uVar13 & 3 | lVar7 + 8U;
      }
      cVar2 = FUN_001b88e8(*param_4);
      if (cVar2 == '\0') {
        FUN_0020a488(*param_4);
      }
      *param_4 = lVar7;
      QMapDataBase::recalcMostLeftNode();
    }
    lVar9 = *param_4;
    lVar16 = 0;
    lVar7 = *(long *)(lVar9 + 0x10);
    lVar17 = lVar9 + 8;
    while (lVar14 = lVar7, lVar14 != 0) {
      if (*(int *)(lVar14 + 0x18) < *(int *)(lVar12 + 0x18)) {
        lVar7 = *(long *)(lVar14 + 0x10);
      }
      else {
        lVar7 = *(long *)(lVar14 + 8);
        lVar16 = lVar14;
      }
      lVar17 = lVar14;
    }
    if ((lVar16 == 0) || (*(int *)(lVar12 + 0x18) < *(int *)(lVar16 + 0x18))) {
      lVar7 = QMapDataBase::createNode
                        ((int)lVar9,0x28,(QMapNodeBase *)&DAT_00000008,SUB81(lVar17,0));
      if (lVar7 != -0x18) {
        *(undefined4 *)(lVar7 + 0x18) = *(undefined4 *)(lVar12 + 0x18);
      }
      if (lVar7 != -0x20) {
        *(QQmlType **)(lVar7 + 0x20) = this;
      }
    }
    else {
      *(QQmlType **)(lVar16 + 0x20) = this;
    }
    QQmlType::~QQmlType((QQmlType *)&local_30);
    FUN_002efa64(0);
    lVar12 = QMapNodeBase::nextNode();
  } while( true );
}

