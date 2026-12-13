// 功能：功能未能确认；可见对 QQmlPropertyCache::copyAndReserve、memcpy 的调用。
// rea decompile_all
// name: FUN_002f2330
// address: 0x2f2330
// body: available
// range: 0x2f2330-0x2f367f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_002f2330(undefined4 *param_1,long *param_2,int param_3,QUrl *param_4,ulong *param_5)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  bool bVar5;
  uint uVar6;
  QUrl *pQVar7;
  undefined1 auVar8 [8];
  char cVar9;
  int iVar10;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar11;
  QQmlPropertyCache *pQVar15;
  char *pcVar16;
  QQmlPropertyCache *this;
  ulong uVar17;
  size_t sVar18;
  QUrl *pQVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  QString *pQVar22;
  char **ppcVar23;
  long lVar24;
  QUrl *pQVar25;
  QQmlImports *pQVar26;
  long *plVar27;
  long lVar28;
  int iVar29;
  undefined4 *puVar30;
  uint uVar31;
  undefined1 auVar32 [16];
  undefined4 *local_160;
  QQmlPropertyCache *local_148;
  QUrl *local_140;
  ulong local_138;
  undefined8 *local_130;
  undefined8 *local_128;
  undefined8 local_120;
  undefined8 *local_118;
  long local_110;
  QUrl *local_108;
  uint local_100;
  QUrl *local_f8;
  uint local_f0;
  int local_ec;
  undefined1 local_e8 [8];
  char *local_e0;
  undefined8 local_d8;
  QUrl *local_d0;
  uint local_c8 [10];
  undefined1 auStack_a0 [4];
  uint auStack_9c [39];
  
  uVar3 = *(ushort *)(param_4 + 0x12);
  uVar4 = *(ushort *)(param_4 + 0x20);
  local_148 = (QQmlPropertyCache *)0x0;
  pQVar15 = (QQmlPropertyCache *)
            QQmlPropertyCache::copyAndReserve
                      ((QQmlPropertyCache *)*param_5,(uint)uVar3 + (uint)uVar4,
                       (uint)*(ushort *)(param_4 + 0x10) + (uint)uVar3 + (uint)uVar4 +
                       (uint)*(ushort *)(param_4 + 0x2c),
                       (uint)uVar3 + (uint)*(ushort *)(param_4 + 0x2c) + (uint)uVar4,
                       (uint)*(ushort *)(param_4 + 0x22));
  if (local_148 != (QQmlPropertyCache *)0x0) {
    FUN_001c03c0();
  }
  local_148 = pQVar15;
  FUN_00209dd8(param_2[3],param_3,&local_148);
  plVar27 = (long *)param_2[3];
  FUN_00209d68(plVar27);
  lVar24 = *plVar27;
  lVar28 = *(long *)(lVar24 + 0x10) + (long)param_3 * 8;
  *(ulong *)(lVar24 + lVar28) = *(ulong *)(lVar24 + lVar28) | 1;
  memcpy(auStack_a0,&DAT_00396e70,0xa0);
  local_140 = (QUrl *)&QArrayData::shared_null;
  if (param_3 == 0) {
    lVar28 = param_2[1];
    if (*(char *)(lVar28 + 0x78) != '\0') {
      local_e8 = *(undefined1 (*) [8])(lVar28 + 0xf8);
      FUN_001b9930();
      QUrl::QUrl((QUrl *)&local_d8,(QUrl *)local_e8,0);
      *(undefined1 *)(lVar28 + 0x78) = 0;
      QUrl::operator=((QUrl *)(lVar28 + 0x80),(QUrl *)&local_d8);
      QUrl::~QUrl((QUrl *)&local_d8);
      FUN_001be5ec((QUrl *)local_e8);
    }
    QUrl::QUrl((QUrl *)&local_d8,(QUrl *)(lVar28 + 0x80));
    QUrl::path(&local_120,(QUrl *)&local_d8,0x7f00000);
    QUrl::~QUrl((QUrl *)&local_d8);
    iVar10 = QString::lastIndexOf(&local_120,0x2f,0xffffffff,1);
    if ((-1 < iVar10) && (QString::midRef((int)&local_120,iVar10 + 1), local_ec != 0)) {
      uVar11 = FUN_001f59b4(local_f8,local_f0);
      uVar11 = uVar11 & 0xffff;
      if ((uVar11 - 0x41 < 0x1a) ||
         ((0x7f < uVar11 && (iVar10 = QChar::category(uVar11), iVar10 == 0xe)))) {
        QStringRef::toUtf8();
        local_e0 = "_QMLTYPE_";
        do {
          iVar10 = DAT_00403888;
          cVar9 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(&DAT_00403888,0x10);
          if (bVar5) {
            cVar9 = ExclusiveMonitorsStatus();
            DAT_00403888 = DAT_00403888 + 1;
          }
        } while (cVar9 != '\0');
        local_e8 = (undefined1  [8])&local_118;
        QByteArray::number(iVar10,10);
        local_d8 = (QUrl *)local_e8;
        local_d0 = (QUrl *)&local_110;
        FUN_0020b3f8(&local_108,(QUrl *)&local_d8);
        pQVar25 = local_140;
        local_140 = local_108;
        local_108 = pQVar25;
        FUN_001b9960(&local_108);
        FUN_001b9960((QUrl *)&local_110);
        FUN_001b9960(&local_118);
      }
    }
    FUN_001be5ec(&local_120);
  }
  if (*(int *)(local_140 + 4) == 0) {
    pQVar15 = (QQmlPropertyCache *)(*param_5 & 0xfffffffffffffffc);
    if (pQVar15 == (QQmlPropertyCache *)0x0) {
      pcVar16 = (char *)0x0;
    }
    else if (((uint)*param_5 >> 1 & 1) == 0) {
      pcVar16 = (char *)QQmlPropertyCache::className(pQVar15);
    }
    else {
      pcVar16 = (char *)QMetaObject::className();
    }
    QByteArray::operator=((QByteArray *)&local_140,pcVar16);
    QByteArray::append((char *)&local_140);
    do {
      iVar10 = DAT_00403888;
      cVar9 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(&DAT_00403888,0x10);
      if (bVar5) {
        cVar9 = ExclusiveMonitorsStatus();
        DAT_00403888 = DAT_00403888 + 1;
      }
    } while (cVar9 != '\0');
    QByteArray::number(iVar10,10);
    QByteArray::append((QByteArray *)&local_140);
    FUN_001b9960((QUrl *)&local_d8);
  }
  QByteArray::operator=((QByteArray *)(local_148 + 0x90),(QByteArray *)&local_140);
  local_138 = *param_5;
  if (local_138 != 0) {
    FUN_001c0a20(local_138 + 8);
  }
  uVar11 = *(uint *)(param_4 + 0x18);
  uVar3 = *(ushort *)(param_4 + 0x12);
  for (pQVar25 = param_4 + uVar11; pQVar25 != param_4 + (ulong)uVar11 + (ulong)uVar3 * 0x10;
      pQVar25 = pQVar25 + 0x10) {
    local_e8 = (undefined1  [8])((ulong)local_e8 & 0xffffffffffffff00);
    FUN_001d61bc((QUrl *)&local_d8,param_2[1],*(undefined4 *)pQVar25);
    lVar28 = QmlIR::PropertyResolver::property
                       ((PropertyResolver *)&local_138,(QUrl *)&local_d8,(QUrl *)local_e8,0);
    FUN_001be5ec((QUrl *)&local_d8);
    if ((lVar28 != 0) && ((*(byte *)(lVar28 + 1) >> 6 & 1) != 0)) goto LAB_002f26a8;
  }
  uVar11 = *(uint *)(param_4 + 0x1c);
  uVar3 = *(ushort *)(param_4 + 0x20);
  for (pQVar25 = param_4 + uVar11; pQVar25 != param_4 + (ulong)uVar11 + (ulong)uVar3 * 0x14;
      pQVar25 = pQVar25 + 0x14) {
    local_e8 = (undefined1  [8])((ulong)local_e8 & 0xffffffffffffff00);
    FUN_001d61bc((QUrl *)&local_d8,param_2[1],*(uint *)pQVar25 & 0x1fffffff);
    lVar28 = QmlIR::PropertyResolver::property
                       ((PropertyResolver *)&local_138,(QUrl *)&local_d8,(QUrl *)local_e8,0);
    FUN_001be5ec((QUrl *)&local_d8);
    if ((lVar28 != 0) && ((*(byte *)(lVar28 + 1) >> 6 & 1) != 0)) goto LAB_002f26a8;
  }
  iVar2 = *(int *)(local_148 + 0x18);
  iVar10 = *(int *)(local_148 + 0x1c);
  local_130 = &QHashData::shared_null;
  local_108 = (QUrl *)&DAT_00397470;
  FUN_00209e68((QUrl *)&local_d8,&local_130,&local_108);
  local_f8 = (QUrl *)&DAT_00397438;
  FUN_00209e68((QUrl *)&local_d8,&local_130,(QString *)&local_f8);
  local_e8 = (undefined1  [8])&DAT_003973f8;
  FUN_00209e68((QUrl *)&local_d8,&local_130,(QUrl *)local_e8);
  FUN_001be5ec((QUrl *)local_e8);
  FUN_001be5ec((QString *)&local_f8);
  FUN_001be5ec(&local_108);
  auVar32._8_8_ = local_e0;
  auVar32._0_8_ = local_e8;
  pQVar15 = local_148;
  while (pQVar15 = *(QQmlPropertyCache **)(pQVar15 + 0x10), pQVar15 != (QQmlPropertyCache *)0x0) {
    iVar29 = *(int *)(pQVar15 + 0x20);
    iVar1 = iVar29 + *(int *)(*(long *)(pQVar15 + 0x38) + 4);
    if (iVar1 != 0) {
      for (; iVar29 < iVar1; iVar29 = iVar29 + 1) {
        for (this = pQVar15;
            (-1 < iVar29 &&
            (iVar12 = *(int *)(this + 0x20), iVar29 < iVar12 + *(int *)(*(long *)(this + 0x38) + 4))
            ); this = *(QQmlPropertyCache **)(this + 0x10)) {
          if (iVar12 <= iVar29) {
            _local_e8 = auVar32;
            uVar17 = QQmlPropertyCache::ensureResolved
                               (this,(QQmlPropertyData *)
                                     (*(long *)(this + 0x30) +
                                     *(long *)(*(long *)(this + 0x30) + 0x10) +
                                     (long)(iVar29 - iVar12) * 0x20));
            auVar32 = _local_e8;
            goto LAB_002f28a8;
          }
        }
        uVar17 = 0;
LAB_002f28a8:
        _local_e8 = auVar32;
        auVar32 = FUN_0020b4cc(pQVar15 + 0x40);
        while (local_e8 = auVar32._0_8_, auVar8 = local_e8, local_e8 != (undefined1  [8])0x0) {
          _local_e8 = auVar32;
          if (*(ulong *)((long)local_e8 + 0x28) == uVar17) {
            iVar12 = (int)*(ulong *)((long)local_e8 + 8);
            pcVar16 = *(char **)((long)local_e8 + 0x18);
            if ((*(ulong *)local_e8 & 1) == 0) {
              if (pcVar16 != (char *)0x0 && iVar12 == -1) {
                sVar18 = strlen(pcVar16);
                iVar12 = (int)sVar18;
              }
              local_f8 = (QUrl *)QString::fromLatin1_helper(pcVar16,iVar12);
              uVar13 = *(undefined4 *)((long)auVar8 + 0xc);
              local_d8 = local_f8;
              FUN_001b9930();
              local_d0 = (QUrl *)CONCAT44(local_d0._4_4_,uVar13);
            }
            else {
              QString::QString((QString *)&local_f8,(QChar *)(pcVar16 + *(long *)(pcVar16 + 0x10)),
                               iVar12);
              uVar13 = *(undefined4 *)((long)auVar8 + 0xc);
              local_d8 = local_f8;
              FUN_001b9930();
              local_d0 = (QUrl *)CONCAT44(local_d0._4_4_,uVar13);
            }
            FUN_001be5ec((QString *)&local_f8);
            FUN_00209e68((QString *)&local_f8,&local_130,(QUrl *)&local_d8);
            FUN_001be5ec((QUrl *)&local_d8);
            auVar32 = _local_e8;
            break;
          }
          auVar32 = FUN_0020b514((QUrl *)local_e8);
        }
      }
    }
  }
  uVar11 = *(uint *)(param_4 + 0x18);
  uVar3 = *(ushort *)(param_4 + 0x12);
  iVar29 = iVar10;
  _local_e8 = auVar32;
  for (pQVar25 = param_4 + uVar11; pQVar25 != param_4 + (ulong)uVar11 + (ulong)uVar3 * 0x10;
      pQVar25 = pQVar25 + 0x10) {
    uVar13 = FUN_00209194();
    FUN_001d61bc((QString *)&local_f8,param_2[1],*(undefined4 *)pQVar25);
    FUN_001d5efc((QUrl *)local_e8,"Changed");
    local_d8 = (QUrl *)&local_f8;
    local_d0 = (QUrl *)local_e8;
    FUN_0020b594(&local_108,(QUrl *)&local_d8);
    FUN_001be5ec((QString *)&local_f8);
    FUN_00209e68((QUrl *)&local_d8,&local_130,&local_108);
    local_d8 = (QUrl *)&QListData::shared_null;
    QQmlPropertyCache::appendSignal(local_148,&local_108,uVar13,iVar29,0,(QUrl *)&local_d8);
    FUN_001c0a84((QUrl *)&local_d8);
    FUN_001be5ec(&local_108);
    iVar29 = iVar29 + 1;
  }
  uVar3 = *(ushort *)(param_4 + 0x20);
  iVar10 = iVar10 + (int)((ulong)((long)pQVar25 - (long)(param_4 + uVar11)) >> 4);
  uVar11 = *(uint *)(param_4 + 0x1c);
  iVar29 = iVar10;
  for (pQVar25 = param_4 + uVar11; pQVar25 != param_4 + (ulong)uVar11 + (ulong)uVar3 * 0x14;
      pQVar25 = pQVar25 + 0x14) {
    uVar13 = FUN_00209194();
    FUN_001d61bc((QString *)&local_f8,param_2[1],*(uint *)pQVar25 & 0x1fffffff);
    FUN_001d5efc((QUrl *)local_e8,"Changed");
    local_d8 = (QUrl *)&local_f8;
    local_d0 = (QUrl *)local_e8;
    FUN_0020b594(&local_108,(QUrl *)&local_d8);
    FUN_001be5ec((QString *)&local_f8);
    FUN_00209e68((QUrl *)&local_d8,&local_130,&local_108);
    local_d8 = (QUrl *)&QListData::shared_null;
    QQmlPropertyCache::appendSignal(local_148,&local_108,uVar13,iVar29,0,(QUrl *)&local_d8);
    FUN_001c0a84((QUrl *)&local_d8);
    FUN_001be5ec(&local_108);
    iVar29 = iVar29 + 1;
  }
  local_100 = 0;
  uVar3 = *(ushort *)(param_4 + 0x22);
  local_108 = param_4;
  while (uVar31 = local_100, uVar3 != local_100) {
    lVar28 = FUN_002f1e74(&local_108);
    local_f8 = (QUrl *)&QArrayData::shared_null;
    if ((int)(_typeinfo & 0x7fffffff) < *(int *)(lVar28 + 4)) {
      FUN_0020b60c((QString *)&local_f8,QArrayData::shared_null._4_4_,*(int *)(lVar28 + 4),0);
    }
    cVar9 = FUN_001bd1f8(local_f8);
    pQVar7 = local_f8;
    if (cVar9 == '\0') {
      pQVar19 = (QUrl *)QArrayData::allocate(0x10,8,0,2);
      if (pQVar7 != pQVar19) {
        local_f8[0xb] = (QUrl)((byte)local_f8[0xb] | 0x80);
      }
    }
    puVar20 = (undefined4 *)FUN_002f1e74(&local_108);
    iVar29 = puVar20[1];
    puVar21 = puVar20;
    while( true ) {
      puVar30 = puVar21 + 3;
      lVar28 = param_2[1];
      if (puVar30 == puVar20 + (long)iVar29 * 3 + 3) break;
      FUN_001d61bc((QUrl *)local_e8,lVar28,*puVar30);
      uVar13 = puVar21[4];
      local_d8 = (QUrl *)local_e8;
      FUN_001b9930();
      local_d0 = (QUrl *)CONCAT44(local_d0._4_4_,uVar13);
      uVar14 = *(int *)(local_f8 + 4) + 1;
      uVar6 = *(uint *)(local_f8 + 8) & 0x7fffffff;
      cVar9 = FUN_001bd1f8();
      if (cVar9 == '\0') {
        if (uVar6 < uVar14) {
          lVar28 = 8;
          goto LAB_002f2d54;
        }
      }
      else {
        lVar28 = (ulong)(uVar6 < uVar14) << 3;
LAB_002f2d54:
        if (uVar6 < uVar14) {
          uVar14 = *(int *)(local_f8 + 4) + 1;
        }
        else {
          uVar14 = *(uint *)(local_f8 + 8) & 0x7fffffff;
        }
        FUN_0020b60c((QString *)&local_f8,*(int *)(local_f8 + 4),uVar14,lVar28);
      }
      iVar1 = *(int *)(local_f8 + 4);
      lVar28 = *(long *)(local_f8 + 0x10) + (long)iVar1 * 0x10;
      if (local_f8 + lVar28 != (QUrl *)0x0) {
        *(QUrl **)(local_f8 + lVar28) = local_d8;
        *(undefined4 *)(local_f8 + lVar28 + 8) = local_d0._0_4_;
        local_d8 = (QUrl *)&QArrayData::shared_null;
      }
      *(int *)(local_f8 + 4) = iVar1 + 1;
      FUN_001be5ec((QUrl *)&local_d8);
      FUN_001be5ec((QUrl *)local_e8);
      puVar21 = puVar30;
    }
    puVar21 = (undefined4 *)FUN_002f1e74(&local_108);
    pQVar15 = local_148;
    FUN_001d61bc((QUrl *)&local_d8,lVar28,*puVar21);
    QQmlPropertyCache::appendEnum(pQVar15,(QString *)&local_d8,(QVector *)&local_f8);
    FUN_001be5ec((QUrl *)&local_d8);
    cVar9 = FUN_001b88e8(local_f8);
    if (cVar9 == '\0') {
      FUN_002e53ac(local_f8);
    }
    local_100 = uVar31 + 1;
  }
  uVar3 = *(ushort *)(param_4 + 0x2c);
  pQVar22 = (QString *)&local_120;
  local_f8 = param_4;
  iVar10 = iVar10 + (int)((ulong)((long)pQVar25 - (long)(param_4 + uVar11)) >> 2) * -0x33333333;
  for (local_f0 = 0; local_f0 != uVar3; local_f0 = local_f0 + 1) {
    lVar28 = FUN_002f1e90((QString *)&local_f8);
    iVar29 = *(int *)(lVar28 + 4);
    local_128 = &QListData::shared_null;
    FUN_0020a708(&local_128,iVar29);
    if (iVar29 == 0) {
      local_d8._4_4_ = 0;
LAB_002f2e4c:
      local_d0 = (QUrl *)local_c8;
      local_d8 = (QUrl *)CONCAT44(local_d8._4_4_,10);
      if (iVar29 != 0) goto LAB_002f2f04;
    }
    else {
      uVar11 = iVar29 + 1;
      local_d8._4_4_ = uVar11;
      if ((int)uVar11 < 0xb) goto LAB_002f2e4c;
      local_d0 = malloc(-(ulong)(uVar11 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar11 << 2);
      local_d8 = (QUrl *)CONCAT44(local_d8._4_4_,uVar11);
LAB_002f2f04:
      *(int *)local_d0 = iVar29;
      lVar28 = FUN_002f1e90((QString *)&local_f8);
      iVar1 = *(int *)(lVar28 + 4);
      uVar11 = 1;
      for (local_160 = (undefined4 *)(lVar28 + 0xc);
          local_160 != (undefined4 *)(lVar28 + (long)iVar1 * 0x10 + 0xc); local_160 = local_160 + 4)
      {
        FUN_001d61bc((QString *)&local_110,param_2[1],*local_160);
        QString::toUtf8_helper((QString *)&local_110);
        FUN_0020b83c(&local_128,(QUrl *)local_e8);
        FUN_001b9960((QUrl *)local_e8);
        FUN_001be5ec((QString *)&local_110);
        if ((uint)local_160[1] < 0x14) {
          *(uint *)(local_d0 + (long)(int)uVar11 * 4) = auStack_9c[(ulong)(uint)local_160[1] * 2];
        }
        else {
          FUN_001d61bc(pQVar22,param_2[1],local_160[2]);
          QQmlType::QQmlType((QQmlType *)&local_118);
          pQVar26 = (QQmlImports *)param_2[2];
          FUN_00209120((QUrl *)local_e8,pQVar22);
          cVar9 = QQmlImports::resolveType
                            (pQVar26,(QUrl *)local_e8,(QQmlType *)&local_118,0,0,0,0,0xff,0);
          if (cVar9 == '\0') {
            lVar28 = FUN_002f1e90((QString *)&local_f8);
            FUN_00209238((QString *)&local_110,"Invalid signal parameter type: %1",0,0xffffffff);
            QString::arg((QUrl *)local_e8,(QString *)&local_110,pQVar22,0,0x20);
            *param_1 = *(undefined4 *)(lVar28 + 8);
            *(undefined1 (*) [8])(param_1 + 2) = local_e8;
            FUN_001b9930();
            FUN_001be5ec((QUrl *)local_e8);
            FUN_001be5ec((QString *)&local_110);
            QQmlType::~QQmlType((QQmlType *)&local_118);
            goto LAB_002f3094;
          }
          cVar9 = QQmlType::isComposite((QQmlType *)&local_118);
          pQVar25 = local_d0;
          uVar17 = -(ulong)(uVar11 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar11 << 2;
          if (cVar9 == '\0') {
            uVar13 = QQmlType::typeId((QQmlType *)&local_118);
            *(undefined4 *)(pQVar25 + uVar17) = uVar13;
          }
          else {
            lVar24 = *param_2;
            QQmlType::sourceUrl();
            QQmlTypeLoader::getType((QString *)&local_110,lVar24 + 0x138,(QUrl *)local_e8,0);
            QUrl::~QUrl((QUrl *)local_e8);
            *(undefined4 *)(local_d0 + uVar17) = *(undefined4 *)(*(long *)(local_110 + 0xd8) + 0xd8)
            ;
            FUN_0020940c((QString *)&local_110);
          }
          QQmlType::~QQmlType((QQmlType *)&local_118);
          FUN_001be5ec(pQVar22);
        }
        uVar11 = uVar11 + 1;
      }
    }
    uVar11 = FUN_00209194();
    if (iVar29 != 0) {
      uVar11 = uVar11 | 0x400000;
    }
    puVar21 = (undefined4 *)FUN_002f1e90((QString *)&local_f8);
    FUN_001d61bc((QString *)&local_110,param_2[1],*puVar21);
    cVar9 = FUN_001f6458(&local_130,(QString *)&local_110);
    if (cVar9 != '\0') {
      lVar28 = FUN_002f1e90((QString *)&local_f8);
      FUN_00209238((QUrl *)local_e8,
                   "Duplicate signal name: invalid override of property change signal or superclass signal"
                   ,0,0xffffffff);
      *param_1 = *(undefined4 *)(lVar28 + 8);
      *(undefined1 (*) [8])(param_1 + 2) = local_e8;
      FUN_001b9930();
      FUN_001be5ec((QUrl *)local_e8);
      pQVar22 = (QString *)&local_110;
LAB_002f3094:
      FUN_001be5ec(pQVar22);
      if (local_d0 != (QUrl *)local_c8) {
        free(local_d0);
      }
      FUN_001c0a84(&local_128);
      goto LAB_002f30b4;
    }
    FUN_00209e68((QUrl *)local_e8,&local_130,(QString *)&local_110);
    pQVar25 = local_d0;
    if (iVar29 == 0) {
      pQVar25 = (QUrl *)0x0;
    }
    QQmlPropertyCache::appendSignal
              (local_148,(QString *)&local_110,uVar11,iVar10,pQVar25,&local_128);
    FUN_001be5ec((QString *)&local_110);
    if (local_d0 != (QUrl *)local_c8) {
      free(local_d0);
    }
    FUN_001c0a84(&local_128);
    iVar10 = iVar10 + 1;
  }
  ppcVar23 = (char **)&local_120;
  local_d8 = *(QUrl **)(param_2[1] + 0x28);
  uVar3 = *(ushort *)(param_4 + 0x10);
  local_c8[0] = 0;
  local_d0 = param_4;
  while (uVar11 = local_c8[0], local_c8[0] != uVar3) {
    FUN_0020918c((QUrl *)local_e8);
    local_e8 = (undefined1  [8])
               (CONCAT53(local_e8._3_5_,
                         CONCAT12(local_e8[2] & 0xe0 | local_e8[2] & 1 | 2,local_e8._0_2_)) |
               0x200000);
    lVar28 = FUN_002ed6a4((QUrl *)&local_d8);
    uVar31 = local_e8._0_4_;
    FUN_001d61bc(ppcVar23,param_2[1],*(undefined4 *)(lVar28 + 8));
    cVar9 = FUN_001f6458(&local_130,ppcVar23);
    if (cVar9 != '\0') {
      lVar28 = FUN_002ed6a4((QUrl *)&local_d8);
      FUN_00209238((QUrl *)local_e8,
                   "Duplicate method name: invalid override of property change signal or superclass signal"
                   ,0,0xffffffff);
      *param_1 = *(undefined4 *)(lVar28 + 0x28);
      *(undefined1 (*) [8])(param_1 + 2) = local_e8;
      FUN_001b9930();
      FUN_001be5ec((QUrl *)local_e8);
      goto LAB_002f32b8;
    }
    local_118 = &QListData::shared_null;
    lVar28 = FUN_002ed6a4((QUrl *)&local_d8);
    uVar14 = *(uint *)(lVar28 + 0x10);
    uVar4 = *(ushort *)(lVar28 + 0xe);
    for (puVar21 = (undefined4 *)(lVar28 + (ulong)uVar14);
        puVar21 != (undefined4 *)(lVar28 + (ulong)uVar14 + (ulong)uVar4 * 4); puVar21 = puVar21 + 1)
    {
      uVar31 = uVar31 | 0x400000;
      FUN_001d61bc((QString *)&local_110,param_2[1],*puVar21);
      QString::toUtf8_helper((QString *)&local_110);
      FUN_0020b83c(&local_118,(QUrl *)local_e8);
      FUN_001b9960((QUrl *)local_e8);
      FUN_001be5ec((QString *)&local_110);
    }
    QQmlPropertyCache::appendMethod(local_148,ppcVar23,uVar31,iVar10,&local_118);
    FUN_001c0a84(&local_118);
    FUN_001be5ec(ppcVar23);
    iVar10 = iVar10 + 1;
    local_c8[0] = uVar11 + 1;
  }
  uVar11 = *(uint *)(param_4 + 0x18);
  iVar10 = 0;
  iVar29 = *(int *)(local_148 + 0x20);
  pQVar25 = param_4 + uVar11;
  uVar3 = *(ushort *)(param_4 + 0x12);
  while( true ) {
    iVar1 = iVar29 + iVar10;
    iVar12 = iVar2 + iVar10;
    if (pQVar25 == param_4 + (ulong)uVar11 + (ulong)uVar3 * 0x10) break;
    FUN_0020918c(&local_120);
    uVar31 = *(uint *)(pQVar25 + 4) & 0x7fffffff;
    if (uVar31 == 0) {
      uVar13 = 0;
      uVar14 = 0x29;
      local_120._0_3_ =
           CONCAT12(local_120._2_1_ & 0xe0 | local_120._2_1_ & 1 | 0x10,(undefined2)local_120);
    }
    else if (uVar31 < 0x14) {
      uVar14 = auStack_9c[(ulong)uVar31 * 2];
      if (uVar31 == 1) {
        local_120._0_3_ =
             CONCAT12(local_120._2_1_ & 0xe0 | local_120._2_1_ & 1 | 0x12,(undefined2)local_120);
      }
      uVar13 = 0;
    }
    else {
      QQmlType::QQmlType((QQmlType *)&local_118);
      pQVar26 = (QQmlImports *)param_2[2];
      FUN_001d61bc(&local_110,param_2[1],*(undefined4 *)(pQVar25 + 8));
      FUN_00209120((QUrl *)local_e8,&local_110);
      cVar9 = QQmlImports::resolveType
                        (pQVar26,(QUrl *)local_e8,(QQmlType *)&local_118,0,0,0,0,0xff,0);
      FUN_001be5ec(&local_110);
      if (cVar9 == '\0') {
        FUN_00209238((QUrl *)local_e8,"Invalid property type",0,0xffffffff);
        *param_1 = *(undefined4 *)(pQVar25 + 0xc);
        *(undefined1 (*) [8])(param_1 + 2) = local_e8;
        FUN_001b9930();
        FUN_001be5ec((QUrl *)local_e8);
        QQmlType::~QQmlType((QQmlType *)&local_118);
        goto LAB_002f30b4;
      }
      cVar9 = QQmlType::isComposite((QQmlType *)&local_118);
      if (cVar9 == '\0') {
        if ((*(uint *)(pQVar25 + 4) & 0x7fffffff) != 0x14) {
          uVar14 = QQmlType::qListTypeId((QQmlType *)&local_118);
          goto LAB_002f35e8;
        }
        uVar14 = QQmlType::typeId((QQmlType *)&local_118);
        uVar13 = QQmlType::minorVersion((QQmlType *)&local_118);
      }
      else {
        lVar28 = *param_2;
        QQmlType::sourceUrl();
        QQmlTypeLoader::getType(&local_110,lVar28 + 0x138,(QUrl *)local_e8,0);
        QUrl::~QUrl((QUrl *)local_e8);
        uVar31 = *(uint *)(*(long *)(local_110 + 0xd8) + 0xd8);
        uVar14 = *(uint *)(*(long *)(local_110 + 0xd8) + 0xdc);
        if ((*(uint *)(pQVar25 + 4) & 0x7fffffff) == 0x14) {
          uVar14 = uVar31;
        }
        FUN_0020940c(&local_110,uVar31);
LAB_002f35e8:
        uVar13 = 0;
      }
      if ((*(uint *)(pQVar25 + 4) & 0x7fffffff) == 0x14) {
        cVar9 = '\x02';
      }
      else {
        cVar9 = '\x04';
      }
      local_120._0_3_ =
           CONCAT12(local_120._2_1_ & 0xe0 | local_120._2_1_ & 1 | cVar9 << 1,(undefined2)local_120)
      ;
      QQmlType::~QQmlType((QQmlType *)&local_118);
    }
    if ((-1 < *(int *)(pQVar25 + 4)) && (*(int *)(pQVar25 + 4) != 0x15)) {
      local_120._0_4_ = (uint)local_120 | 0x800;
    }
    FUN_001d61bc((QUrl *)local_e8,param_2[1],*(undefined4 *)pQVar25);
    if (((*(uint *)(param_4 + 8) >> 0xf & 1) == 0) && (iVar10 == *(int *)(param_4 + 0xc))) {
      QString::operator=((QString *)(local_148 + 0xa0),(QString *)local_e8);
    }
    pQVar25 = pQVar25 + 0x10;
    iVar10 = iVar10 + 1;
    QQmlPropertyCache::appendProperty
              (local_148,(QUrl *)local_e8,(uint)local_120,iVar12,uVar14,uVar13,iVar1);
    FUN_001be5ec((QUrl *)local_e8);
  }
  *param_1 = 0;
  local_e8 = (undefined1  [8])((ulong)local_e8 & 0xffffffff00000000);
  local_e0 = (char *)&QArrayData::shared_null;
  *(undefined8 **)(param_1 + 2) = &QArrayData::shared_null;
  ppcVar23 = &local_e0;
LAB_002f32b8:
  FUN_001be5ec(ppcVar23);
LAB_002f30b4:
  FUN_001f5da8(&local_130);
LAB_002f26dc:
  FUN_001d62d8(&local_138);
  FUN_001b9960((QByteArray *)&local_140);
  FUN_001d62d8(&local_148);
  return param_1;
LAB_002f26a8:
  FUN_00209238((QUrl *)&local_d8,"Cannot override FINAL property",0,0xffffffff);
  *param_1 = *(undefined4 *)(pQVar25 + 0xc);
  *(QUrl **)(param_1 + 2) = local_d8;
  FUN_001b9930();
  FUN_001be5ec((QUrl *)&local_d8);
  goto LAB_002f26dc;
}

