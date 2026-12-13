// 功能：功能未能确认；可见对 QQmlPropertyCache::copyAndReserve、memcpy 的调用。
// rea decompile_all
// name: FUN_0020b8b0
// address: 0x20b8b0
// body: available
// range: 0x20b8b0-0x20c957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0020b8b0(uint *param_1,long *param_2,int param_3,long param_4,ulong *param_5)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  QQmlPropertyCache *pQVar10;
  char *pcVar11;
  long lVar12;
  QQmlPropertyCache *this;
  ulong uVar13;
  size_t sVar14;
  QUrl *pQVar15;
  QUrl *pQVar16;
  QUrl **ppQVar17;
  long lVar18;
  QQmlImports *pQVar19;
  long *plVar20;
  uint *puVar21;
  int iVar22;
  int iVar23;
  undefined4 *puVar24;
  uint uVar25;
  undefined4 *puVar26;
  undefined1 auVar27 [16];
  QQmlPropertyCache *local_130;
  QUrl *local_128;
  PropertyResolver aPStack_120 [8];
  undefined8 *local_118;
  undefined8 *local_110;
  QUrl aQStack_108 [8];
  undefined8 local_100;
  QUrl *local_f8;
  undefined4 local_f0;
  int local_ec;
  undefined1 local_e8 [16];
  undefined8 local_d8;
  QUrl *local_d0;
  QUrl local_c8 [40];
  undefined1 auStack_a0 [4];
  uint auStack_9c [39];
  
  iVar6 = *(int *)(*(long *)(param_4 + 0x50) + 0x10);
  iVar22 = *(int *)(*(long *)(param_4 + 0x58) + 0x10);
  iVar23 = *(int *)(*(long *)(param_4 + 0x68) + 0x10);
  local_130 = (QQmlPropertyCache *)0x0;
  pQVar10 = (QQmlPropertyCache *)
            QQmlPropertyCache::copyAndReserve
                      ((QQmlPropertyCache *)*param_5,iVar22 + iVar6,
                       iVar6 + *(int *)(*(long *)(param_4 + 0x78) + 0x10) + iVar22 + iVar23,
                       iVar23 + iVar6 + iVar22,*(int *)(*(long *)(param_4 + 0x60) + 0x10));
  if (local_130 != (QQmlPropertyCache *)0x0) {
    FUN_001c03c0();
  }
  local_130 = pQVar10;
  FUN_00209dd8(param_2[3],param_3,&local_130);
  plVar20 = (long *)param_2[3];
  FUN_00209d68(plVar20);
  lVar18 = *plVar20;
  lVar12 = *(long *)(lVar18 + 0x10) + (long)param_3 * 8;
  *(ulong *)(lVar18 + lVar12) = *(ulong *)(lVar18 + lVar12) | 1;
  memcpy(auStack_a0,&DAT_00387880,0xa0);
  local_128 = (QUrl *)&QArrayData::shared_null;
  if (param_3 == 0) {
    QQmlDataBlob::finalUrl();
    QUrl::path(&local_118,(QUrl *)&local_d8,0x7f00000);
    QUrl::~QUrl((QUrl *)&local_d8);
    iVar6 = QString::lastIndexOf(&local_118,0x2f,0xffffffff,1);
    if ((-1 < iVar6) && (QString::midRef((int)&local_118,iVar6 + 1), local_ec != 0)) {
      uVar5 = FUN_001f59b4(local_f8,local_f0);
      local_d8 = (QUrl *)CONCAT62(local_d8._2_6_,uVar5);
      cVar4 = FUN_001f58e0((QUrl *)&local_d8);
      if (cVar4 != '\0') {
        QStringRef::toUtf8();
        local_e8._8_8_ = "_QMLTYPE_";
        do {
          iVar6 = DAT_00403888;
          cVar4 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(&DAT_00403888,0x10);
          if (bVar2) {
            cVar4 = ExclusiveMonitorsStatus();
            DAT_00403888 = DAT_00403888 + 1;
          }
        } while (cVar4 != '\0');
        local_e8._0_8_ = &local_110;
        QByteArray::number(iVar6,10);
        local_d8 = (QUrl *)local_e8;
        local_d0 = aQStack_108;
        FUN_0020b3f8(&local_100,(QUrl *)&local_d8);
        pQVar16 = local_128;
        local_128 = local_100;
        local_100 = pQVar16;
        FUN_001b9960(&local_100);
        FUN_001b9960(aQStack_108);
        FUN_001b9960(&local_110);
      }
    }
    FUN_001be5ec(&local_118);
  }
  if (*(int *)(local_128 + 4) == 0) {
    pQVar10 = (QQmlPropertyCache *)(*param_5 & 0xfffffffffffffffc);
    if (pQVar10 == (QQmlPropertyCache *)0x0) {
      pcVar11 = (char *)0x0;
    }
    else if (((uint)*param_5 >> 1 & 1) == 0) {
      pcVar11 = (char *)QQmlPropertyCache::className(pQVar10);
    }
    else {
      pcVar11 = (char *)QMetaObject::className();
    }
    QByteArray::operator=((QByteArray *)&local_128,pcVar11);
    QByteArray::append((char *)&local_128);
    do {
      iVar6 = DAT_00403888;
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(&DAT_00403888,0x10);
      if (bVar2) {
        cVar4 = ExclusiveMonitorsStatus();
        DAT_00403888 = DAT_00403888 + 1;
      }
    } while (cVar4 != '\0');
    QByteArray::number(iVar6,10);
    QByteArray::append((QByteArray *)&local_128);
    FUN_001b9960((QUrl *)&local_d8);
  }
  QByteArray::operator=((QByteArray *)(local_130 + 0x90),(QByteArray *)&local_128);
  FUN_002093f4(aPStack_120,param_5);
  for (puVar21 = (uint *)**(undefined8 **)(param_4 + 0x50); puVar21 != (uint *)0x0;
      puVar21 = *(uint **)(puVar21 + 4)) {
    local_e8._0_8_ = local_e8._0_8_ & 0xffffffffffffff00;
    FUN_00205158((QUrl *)&local_d8,param_2[1],*puVar21);
    lVar12 = QmlIR::PropertyResolver::property(aPStack_120,(QUrl *)&local_d8,(QUrl *)local_e8,0);
    FUN_001be5ec((QUrl *)&local_d8);
    if ((lVar12 != 0) && ((*(byte *)(lVar12 + 1) >> 6 & 1) != 0)) goto LAB_0020bbdc;
  }
  for (puVar21 = (uint *)**(undefined8 **)(param_4 + 0x58); puVar21 != (uint *)0x0;
      puVar21 = *(uint **)(puVar21 + 6)) {
    local_e8._0_8_ = local_e8._0_8_ & 0xffffffffffffff00;
    FUN_00205158((QUrl *)&local_d8,param_2[1],*puVar21 & 0x1fffffff);
    lVar12 = QmlIR::PropertyResolver::property(aPStack_120,(QUrl *)&local_d8,(QUrl *)local_e8,0);
    FUN_001be5ec((QUrl *)&local_d8);
    if ((lVar12 != 0) && ((*(byte *)(lVar12 + 1) >> 6 & 1) != 0)) goto LAB_0020bbdc;
  }
  iVar6 = *(int *)(local_130 + 0x18);
  iVar22 = *(int *)(local_130 + 0x1c);
  local_118 = &QHashData::shared_null;
  local_100 = (QUrl *)&DAT_00387818;
  FUN_00209e68((QUrl *)&local_d8,&local_118,&local_100);
  local_f8 = (QUrl *)&DAT_003877e0;
  FUN_00209e68((QUrl *)&local_d8,&local_118,(QString *)&local_f8);
  local_e8._0_8_ = &DAT_003877a0;
  FUN_00209e68((QUrl *)&local_d8,&local_118,(QUrl *)local_e8);
  FUN_001be5ec((QUrl *)local_e8);
  FUN_001be5ec((QString *)&local_f8);
  FUN_001be5ec(&local_100);
  auVar27._8_8_ = local_e8._8_8_;
  auVar27._0_8_ = local_e8._0_8_;
  pQVar10 = local_130;
  while (pQVar10 = *(QQmlPropertyCache **)(pQVar10 + 0x10), pQVar10 != (QQmlPropertyCache *)0x0) {
    iVar23 = *(int *)(pQVar10 + 0x20);
    iVar1 = iVar23 + *(int *)(*(long *)(pQVar10 + 0x38) + 4);
    if (iVar1 != 0) {
      for (; iVar23 < iVar1; iVar23 = iVar23 + 1) {
        for (this = pQVar10;
            (-1 < iVar23 &&
            (iVar7 = *(int *)(this + 0x20), iVar23 < iVar7 + *(int *)(*(long *)(this + 0x38) + 4)));
            this = *(QQmlPropertyCache **)(this + 0x10)) {
          if (iVar7 <= iVar23) {
            local_e8 = auVar27;
            uVar13 = QQmlPropertyCache::ensureResolved
                               (this,(QQmlPropertyData *)
                                     (*(long *)(this + 0x30) +
                                     *(long *)(*(long *)(this + 0x30) + 0x10) +
                                     (long)(iVar23 - iVar7) * 0x20));
            auVar27 = local_e8;
            goto LAB_0020bdc8;
          }
        }
        uVar13 = 0;
LAB_0020bdc8:
        local_e8 = auVar27;
        auVar27 = FUN_0020b4cc(pQVar10 + 0x40);
        while (local_e8._0_8_ = auVar27._0_8_, uVar3 = local_e8._0_8_,
              (ulong *)local_e8._0_8_ != (ulong *)0x0) {
          local_e8 = auVar27;
          if (*(ulong *)(local_e8._0_8_ + 0x28) == uVar13) {
            iVar7 = (int)*(ulong *)(local_e8._0_8_ + 8);
            pcVar11 = *(char **)(local_e8._0_8_ + 0x18);
            if ((*(ulong *)local_e8._0_8_ & 1) == 0) {
              if (pcVar11 != (char *)0x0 && iVar7 == -1) {
                sVar14 = strlen(pcVar11);
                iVar7 = (int)sVar14;
              }
              local_d8 = (QUrl *)QString::fromLatin1_helper(pcVar11,iVar7);
              uVar8 = *(undefined4 *)(uVar3 + 0xc);
            }
            else {
              QString::QString((QString *)&local_f8,(QChar *)(pcVar11 + *(long *)(pcVar11 + 0x10)),
                               iVar7);
              uVar8 = *(undefined4 *)(uVar3 + 0xc);
              local_d8 = local_f8;
            }
            local_f8 = local_d8;
            FUN_001b9930();
            local_d0 = (QUrl *)CONCAT44(local_d0._4_4_,uVar8);
            FUN_001be5ec((QString *)&local_f8);
            FUN_00209e68((QString *)&local_f8,&local_118,(QUrl *)&local_d8);
            FUN_001be5ec((QUrl *)&local_d8);
            auVar27 = local_e8;
            break;
          }
          auVar27 = FUN_0020b514((QUrl *)local_e8);
        }
      }
    }
  }
  for (puVar26 = (undefined4 *)**(undefined8 **)(param_4 + 0x50); puVar26 != (undefined4 *)0x0;
      puVar26 = *(undefined4 **)(puVar26 + 4)) {
    local_e8 = auVar27;
    uVar8 = FUN_00209194();
    FUN_00205158((QString *)&local_f8,param_2[1],*puVar26);
    local_e8._0_4_ = 7;
    local_e8._8_8_ = "Changed";
    local_d8 = (QUrl *)&local_f8;
    local_d0 = (QUrl *)local_e8;
    FUN_0020b594(&local_100,(QUrl *)&local_d8);
    FUN_001be5ec((QString *)&local_f8);
    FUN_00209e68((QUrl *)&local_d8,&local_118,&local_100);
    local_d8 = (QUrl *)&QListData::shared_null;
    QQmlPropertyCache::appendSignal(local_130,&local_100,uVar8,iVar22,0,(QUrl *)&local_d8);
    FUN_001c0a84((QUrl *)&local_d8);
    FUN_001be5ec(&local_100);
    auVar27._8_8_ = local_e8._8_8_;
    auVar27._0_8_ = local_e8._0_8_;
    iVar22 = iVar22 + 1;
  }
  for (puVar21 = (uint *)**(undefined8 **)(param_4 + 0x58); puVar21 != (uint *)0x0;
      puVar21 = *(uint **)(puVar21 + 6)) {
    local_e8 = auVar27;
    uVar8 = FUN_00209194();
    FUN_00205158((QString *)&local_f8,param_2[1],*puVar21 & 0x1fffffff);
    local_e8._0_4_ = 7;
    local_e8._8_8_ = "Changed";
    local_d8 = (QUrl *)&local_f8;
    local_d0 = (QUrl *)local_e8;
    FUN_0020b594(&local_100,(QUrl *)&local_d8);
    FUN_001be5ec((QString *)&local_f8);
    FUN_00209e68((QUrl *)&local_d8,&local_118,&local_100);
    local_d8 = (QUrl *)&QListData::shared_null;
    QQmlPropertyCache::appendSignal(local_130,&local_100,uVar8,iVar22,0,(QUrl *)&local_d8);
    FUN_001c0a84((QUrl *)&local_d8);
    FUN_001be5ec(&local_100);
    auVar27._8_8_ = local_e8._8_8_;
    auVar27._0_8_ = local_e8._0_8_;
    iVar22 = iVar22 + 1;
  }
  for (puVar26 = (undefined4 *)**(undefined8 **)(param_4 + 0x60); local_e8 = auVar27,
      puVar26 != (undefined4 *)0x0; puVar26 = *(undefined4 **)(puVar26 + 4)) {
    local_f8 = (QUrl *)&QArrayData::shared_null;
    if ((int)(_typeinfo & 0x7fffffff) < *(int *)(*(long *)(puVar26 + 2) + 0x10)) {
      FUN_0020b60c((QString *)&local_f8,QArrayData::shared_null._4_4_,
                   *(int *)(*(long *)(puVar26 + 2) + 0x10),0);
    }
    cVar4 = FUN_001bd1f8(local_f8);
    pQVar16 = local_f8;
    if (cVar4 == '\0') {
      pQVar15 = (QUrl *)QArrayData::allocate(0x10,8,0,2);
      if (pQVar16 != pQVar15) {
        local_f8[0xb] = (QUrl)((byte)local_f8[0xb] | 0x80);
      }
    }
    for (puVar24 = (undefined4 *)**(undefined8 **)(puVar26 + 2); pQVar10 = local_130,
        puVar24 != (undefined4 *)0x0; puVar24 = *(undefined4 **)(puVar24 + 4)) {
      FUN_00205158((QUrl *)local_e8,param_2[1],*puVar24);
      uVar8 = puVar24[1];
      local_d8 = (QUrl *)local_e8._0_8_;
      FUN_001b9930();
      local_d0 = (QUrl *)CONCAT44(local_d0._4_4_,uVar8);
      uVar9 = *(int *)(local_f8 + 4) + 1;
      uVar25 = *(uint *)(local_f8 + 8);
      cVar4 = FUN_001bd1f8();
      uVar25 = uVar25 & 0x7fffffff;
      if (cVar4 == '\0') {
        if (uVar25 < uVar9) {
          lVar12 = 8;
          goto LAB_0020c148;
        }
      }
      else {
        lVar12 = (ulong)(uVar25 < uVar9) << 3;
LAB_0020c148:
        if (uVar25 < uVar9) {
          uVar9 = *(int *)(local_f8 + 4) + 1;
        }
        else {
          uVar9 = *(uint *)(local_f8 + 8) & 0x7fffffff;
        }
        FUN_0020b60c((QString *)&local_f8,*(int *)(local_f8 + 4),uVar9,lVar12);
      }
      iVar23 = *(int *)(local_f8 + 4);
      lVar12 = *(long *)(local_f8 + 0x10) + (long)iVar23 * 0x10;
      if (local_f8 + lVar12 != (QUrl *)0x0) {
        *(QUrl **)(local_f8 + lVar12) = local_d8;
        *(undefined4 *)(local_f8 + lVar12 + 8) = local_d0._0_4_;
        local_d8 = (QUrl *)&QArrayData::shared_null;
      }
      *(int *)(local_f8 + 4) = iVar23 + 1;
      FUN_001be5ec((QUrl *)&local_d8);
      FUN_001be5ec((QUrl *)local_e8);
    }
    FUN_00205158((QUrl *)&local_d8,param_2[1],*puVar26);
    QQmlPropertyCache::appendEnum(pQVar10,(QString *)&local_d8,(QVector *)&local_f8);
    FUN_001be5ec((QUrl *)&local_d8);
    cVar4 = FUN_001b88e8(local_f8);
    auVar27 = local_e8;
    if (cVar4 == '\0') {
      FUN_00204ca8(local_f8);
      auVar27 = local_e8;
    }
  }
  pQVar16 = aQStack_108;
  for (puVar26 = (undefined4 *)**(undefined8 **)(param_4 + 0x68); puVar26 != (undefined4 *)0x0;
      puVar26 = *(undefined4 **)(puVar26 + 4)) {
    iVar23 = *(int *)(*(long *)(puVar26 + 2) + 0x10);
    local_110 = &QListData::shared_null;
    FUN_0020a708(&local_110,iVar23);
    if (iVar23 == 0) {
      local_d8._4_4_ = 0;
LAB_0020c208:
      local_d0 = local_c8;
      local_d8 = (QUrl *)CONCAT44(local_d8._4_4_,10);
      if (iVar23 != 0) goto LAB_0020c2b4;
    }
    else {
      uVar9 = iVar23 + 1;
      local_d8._4_4_ = uVar9;
      if ((int)uVar9 < 0xb) goto LAB_0020c208;
      local_d0 = malloc(-(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2);
      local_d8 = (QUrl *)CONCAT44(local_d8._4_4_,uVar9);
LAB_0020c2b4:
      *(int *)local_d0 = iVar23;
      uVar9 = 1;
      for (puVar24 = (undefined4 *)**(undefined8 **)(puVar26 + 2); puVar24 != (undefined4 *)0x0;
          puVar24 = *(undefined4 **)(puVar24 + 4)) {
        FUN_00205158((QString *)&local_f8,param_2[1],*puVar24);
        QString::toUtf8_helper((QString *)&local_f8);
        FUN_0020b83c(&local_110,(QUrl *)local_e8);
        FUN_001b9960((QUrl *)local_e8);
        FUN_001be5ec((QString *)&local_f8);
        if ((uint)puVar24[1] < 0x14) {
          *(uint *)(local_d0 + (long)(int)uVar9 * 4) = auStack_9c[(ulong)(uint)puVar24[1] * 2];
        }
        else {
          FUN_00205158(pQVar16,param_2[1],puVar24[2]);
          QQmlType::QQmlType((QQmlType *)&local_100);
          pQVar19 = (QQmlImports *)param_2[2];
          FUN_00209120((QUrl *)local_e8,pQVar16);
          cVar4 = QQmlImports::resolveType
                            (pQVar19,(QUrl *)local_e8,(QQmlType *)&local_100,0,0,0,0,0xff,0);
          if (cVar4 == '\0') {
            FUN_00209238((QString *)&local_f8,"Invalid signal parameter type: %1",0,0xffffffff);
            QString::arg((QUrl *)local_e8,(QString *)&local_f8,pQVar16,0,0x20);
            *param_1 = puVar26[1];
            *(undefined8 *)(param_1 + 2) = local_e8._0_8_;
            FUN_001b9930();
            FUN_001be5ec((QUrl *)local_e8);
            FUN_001be5ec((QString *)&local_f8);
            QQmlType::~QQmlType((QQmlType *)&local_100);
            goto LAB_0020c40c;
          }
          cVar4 = QQmlType::isComposite((QQmlType *)&local_100);
          pQVar15 = local_d0;
          uVar13 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
          if (cVar4 == '\0') {
            uVar8 = QQmlType::typeId((QQmlType *)&local_100);
            *(undefined4 *)(pQVar15 + uVar13) = uVar8;
          }
          else {
            lVar12 = *param_2;
            QQmlType::sourceUrl();
            QQmlTypeLoader::getType((QString *)&local_f8,lVar12 + 0x138,(QUrl *)local_e8,0);
            QUrl::~QUrl((QUrl *)local_e8);
            lVar12 = FUN_002e46e0(local_f8);
            *(undefined4 *)(local_d0 + uVar13) = *(undefined4 *)(lVar12 + 0xd8);
            FUN_0020940c((QString *)&local_f8);
          }
          QQmlType::~QQmlType((QQmlType *)&local_100);
          FUN_001be5ec(pQVar16);
        }
        uVar9 = uVar9 + 1;
      }
    }
    uVar9 = FUN_00209194();
    if (iVar23 != 0) {
      uVar9 = uVar9 | 0x400000;
    }
    FUN_00205158((QString *)&local_f8,param_2[1],*puVar26);
    cVar4 = FUN_001f6458(&local_118,(QString *)&local_f8);
    if (cVar4 != '\0') {
      FUN_00209238("Duplicate signal name: invalid override of property change signal or superclass signal"
                   ,0,0xffffffff);
      *param_1 = puVar26[1];
      *(undefined8 *)(param_1 + 2) = local_e8._0_8_;
      FUN_001b9930();
      FUN_001be5ec((QUrl *)local_e8);
      pQVar16 = (QUrl *)&local_f8;
LAB_0020c40c:
      FUN_001be5ec(pQVar16);
      if (local_d0 != local_c8) {
        free(local_d0);
      }
      FUN_001c0a84(&local_110);
      goto LAB_0020c42c;
    }
    FUN_00209e68((QUrl *)local_e8,&local_118,(QString *)&local_f8);
    pQVar15 = local_d0;
    if (iVar23 == 0) {
      pQVar15 = (QUrl *)0x0;
    }
    QQmlPropertyCache::appendSignal(local_130,(QString *)&local_f8,uVar9,iVar22,pQVar15,&local_110);
    FUN_001be5ec((QString *)&local_f8);
    if (local_d0 != local_c8) {
      free(local_d0);
    }
    FUN_001c0a84(&local_110);
    iVar22 = iVar22 + 1;
  }
  ppQVar17 = (QUrl **)&local_100;
  for (puVar21 = (uint *)**(undefined8 **)(param_4 + 0x78); puVar21 != (uint *)0x0;
      puVar21 = *(uint **)(puVar21 + 8)) {
    FUN_0020918c((QUrl *)&local_d8);
    local_d8 = (QUrl *)(CONCAT53(local_d8._3_5_,
                                 CONCAT12(local_d8._2_1_ & 0xe0 | local_d8._2_1_ & 1 | 2,
                                          (undefined2)local_d8)) | 0x200000);
    uVar9 = (uint)local_d8;
    FUN_00205158(ppQVar17,param_2[1],puVar21[1]);
    cVar4 = FUN_001f6458(&local_118,ppQVar17);
    if (cVar4 != '\0') {
      FUN_00209238((QUrl *)&local_d8,
                   "Duplicate method name: invalid override of property change signal or superclass signal"
                   ,0,0xffffffff);
      *param_1 = *puVar21;
      *(QUrl **)(param_1 + 2) = local_d8;
      FUN_001b9930();
      FUN_001be5ec((QUrl *)&local_d8);
      goto LAB_0020c5e8;
    }
    puVar24 = *(undefined4 **)(puVar21 + 4);
    local_f8 = (QUrl *)&QListData::shared_null;
    puVar26 = puVar24 + (int)puVar21[6];
    for (; puVar24 != puVar26; puVar24 = puVar24 + 1) {
      uVar9 = uVar9 | 0x400000;
      FUN_00205158((QUrl *)local_e8,param_2[1],*puVar24);
      QString::toUtf8_helper((QString *)local_e8);
      FUN_0020b83c((QString *)&local_f8,(QUrl *)&local_d8);
      FUN_001b9960((QUrl *)&local_d8);
      FUN_001be5ec((QUrl *)local_e8);
    }
    QQmlPropertyCache::appendMethod(local_130,ppQVar17,uVar9,iVar22,(QString *)&local_f8);
    FUN_001c0a84((QString *)&local_f8);
    FUN_001be5ec(ppQVar17);
    iVar22 = iVar22 + 1;
  }
  iVar22 = 0;
  iVar23 = *(int *)(local_130 + 0x20);
  puVar26 = (undefined4 *)**(undefined8 **)(param_4 + 0x50);
  while( true ) {
    iVar1 = iVar23 + iVar22;
    iVar7 = iVar6 + iVar22;
    if (puVar26 == (undefined4 *)0x0) break;
    FUN_0020918c(&local_100);
    uVar9 = puVar26[1] & 0x7fffffff;
    if (uVar9 == 0) {
      uVar8 = 0;
      uVar25 = 0x29;
      local_100._0_3_ =
           CONCAT12(local_100._2_1_ & 0xe0 | local_100._2_1_ & 1 | 0x10,(undefined2)local_100);
    }
    else if (uVar9 < 0x14) {
      uVar25 = auStack_9c[(ulong)uVar9 * 2];
      if (uVar9 == 1) {
        local_100._0_3_ =
             CONCAT12(local_100._2_1_ & 0xe0 | local_100._2_1_ & 1 | 0x12,(undefined2)local_100);
      }
      uVar8 = 0;
    }
    else {
      QQmlType::QQmlType((QQmlType *)&local_f8);
      pQVar19 = (QQmlImports *)param_2[2];
      FUN_00205158((QUrl *)local_e8,param_2[1],puVar26[2]);
      FUN_00209120((QUrl *)&local_d8,(QUrl *)local_e8);
      cVar4 = QQmlImports::resolveType
                        (pQVar19,(QUrl *)&local_d8,(QString *)&local_f8,0,0,0,0,0xff,0);
      FUN_001be5ec((QUrl *)local_e8);
      if (cVar4 == '\0') {
        FUN_00209238((QUrl *)&local_d8,"Invalid property type",0,0xffffffff);
        *param_1 = puVar26[3];
        *(QUrl **)(param_1 + 2) = local_d8;
        FUN_001b9930();
        FUN_001be5ec((QUrl *)&local_d8);
        QQmlType::~QQmlType((QQmlType *)&local_f8);
        goto LAB_0020c42c;
      }
      cVar4 = QQmlType::isComposite((QQmlType *)&local_f8);
      if (cVar4 == '\0') {
        if ((puVar26[1] & 0x7fffffff) != 0x14) {
          uVar25 = QQmlType::qListTypeId((QQmlType *)&local_f8);
          goto LAB_0020c8c4;
        }
        uVar25 = QQmlType::typeId((QQmlType *)&local_f8);
        uVar8 = QQmlType::minorVersion((QQmlType *)&local_f8);
      }
      else {
        lVar12 = *param_2;
        QQmlType::sourceUrl();
        QQmlTypeLoader::getType((QUrl *)local_e8,lVar12 + 0x138,(QUrl *)&local_d8,0);
        QUrl::~QUrl((QUrl *)&local_d8);
        lVar12 = FUN_002e46e0(local_e8._0_8_);
        uVar25 = *(uint *)(lVar12 + 0xdc);
        if ((puVar26[1] & 0x7fffffff) == 0x14) {
          uVar25 = *(uint *)(lVar12 + 0xd8);
        }
        FUN_0020940c((QUrl *)local_e8,*(uint *)(lVar12 + 0xd8));
LAB_0020c8c4:
        uVar8 = 0;
      }
      if ((puVar26[1] & 0x7fffffff) == 0x14) {
        cVar4 = '\x02';
      }
      else {
        cVar4 = '\x04';
      }
      local_100._0_3_ =
           CONCAT12(local_100._2_1_ & 0xe0 | local_100._2_1_ & 1 | cVar4 << 1,(undefined2)local_100)
      ;
      QQmlType::~QQmlType((QQmlType *)&local_f8);
    }
    if ((-1 < (int)puVar26[1]) && (puVar26[1] != 0x15)) {
      local_100 = (QUrl *)((ulong)local_100 | 0x800);
    }
    FUN_00205158((QUrl *)&local_d8,param_2[1],*puVar26);
    if ((*(char *)(param_4 + 0x10) == '\0') && (*(int *)(param_4 + 0xc) == iVar22)) {
      QString::operator=((QString *)(local_130 + 0xa0),(QString *)&local_d8);
    }
    iVar22 = iVar22 + 1;
    QQmlPropertyCache::appendProperty
              (local_130,(QUrl *)&local_d8,(ulong)local_100 & 0xffffffff,iVar7,uVar25,uVar8,iVar1);
    FUN_001be5ec((QUrl *)&local_d8);
    puVar26 = *(undefined4 **)(puVar26 + 4);
  }
  local_d8 = (QUrl *)((ulong)local_d8 & 0xffffffff00000000);
  local_d0 = (QUrl *)&QArrayData::shared_null;
  *(undefined8 **)(param_1 + 2) = &QArrayData::shared_null;
  ppQVar17 = &local_d0;
  *param_1 = 0;
LAB_0020c5e8:
  FUN_001be5ec(ppQVar17);
LAB_0020c42c:
  FUN_001f5da8(&local_118);
LAB_0020bc14:
  FUN_001d62d8(aPStack_120);
  FUN_001b9960((QByteArray *)&local_128);
  FUN_001d62d8(&local_130);
  return param_1;
LAB_0020bbdc:
  FUN_00209238((QUrl *)&local_d8,"Cannot override FINAL property",0,0xffffffff);
  *param_1 = puVar21[3];
  *(QUrl **)(param_1 + 2) = local_d8;
  FUN_001b9930();
  FUN_001be5ec((QUrl *)&local_d8);
  goto LAB_0020bc14;
}

