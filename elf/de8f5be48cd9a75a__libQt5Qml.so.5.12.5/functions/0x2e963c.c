// 功能：功能未能确认；可见对 QQmlImports::resolvedScripts、QQmlTypeLoader::getScript 的调用。
// rea decompile_all
// name: FUN_002e963c
// address: 0x2e963c
// body: available
// range: 0x2e963c-0x2e9cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e963c(QQmlDataBlob *param_1)

{
  QQmlDataBlob *pQVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  void *pvVar7;
  Node *pNVar8;
  long lVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  bool bVar15;
  undefined8 uVar16;
  QString *pQVar17;
  byte bVar18;
  QString *pQVar19;
  QHashData *this;
  long lVar20;
  QQmlType *local_88;
  int local_7c;
  int local_78 [2];
  undefined1 auStack_70 [8];
  undefined1 local_68 [8];
  QQmlDataBlob *local_60;
  QQmlDataBlob *local_58;
  QString *local_50;
  int *piStack_48;
  QQmlDataBlob *local_40;
  QString *local_38;
  undefined4 local_30 [2];
  QQmlDataBlob *local_28;
  undefined8 local_20;
  QQmlDataBlob *local_18;
  undefined8 *local_10;
  byte local_8;
  
  QQmlImports::resolvedScripts();
  puVar4 = (undefined8 *)FUN_001b99a4(auStack_70);
  puVar5 = (undefined8 *)FUN_001b9ac0(auStack_70);
  for (; puVar4 != puVar5; puVar4 = puVar4 + 1) {
    pQVar17 = (QString *)*puVar4;
    QQmlTypeLoader::getScript(*(QUrl **)(param_1 + 0x10));
    QQmlDataBlob::addDependency(param_1,local_60);
    local_28 = (QQmlDataBlob *)&QArrayData::shared_null;
    local_20 = 0;
    local_30[0] = 0;
    if (*(int *)(*(long *)(pQVar17 + 8) + 4) == 0) {
      QString::operator=((QString *)&local_28,pQVar17);
    }
    else {
      local_68[0] = 0x2e;
      piStack_48 = (int *)local_68;
      local_40 = (QQmlDataBlob *)&local_50;
      local_50 = pQVar17 + 8;
      local_38 = pQVar17;
      FUN_002ef8a4(&local_58,&local_40);
      pQVar1 = local_58;
      local_58 = local_28;
      local_28 = pQVar1;
      FUN_001be5ec(&local_58);
      FUN_00209e68(&local_40,param_1 + 0xb8,pQVar17 + 8);
    }
    FUN_002ed7cc(&local_20,&local_60);
    FUN_002f0ee8(param_1 + 0xb0,local_30);
    FUN_002ed724(&local_20);
    FUN_001be5ec((QString *)&local_28);
    FUN_002ed724(&local_60);
  }
  QQmlImports::resolvedCompositeSingletons();
  puVar4 = (undefined8 *)FUN_001b99a4(local_68);
  puVar5 = (undefined8 *)FUN_001b9ac0(local_68);
  for (; puVar5 != puVar4; puVar4 = puVar4 + 1) {
    pQVar19 = (QString *)*puVar4;
    local_30[0] = 0;
    QQmlType::QQmlType((QQmlType *)&local_28);
    local_10 = &QArrayData::shared_null;
    local_60 = (QQmlDataBlob *)&QArrayData::shared_null;
    local_8 = 1;
    pQVar17 = pQVar19 + 8;
    local_20 = 0;
    local_18 = (QQmlDataBlob *)0x0;
    if (*(int *)(*(long *)(pQVar19 + 8) + 4) == 0) {
      QString::operator=((QString *)&local_60,pQVar19);
    }
    else {
      local_78[0] = CONCAT31(local_78[0]._1_3_,0x2e);
      local_40 = (QQmlDataBlob *)&local_50;
      local_50 = pQVar17;
      piStack_48 = local_78;
      local_38 = pQVar19;
      FUN_002ef8a4(&local_58,&local_40);
      pQVar1 = local_60;
      local_60 = local_58;
      local_58 = pQVar1;
      FUN_001be5ec(&local_58);
      FUN_00209e68(&local_40,param_1 + 0xb8,pQVar17);
    }
    local_7c = *(int *)(pQVar19 + 0x10);
    if (local_7c < 0) {
      local_7c = -1;
    }
    local_78[0] = *(int *)(pQVar19 + 0x14);
    if (local_78[0] < 0) {
      local_78[0] = -1;
    }
    cVar2 = FUN_002e7a88(param_1,(QString *)&local_60,&local_7c,local_78,local_30,0xffffffff,
                         0xffffffff,1,4);
    if (cVar2 == '\0') {
      FUN_001be5ec((QString *)&local_60);
      goto LAB_002e99dc;
    }
    cVar2 = QQmlType::isCompositeSingleton((QQmlType *)&local_28);
    if (cVar2 != '\0') {
      uVar16 = *(undefined8 *)(param_1 + 0x10);
      QQmlType::sourceUrl();
      QQmlTypeLoader::getType(&local_50,uVar16,(QUrl *)&local_58,0);
      local_40 = local_18;
      local_18 = (QQmlDataBlob *)local_50;
      local_50 = (QString *)0x0;
      FUN_0020940c();
      FUN_0020940c(&local_50);
      QUrl::~QUrl((QUrl *)&local_58);
      iVar3 = QQmlDataBlob::status(local_18);
      if (iVar3 != 3) {
        QQmlDataBlob::addDependency(param_1,local_18);
        QString::operator=((QString *)&local_10,pQVar17);
        cVar2 = FUN_001bd1f8(*(undefined8 *)(param_1 + 0xc0));
        if (cVar2 == '\0') {
          puVar6 = (undefined8 *)QListData::append();
        }
        else {
          puVar6 = (undefined8 *)FUN_002f0f38(param_1 + 0xc0,0x7fffffff,1);
        }
        pvVar7 = operator_new(0x30);
        FUN_002ef944(pvVar7,local_30);
        *puVar6 = pvVar7;
      }
    }
    FUN_001be5ec((QString *)&local_60);
    FUN_002ed854(local_30);
  }
  this = *(QHashData **)(param_1 + 0xa8);
  pNVar8 = (Node *)QHashData::firstNode(this);
  do {
    local_88 = (QQmlType *)&local_28;
    if (pNVar8 == (Node *)this) {
      if (param_1[0xe8] == (QQmlDataBlob)0x0) {
        FUN_002e7370(param_1);
      }
LAB_002e99e0:
      FUN_002edd44(local_68);
      FUN_002edcb4(auStack_70);
      return;
    }
    local_30[0] = 0;
    QQmlType::QQmlType(local_88);
    local_20 = 0;
    local_18 = (QQmlDataBlob *)0x0;
    local_8 = 1;
    local_78[0] = -1;
    local_7c = -1;
    bVar18 = (byte)pNVar8[0x14] >> 1 & 1;
    local_10 = &QArrayData::shared_null;
    (**(code **)(*(long *)param_1 + 0x68))(&local_60,param_1,*(undefined4 *)(pNVar8 + 0xc));
    cVar2 = FUN_002e7a88(param_1,&local_60,&local_7c,local_78,local_30,
                         *(uint *)(pNVar8 + 0x10) & 0xfffff,*(uint *)(pNVar8 + 0x10) >> 0x14,bVar18,
                         0xff);
    if ((cVar2 == '\0') && (bVar18 != 0)) {
      FUN_001be5ec(&local_60);
LAB_002e99dc:
      FUN_002ed854(local_30);
      goto LAB_002e99e0;
    }
    cVar2 = QQmlType::isComposite((QQmlType *)&local_28);
    if (cVar2 != '\0') {
      uVar16 = *(undefined8 *)(param_1 + 0x10);
      QQmlType::sourceUrl();
      QQmlTypeLoader::getType(&local_50,uVar16,(QUrl *)&local_58,0);
      local_40 = local_18;
      local_18 = (QQmlDataBlob *)local_50;
      local_50 = (QString *)0x0;
      FUN_0020940c();
      FUN_0020940c(&local_50);
      QUrl::~QUrl((QUrl *)&local_58);
      QQmlDataBlob::addDependency(param_1,local_18);
    }
    local_20 = CONCAT44(local_78[0],local_7c);
    local_30[0] = *(undefined4 *)(pNVar8 + 0x10);
    local_8 = (byte)pNVar8[0x14] & 1;
    cVar2 = FUN_001bd1f8(*(undefined8 *)(param_1 + 200));
    if (cVar2 != '\0') {
      lVar9 = QMapDataBase::createData();
      if (*(long *)(*(long *)(param_1 + 200) + 0x10) != 0) {
        puVar10 = (ulong *)FUN_002f1eac(*(long *)(*(long *)(param_1 + 200) + 0x10),lVar9);
        uVar12 = *puVar10;
        *(ulong **)(lVar9 + 0x10) = puVar10;
        *puVar10 = uVar12 & 3 | lVar9 + 8U;
      }
      cVar2 = FUN_001b88e8(*(undefined8 *)(param_1 + 200));
      if (cVar2 == '\0') {
        FUN_002ef5b4(*(undefined8 *)(param_1 + 200));
      }
      *(long *)(param_1 + 200) = lVar9;
      QMapDataBase::recalcMostLeftNode();
    }
    lVar11 = *(long *)(param_1 + 200);
    bVar15 = true;
    lVar20 = 0;
    lVar9 = *(long *)(lVar11 + 0x10);
    lVar14 = lVar11 + 8;
    while (lVar13 = lVar9, lVar13 != 0) {
      bVar15 = *(int *)(lVar13 + 0x18) < *(int *)(pNVar8 + 0xc);
      if (bVar15) {
        lVar9 = *(long *)(lVar13 + 0x10);
      }
      else {
        lVar9 = *(long *)(lVar13 + 8);
        lVar20 = lVar13;
      }
      bVar15 = !bVar15;
      lVar14 = lVar13;
    }
    if ((lVar20 == 0) || (*(int *)(pNVar8 + 0xc) < *(int *)(lVar20 + 0x18))) {
      FUN_002efa08(lVar11,pNVar8 + 0xc,local_30,lVar14,bVar15);
    }
    else {
      *(undefined4 *)(lVar20 + 0x20) = local_30[0];
      QQmlType::operator=((QQmlType *)(lVar20 + 0x28),(QQmlType *)&local_28);
      *(undefined4 *)(lVar20 + 0x30) = (undefined4)local_20;
      *(undefined4 *)(lVar20 + 0x34) = local_20._4_4_;
      if (local_18 != (QQmlDataBlob *)0x0) {
        FUN_001c0a20(local_18 + 8);
      }
      if (*(long *)(lVar20 + 0x38) != 0) {
        FUN_001c03c0();
      }
      *(QQmlDataBlob **)(lVar20 + 0x38) = local_18;
      QString::operator=((QString *)(lVar20 + 0x40),(QString *)&local_10);
      *(byte *)(lVar20 + 0x48) = local_8;
    }
    FUN_001be5ec(&local_60);
    FUN_002ed854(local_30);
    pNVar8 = (Node *)QHashData::nextNode(pNVar8);
  } while( true );
}

