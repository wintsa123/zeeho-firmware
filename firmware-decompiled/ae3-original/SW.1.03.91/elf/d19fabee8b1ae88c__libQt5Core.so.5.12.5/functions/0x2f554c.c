// 功能：功能未能确认；可见对 QMetaType::convert、QByteArray::toLower_helper 的调用。
// rea decompile_all
// name: FUN_002f554c
// address: 0x2f554c
// body: available
// range: 0x2f554c-0x2f5d53 inclusive
// range: 0x2f5d68-0x2f739f inclusive
// range: 0x2f73a8-0x2f8437 inclusive
// range: 0x2f8580-0x2f858b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

char FUN_002f554c(QPersistentModelIndex *param_1,int param_2,QString *param_3,bool *param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  byte bVar5;
  QString QVar6;
  char cVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  void *pvVar14;
  QModelIndex *pQVar15;
  QString *pQVar16;
  undefined4 *puVar17;
  int *piVar18;
  QByteArray *pQVar19;
  long lVar20;
  double *pdVar21;
  char *pcVar22;
  undefined8 uVar23;
  ulong uVar24;
  undefined8 uVar25;
  QJsonArray *extraout_x1;
  QJsonObject *extraout_x1_00;
  QJsonArray *extraout_x1_01;
  QJsonArray *extraout_x1_02;
  QJsonObject *extraout_x1_03;
  QJsonObject *extraout_x1_04;
  undefined8 *puVar26;
  QDateTime *this;
  QUrl *pQVar27;
  QDateTime *pQVar28;
  QRegularExpression *pQVar29;
  double dVar30;
  double dVar31;
  undefined1 auVar32 [16];
  bool bStack_49;
  QJsonDocument aQStack_48 [8];
  undefined4 *local_40;
  undefined4 *local_38 [2];
  undefined4 *local_28 [2];
  undefined1 local_18 [8];
  undefined8 local_10;
  uint local_8;
  
  uVar11 = *(uint *)(param_1 + 8) & 0x3fffffff;
  if ((uVar11 < 0x400) && (param_2 < 0x400)) {
    if (param_4 == (bool *)0x0) {
LAB_002f55e0:
      param_4 = &bStack_49;
    }
  }
  else {
    pvVar14 = (void *)FUN_002ef474(param_1);
    bVar4 = (bool)QMetaType::convert(pvVar14,uVar11,param_3,param_2);
    if (param_4 == (bool *)0x0) {
      if (bVar4 != false) {
        return true;
      }
      goto LAB_002f55e0;
    }
    *param_4 = bVar4;
    if (bVar4 != false) {
      return true;
    }
  }
  switch(param_2) {
  case 1:
    uVar11 = *(uint *)(param_1 + 8) & 0x3fffffff;
    if (uVar11 == 0xc) {
      QByteArray::toLower_helper((QByteArray *)param_1,(QByteArray *)0x2f5608);
      if ((*(int *)((long)local_18 + 4) == 0) ||
         (iVar12 = qstrcmp((QByteArray *)local_18,"0"), iVar12 == 0)) {
        QVar6 = (QString)0x0;
      }
      else {
        iVar12 = qstrcmp((QByteArray *)local_18,"false");
        QVar6 = (QString)(iVar12 != 0);
      }
      FUN_00198484((QByteArray *)local_18);
      *param_3 = QVar6;
      return true;
    }
    if (uVar11 < 0xd) {
      if (uVar11 == 5) {
LAB_002f6464:
        lVar20 = FUN_002ef418(param_1);
        *param_3 = (QString)(lVar20 != 0);
        return true;
      }
      if (uVar11 < 6) {
        if (uVar11 == 3) goto LAB_002f6464;
        if (uVar11 < 4) {
          bVar4 = uVar11 == 2;
          goto LAB_002f62c4;
        }
      }
      else {
        if (uVar11 == 7) {
          *param_3 = (QString)(*(short *)param_1 != 0);
          return true;
        }
        if (6 < uVar11) {
          if (uVar11 == 10) {
            QString::toLower_helper((QString *)param_1,(QString *)0x2f5608);
            if ((*(int *)((long)local_18 + 4) == 0) ||
               (cVar7 = QString::operator==((QString *)local_18,1,"0"), cVar7 != '\0')) {
              QVar6 = (QString)0x0;
            }
            else {
              bVar5 = QString::operator==((QString *)local_18,5,"false");
              QVar6 = (QString)(bVar5 ^ 1);
            }
            FUN_00198570((QString *)local_18);
            *param_3 = QVar6;
            return true;
          }
          goto LAB_002f62e0;
        }
      }
    }
    else if (uVar11 < 0x26) {
      if (0x22 < uVar11) goto LAB_002f6464;
      if (uVar11 < 0x20) goto LAB_002f62e0;
    }
    else if (uVar11 != 0x28) {
      if (0x28 < uVar11) {
        if (uVar11 == 0x2d) {
          QVar6 = (QString)QJsonValue::toBool((QJsonValue *)**(undefined8 **)param_1,false);
          *param_3 = QVar6;
          iVar12 = QJsonValue::type((QJsonValue *)**(undefined8 **)param_1);
          return iVar12 == 1;
        }
        if (uVar11 == 0x35) {
          *param_3 = (QString)(*(int *)(**(long **)param_1 + 0x10) == 0x115);
          return *(int *)(**(long **)param_1 + 0x10) - 0x114U < 2;
        }
        goto LAB_002f62e0;
      }
      bVar4 = uVar11 == 0x26;
LAB_002f62c4:
      if (!bVar4) {
LAB_002f62e0:
        *param_3 = (QString)0x0;
        return false;
      }
    }
    lVar20 = FUN_002ef4cc(param_1);
    cVar7 = '\x01';
    *param_3 = (QString)(lVar20 != 0);
    break;
  case 2:
    uVar13 = FUN_002efc88(param_1,param_4);
    cVar7 = *param_4;
    *(undefined4 *)param_3 = uVar13;
    break;
  case 3:
    uVar13 = FUN_002eff7c(param_1,param_4);
    cVar7 = *param_4;
    *(undefined4 *)param_3 = uVar13;
    break;
  case 4:
    uVar25 = FUN_002efc88(param_1,param_4);
    cVar7 = *param_4;
    *(undefined8 *)param_3 = uVar25;
    break;
  case 5:
    uVar25 = FUN_002eff7c(param_1,param_4);
    cVar7 = *param_4;
    *(undefined8 *)param_3 = uVar25;
    break;
  case 6:
    uVar11 = *(uint *)(param_1 + 8) & 0x3fffffff;
    if (uVar11 < 0x23) {
      if ((uVar11 < 0x20) && (uVar11 != 4)) {
        if (4 < uVar11) {
          if (uVar11 == 10) {
            uVar25 = QString::toDouble((QString *)param_1,param_4);
            *(undefined8 *)param_3 = uVar25;
            return true;
          }
          if (uVar11 == 0xc) {
            uVar25 = QByteArray::toDouble((QByteArray *)param_1,param_4);
            *(undefined8 *)param_3 = uVar25;
            return true;
          }
          if (uVar11 == 5) {
LAB_002f6508:
            uVar24 = FUN_002ef418(param_1);
            *(double *)param_3 = (double)uVar24;
            return true;
          }
LAB_002f64e4:
          *(undefined8 *)param_3 = 0;
          return false;
        }
        if (uVar11 != 2) {
          if (2 < uVar11) goto LAB_002f6508;
          if (uVar11 == 1) {
            *(double *)param_3 = (double)(byte)*param_1;
            return true;
          }
          goto LAB_002f64e4;
        }
      }
    }
    else {
      if (uVar11 == 0x26) {
        *(double *)param_3 = (double)*(float *)param_1;
        return true;
      }
      if (uVar11 < 0x26) goto LAB_002f6508;
      if (uVar11 == 0x2d) {
        uVar25 = QJsonValue::toDouble((QJsonValue *)**(undefined8 **)param_1,0.0);
        *(undefined8 *)param_3 = uVar25;
        iVar12 = QJsonValue::type((QJsonValue *)**(undefined8 **)param_1);
        return iVar12 == 2;
      }
      if (uVar11 == 0x35) {
        pdVar21 = (double *)**(long **)param_1;
        if (*(int *)(pdVar21 + 2) == 0x202) {
          dVar30 = *pdVar21;
        }
        else if (*(int *)(pdVar21 + 2) == 0) {
          dVar30 = (double)(long)*pdVar21;
        }
        else {
          dVar30 = 0.0;
        }
        *(double *)param_3 = dVar30;
        return *(int *)(**(long **)param_1 + 0x10) == 0x202;
      }
      if (uVar11 != 0x28) goto LAB_002f64e4;
    }
    lVar20 = FUN_002ef4cc(param_1);
    cVar7 = '\x01';
    *(double *)param_3 = (double)lVar20;
    break;
  case 7:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) < 0x29) {
      uVar24 = 1L << ((ulong)*(uint *)(param_1 + 8) & 0x3f);
      if ((uVar24 & 0x14700000014) != 0) {
        uVar8 = FUN_002ef4cc(param_1);
        *(undefined2 *)param_3 = uVar8;
        return true;
      }
      if ((uVar24 & 0x3800000028) != 0) {
        uVar8 = FUN_002ef418(param_1);
        *(undefined2 *)param_3 = uVar8;
        return true;
      }
    }
    goto LAB_002f5678;
  case 8:
    pcVar22 = (char *)QMetaType::typeName(*(uint *)(param_1 + 8) & 0x3fffffff);
    iVar12 = qstrcmp(pcVar22,"QMap<QString, QVariant>");
    if (iVar12 == 0) {
      if (*(long *)param_3 == *(long *)**(undefined8 **)param_1) {
        return true;
      }
      FUN_002d9e58(local_18);
      uVar25 = *(undefined8 *)param_3;
      *(undefined1 (*) [8])param_3 = local_18;
      local_18 = (undefined1  [8])uVar25;
      FUN_0028f3ac(local_18);
      return true;
    }
    uVar11 = *(uint *)(param_1 + 8) & 0x3fffffff;
    if (uVar11 == 0x1c) {
      lVar20 = *(long *)param_1;
      local_18 = (undefined1  [8])FUN_002fa8d0(param_1);
      while ((undefined1  [8])lVar20 != local_18) {
        FUN_002fb0b8(param_3,(long)local_18 + 0x10,(long)local_18 + 0x18);
        FUN_002fa904(local_18);
      }
      return true;
    }
    if (uVar11 == 0x35) {
      if (*(int *)(**(long **)param_1 + 0x10) == 0xa0) {
        QCborValue::toMap();
                    /* try { // try from 002f6b24 to 002f6b27 has its CatchHandler @ 002f84a8 */
        QCborMap::toVariantMap();
        puVar17 = local_28[0];
        local_18 = *(undefined1 (*) [8])param_3;
        local_28[0] = (undefined4 *)QMapDataBase::shared_null;
        *(undefined4 **)param_3 = puVar17;
        FUN_0028f3ac();
        FUN_0028f3ac(local_28);
        QCborMap::~QCborMap((QCborMap *)local_38);
        return true;
      }
    }
    else {
      if (uVar11 == 0x37) {
        QCborMap::toVariantMap();
        puVar17 = local_28[0];
        local_18 = *(undefined1 (*) [8])param_3;
        local_28[0] = (undefined4 *)QMapDataBase::shared_null;
        *(undefined4 **)param_3 = puVar17;
        FUN_0028f3ac();
        FUN_0028f3ac(local_28);
        return true;
      }
      if (uVar11 == 0x2d) {
        iVar12 = QJsonValue::type((QJsonValue *)**(undefined8 **)param_1);
        if (iVar12 == 5) {
          QJsonValue::toObject();
                    /* try { // try from 002f6bec to 002f6bef has its CatchHandler @ 002f84b8 */
          QJsonObject::toVariantMap();
          puVar17 = local_38[0];
          local_28[0] = *(undefined4 **)param_3;
          local_38[0] = (undefined4 *)QMapDataBase::shared_null;
          *(undefined4 **)param_3 = puVar17;
          FUN_0028f3ac();
          FUN_0028f3ac(local_38);
          QJsonObject::~QJsonObject((QJsonObject *)local_18);
          return true;
        }
      }
      else if (uVar11 == 0x2e) {
        QJsonObject::toVariantMap();
        puVar17 = local_28[0];
        local_18 = *(undefined1 (*) [8])param_3;
        local_28[0] = (undefined4 *)QMapDataBase::shared_null;
        *(undefined4 **)param_3 = puVar17;
        FUN_0028f3ac();
        FUN_0028f3ac(local_28);
        return true;
      }
    }
    goto LAB_002f5678;
  case 9:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0xb) {
      iVar12 = FUN_001943e0(param_1);
      if (*(int *)(*(long *)param_3 + 4) < iVar12) {
        cVar7 = FUN_0019a450();
        if (cVar7 == '\0') {
          QListData::realloc((QListData *)param_3,iVar12);
        }
        else {
          FUN_0028f0b0();
        }
      }
      for (lVar20 = 0; (int)lVar20 < iVar12; lVar20 = lVar20 + 1) {
        QVariant::QVariant((QVariant *)local_18,
                           (QString *)
                           (*(long *)param_1 + 0x10 + (*(int *)(*(long *)param_1 + 8) + lVar20) * 8)
                          );
                    /* try { // try from 002f682c to 002f682f has its CatchHandler @ 002f8488 */
        FUN_0028f284(param_3,(QVariant *)local_18);
        QVariant::~QVariant((QVariant *)local_18);
      }
      return true;
    }
    pcVar22 = (char *)QMetaType::typeName(*(uint *)(param_1 + 8) & 0x3fffffff);
    iVar12 = qstrcmp(pcVar22,"QList<QVariant>");
    if (iVar12 == 0) {
      if (*(long *)param_3 == *(long *)**(undefined8 **)param_1) {
        return true;
      }
      FUN_002d9180(local_18);
      uVar25 = *(undefined8 *)param_3;
      *(undefined1 (*) [8])param_3 = local_18;
      local_18 = (undefined1  [8])uVar25;
      FUN_0028de74(local_18);
      return true;
    }
    uVar11 = *(uint *)(param_1 + 8) & 0x3fffffff;
    if (uVar11 == 0x35) {
      if (*(int *)(**(long **)param_1 + 0x10) == 0x80) {
        QCborValue::toArray();
                    /* try { // try from 002f68e4 to 002f68e7 has its CatchHandler @ 002f848c */
        QCborArray::toVariantList();
        puVar17 = local_28[0];
        local_18 = *(undefined1 (*) [8])param_3;
        local_28[0] = &QListData::shared_null;
        *(undefined4 **)param_3 = puVar17;
        FUN_0028de74();
        FUN_0028de74(local_28);
        QCborArray::~QCborArray((QCborArray *)local_38);
        return true;
      }
    }
    else {
      if (uVar11 == 0x36) {
        QCborArray::toVariantList();
        puVar17 = local_28[0];
        local_18 = *(undefined1 (*) [8])param_3;
        local_28[0] = &QListData::shared_null;
        *(undefined4 **)param_3 = puVar17;
        FUN_0028de74();
        FUN_0028de74(local_28);
        return true;
      }
      if (uVar11 == 0x2d) {
        iVar12 = QJsonValue::type((QJsonValue *)**(undefined8 **)param_1);
        if (iVar12 == 4) {
          QJsonValue::toArray();
                    /* try { // try from 002f69ac to 002f69af has its CatchHandler @ 002f849c */
          QJsonArray::toVariantList();
          puVar17 = local_38[0];
          local_28[0] = *(undefined4 **)param_3;
          local_38[0] = &QListData::shared_null;
          *(undefined4 **)param_3 = puVar17;
          FUN_0028de74();
          FUN_0028de74(local_38);
          QJsonArray::~QJsonArray((QJsonArray *)local_18);
          return true;
        }
      }
      else if (uVar11 == 0x2f) {
        QJsonArray::toVariantList();
        puVar17 = local_28[0];
        local_18 = *(undefined1 (*) [8])param_3;
        local_28[0] = &QListData::shared_null;
        *(undefined4 **)param_3 = puVar17;
        FUN_0028de74();
        FUN_0028de74(local_28);
        return true;
      }
    }
    goto LAB_002f5678;
  case 10:
    iVar12 = 0x2f5768;
    switch(*(uint *)(param_1 + 8) & 0x3fffffff) {
    case 1:
      cVar7 = '\x01';
      puVar1 = &DAT_0043b4f0;
      if (*param_1 == (QPersistentModelIndex)0x0) {
        puVar1 = &DAT_0043b518;
      }
      local_18 = *(undefined1 (*) [8])param_3;
      *(undefined **)param_3 = puVar1;
      FUN_00198570();
      break;
    case 2:
    case 4:
    case 0x20:
    case 0x21:
      pQVar16 = (QString *)FUN_002ef4cc(param_1);
      QString::number(pQVar16,10,iVar12);
      uVar25 = *(undefined8 *)param_3;
      *(undefined1 (*) [8])param_3 = local_18;
      cVar7 = '\x01';
      local_18 = (undefined1  [8])uVar25;
      FUN_00198570(local_18);
      break;
    case 3:
    case 5:
    case 0x23:
    case 0x24:
      pQVar16 = (QString *)FUN_002ef418(param_1);
      QString::number(pQVar16,10,iVar12);
      uVar25 = *(undefined8 *)param_3;
      *(undefined1 (*) [8])param_3 = local_18;
      cVar7 = '\x01';
      local_18 = (undefined1  [8])uVar25;
      FUN_00198570(local_18);
      break;
    case 6:
      QString::number((QString *)0x67,*(double *)param_1,-0x80,0x2f5768);
      uVar25 = *(undefined8 *)param_3;
      *(undefined1 (*) [8])param_3 = local_18;
      cVar7 = '\x01';
      local_18 = (undefined1  [8])uVar25;
      FUN_00198570(local_18);
      break;
    case 7:
      cVar7 = '\x01';
      QString::operator=(param_3,*(undefined2 *)param_1);
      break;
    default:
      _local_18 = FUN_002efaec();
      lVar20 = QMetaEnum::name((QMetaEnum *)local_18);
      if (lVar20 == 0) {
        cVar7 = '\0';
      }
      else {
        iVar12 = FUN_002efc88(param_1,param_4);
        uVar25 = QMetaEnum::valueToKey((QMetaEnum *)local_18,iVar12);
        FUN_002053c0(local_28,uVar25,0xffffffff);
        puVar17 = *(undefined4 **)param_3;
        *(undefined4 **)param_3 = local_28[0];
        local_28[0] = puVar17;
        FUN_00198570(local_28);
        cVar7 = *param_4;
      }
      break;
    case 0xb:
      iVar12 = FUN_001943e0(param_1);
      if (iVar12 == 1) {
        QString::operator=(param_3,(QString *)
                                   (*(long *)param_1 + 0x10 +
                                   (long)*(int *)(*(long *)param_1 + 8) * 8));
        return true;
      }
      return true;
    case 0xc:
      FUN_002053c0(local_18,*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10),0xffffffff);
      uVar25 = *(undefined8 *)param_3;
      *(undefined1 (*) [8])param_3 = local_18;
      cVar7 = '\x01';
      local_18 = (undefined1  [8])uVar25;
      FUN_00198570(local_18);
      break;
    case 0xe:
      QDate::toString(local_18,param_1,1);
      uVar25 = *(undefined8 *)param_3;
      *(undefined1 (*) [8])param_3 = local_18;
      cVar7 = '\x01';
      local_18 = (undefined1  [8])uVar25;
      FUN_00198570(local_18);
      break;
    case 0xf:
      QTime::toString(local_18,param_1,9);
      uVar25 = *(undefined8 *)param_3;
      *(undefined1 (*) [8])param_3 = local_18;
      cVar7 = '\x01';
      local_18 = (undefined1  [8])uVar25;
      FUN_00198570(local_18);
      break;
    case 0x10:
      QDateTime::toString(local_18,param_1,9);
      uVar25 = *(undefined8 *)param_3;
      *(undefined1 (*) [8])param_3 = local_18;
      cVar7 = '\x01';
      local_18 = (undefined1  [8])uVar25;
      FUN_00198570(local_18);
      break;
    case 0x11:
      QUrl::toString(local_18,param_1,0);
      uVar25 = *(undefined8 *)param_3;
      *(undefined1 (*) [8])param_3 = local_18;
      cVar7 = '\x01';
      local_18 = (undefined1  [8])uVar25;
      FUN_00198570(local_18);
      break;
    case 0x1e:
      QUuid::toString();
      uVar25 = *(undefined8 *)param_3;
      *(undefined1 (*) [8])param_3 = local_18;
      cVar7 = '\x01';
      local_18 = (undefined1  [8])uVar25;
      FUN_00198570(local_18);
      break;
    case 0x22:
    case 0x25:
    case 0x28:
      cVar7 = '\x01';
      QString::operator=(param_3,*param_1);
      break;
    case 0x26:
      QString::number((QString *)0x67,(double)*(float *)param_1,-0x80,0x2f5768);
      uVar25 = *(undefined8 *)param_3;
      *(undefined1 (*) [8])param_3 = local_18;
      cVar7 = '\x01';
      local_18 = (undefined1  [8])uVar25;
      FUN_00198570(local_18);
      break;
    case 0x2d:
      iVar12 = QJsonValue::type((QJsonValue *)**(undefined8 **)param_1);
      if (iVar12 == 3) {
        QJsonValue::toString();
        uVar25 = *(undefined8 *)param_3;
        *(undefined1 (*) [8])param_3 = local_18;
        cVar7 = '\x01';
        local_18 = (undefined1  [8])uVar25;
        FUN_00198570(local_18);
      }
      else {
        iVar12 = QJsonValue::type((QJsonValue *)**(undefined8 **)param_1);
        cVar7 = iVar12 == 0;
      }
      break;
    case 0x33:
      local_18 = *(undefined1 (*) [8])param_3;
      cVar7 = '\x01';
      *(undefined4 **)param_3 = &QArrayData::shared_null;
      FUN_00198570();
      break;
    case 0x35:
      uVar11 = *(uint *)(**(long **)param_1 + 0x10);
      if (((uVar11 & 0xffffffdf) != 0x80) && (uVar11 != 0xc0 && (int)uVar11 < 0x10000)) {
        QCborValue::toVariant();
                    /* try { // try from 002f5a84 to 002f5a87 has its CatchHandler @ 002f8448 */
        QVariant::toString();
        puVar17 = *(undefined4 **)param_3;
        *(undefined4 **)param_3 = local_28[0];
        local_28[0] = puVar17;
        FUN_00198570(local_28);
        QVariant::~QVariant((QVariant *)local_18);
        return true;
      }
      goto LAB_002f5678;
    }
    break;
  case 0xb:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 9) {
      iVar10 = FUN_001943e0(param_1);
      FUN_0022b534(param_3,iVar10);
      for (iVar12 = 0; iVar12 < iVar10; iVar12 = iVar12 + 1) {
        QVariant::toString();
                    /* try { // try from 002f5d14 to 002f5d17 has its CatchHandler @ 002f8458 */
        FUN_001a2948(param_3,local_18);
        FUN_00198570(local_18);
      }
      return true;
    }
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 10) {
      local_28[0] = &QListData::shared_null;
                    /* try { // try from 002f5d4c to 002f5d4f has its CatchHandler @ 002f5d54 */
      FUN_001a2948(local_28,param_1);
      puVar17 = local_28[0];
      local_28[0] = &QListData::shared_null;
      local_18 = *(undefined1 (*) [8])param_3;
      *(undefined4 **)param_3 = puVar17;
      FUN_0019e79c();
      FUN_0019e79c(local_28);
      return true;
    }
    goto LAB_002f5678;
  case 0xc:
    uVar11 = (*(uint *)(param_1 + 8) & 0x3fffffff) - 1;
    if (uVar11 < 0x35) {
      iVar12 = 0x2f5f28;
      switch(*(uint *)(param_1 + 8) & 0x3fffffff) {
      case 1:
        pcVar22 = "true";
        if (*param_1 == (QPersistentModelIndex)0x0) {
          pcVar22 = "false";
        }
        QByteArray::QByteArray((QByteArray *)local_18,pcVar22,-1);
        uVar25 = *(undefined8 *)param_3;
        *(undefined1 (*) [8])param_3 = local_18;
        cVar7 = '\x01';
        local_18 = (undefined1  [8])uVar25;
        FUN_00198484((QByteArray *)local_18);
        break;
      case 2:
      case 4:
      case 0x20:
      case 0x21:
        pQVar19 = (QByteArray *)FUN_002ef4cc(param_1);
        QByteArray::number(pQVar19,10,iVar12);
        uVar25 = *(undefined8 *)param_3;
        *(undefined1 (*) [8])param_3 = local_18;
        cVar7 = '\x01';
        local_18 = (undefined1  [8])uVar25;
        FUN_00198484(local_18);
        break;
      case 3:
      case 5:
      case 0x23:
      case 0x24:
        pQVar19 = (QByteArray *)FUN_002ef418(param_1);
        QByteArray::number(pQVar19,10,iVar12);
        uVar25 = *(undefined8 *)param_3;
        *(undefined1 (*) [8])param_3 = local_18;
        cVar7 = '\x01';
        local_18 = (undefined1  [8])uVar25;
        FUN_00198484(local_18);
        break;
      case 6:
        QByteArray::number((QByteArray *)0x67,*(double *)param_1,-0x80,0x2f5f28);
        uVar25 = *(undefined8 *)param_3;
        *(undefined1 (*) [8])param_3 = local_18;
        cVar7 = '\x01';
        local_18 = (undefined1  [8])uVar25;
        FUN_00198484(local_18);
        break;
      default:
        goto switchD_002f5f24_caseD_7;
      case 10:
        QString::toUtf8_helper
                  ((QString *)param_1,
                   (QString *)
                   ((long)(short)(&switchD_002f5f24::switchdataD_0043af78)[uVar11] * 4 + 0x2f5f28));
        uVar25 = *(undefined8 *)param_3;
        *(undefined1 (*) [8])param_3 = local_18;
        cVar7 = '\x01';
        local_18 = (undefined1  [8])uVar25;
        FUN_00198484(local_18);
        break;
      case 0x1e:
        QUuid::toByteArray();
        uVar25 = *(undefined8 *)param_3;
        *(undefined1 (*) [8])param_3 = local_18;
        cVar7 = '\x01';
        local_18 = (undefined1  [8])uVar25;
        FUN_00198484(local_18);
        break;
      case 0x22:
      case 0x25:
      case 0x28:
        QByteArray::QByteArray((QByteArray *)local_18,1,(char)*param_1);
        uVar25 = *(undefined8 *)param_3;
        *(undefined1 (*) [8])param_3 = local_18;
        cVar7 = '\x01';
        local_18 = (undefined1  [8])uVar25;
        FUN_00198484((QByteArray *)local_18);
        break;
      case 0x26:
        QByteArray::number((QByteArray *)0x67,(double)*(float *)param_1,-0x80,0x2f5f28);
        uVar25 = *(undefined8 *)param_3;
        *(undefined1 (*) [8])param_3 = local_18;
        cVar7 = '\x01';
        local_18 = (undefined1  [8])uVar25;
        FUN_00198484(local_18);
        break;
      case 0x33:
        local_18 = *(undefined1 (*) [8])param_3;
        cVar7 = '\x01';
        *(undefined4 **)param_3 = &QArrayData::shared_null;
        FUN_00198484();
        break;
      case 0x35:
        if (*(int *)((QByteArray *)**(undefined8 **)param_1 + 0x10) == 0x40) {
          local_28[0] = &QArrayData::shared_null;
                    /* try { // try from 002f6144 to 002f6147 has its CatchHandler @ 002f8478 */
          QCborValue::toByteArray((QByteArray *)**(undefined8 **)param_1);
          uVar25 = *(undefined8 *)param_3;
          *(undefined1 (*) [8])param_3 = local_18;
          local_18 = (undefined1  [8])uVar25;
          FUN_00198484(local_18);
          FUN_00198484(local_28);
          return true;
        }
        goto LAB_002f5678;
      }
    }
    else {
switchD_002f5f24_caseD_7:
      _local_18 = FUN_002efaec();
      lVar20 = QMetaEnum::name((QMetaEnum *)local_18);
      if (lVar20 == 0) {
        cVar7 = '\0';
      }
      else {
        iVar12 = FUN_002efc88(param_1,param_4);
        pcVar22 = (char *)QMetaEnum::valueToKey((QMetaEnum *)local_18,iVar12);
        QByteArray::operator=((QByteArray *)param_3,pcVar22);
        cVar7 = *param_4;
      }
    }
    break;
  default:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 10 || (*(uint *)(param_1 + 8) & 0x3fffffff) == 0xc)
    {
      _local_18 = FUN_002efaec(param_2);
      auVar32 = QMetaEnum::name((QMetaEnum *)local_18);
      if (auVar32._0_8_ != 0) {
        if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 10) {
          QString::toUtf8_helper((QString *)param_1,auVar32._8_8_);
        }
        else {
          local_28[0] = *(undefined4 **)param_1;
          FUN_001945ac();
        }
                    /* try { // try from 002f82dc to 002f8307 has its CatchHandler @ 002f8574 */
        iVar12 = QMetaEnum::keysToValue
                           ((QMetaEnum *)local_18,
                            (char *)((long)local_28[0] + *(long *)(local_28[0] + 4)),param_4);
        bVar4 = *param_4;
        if (bVar4 != false) {
          uVar13 = QMetaType::sizeOf(param_2);
          switch(uVar13) {
          case 1:
            *param_3 = SUB41(iVar12,0);
            break;
          case 2:
            *(short *)param_3 = (short)iVar12;
            break;
          default:
            goto switchD_002f8328_caseD_3;
          case 4:
            *(int *)param_3 = iVar12;
            break;
          case 8:
            *(long *)param_3 = (long)iVar12;
          }
          FUN_00198484(local_28);
          return bVar4;
        }
switchD_002f8328_caseD_3:
        FUN_00198484(local_28);
      }
    }
    uVar24 = QMetaType::typeFlags(param_2);
    if (((uVar24 & 0x10) == 0) && ((*(uint *)(param_1 + 8) & 0x3fffffff) != 0x34)) {
      return false;
    }
    uVar25 = FUN_002efc88(param_1,param_4);
    cVar7 = *param_4;
    if ((bool)cVar7 == false) {
switchD_002f83ac_caseD_3:
      cVar7 = *param_4;
    }
    else {
      uVar13 = QMetaType::sizeOf(param_2);
      switch(uVar13) {
      case 1:
        *param_3 = SUB81(uVar25,0);
        break;
      case 2:
        *(short *)param_3 = (short)uVar25;
        break;
      default:
        goto switchD_002f83ac_caseD_3;
      case 4:
        *(int *)param_3 = (int)uVar25;
        break;
      case 8:
        *(undefined8 *)param_3 = uVar25;
      }
    }
    break;
  case 0xe:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x10) {
      uVar25 = QDateTime::date((QDateTime *)param_1);
    }
    else {
      if ((*(uint *)(param_1 + 8) & 0x3fffffff) != 10) goto LAB_002f5678;
      uVar25 = QDate::fromString(param_1,1);
    }
    *(undefined8 *)param_3 = uVar25;
    cVar7 = *(long *)param_3 + 0xb69eeff91fU < 0x16d3e147974;
    break;
  case 0xf:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 10) {
      uVar13 = QTime::fromString(param_1,1);
    }
    else {
      if ((*(uint *)(param_1 + 8) & 0x3fffffff) != 0x10) {
        return false;
      }
      uVar13 = QDateTime::time((QDateTime *)param_1);
    }
    *(undefined4 *)param_3 = uVar13;
    cVar7 = QTime::isValid((QTime *)param_3);
    break;
  case 0x10:
    uVar11 = *(uint *)(param_1 + 8) & 0x3fffffff;
    if (uVar11 == 0xe) {
      QDateTime::QDateTime((QDateTime *)local_18,(QDate *)param_1);
LAB_002f5e70:
      this = (QDateTime *)local_18;
      uVar25 = *(undefined8 *)param_3;
      *(undefined1 (*) [8])param_3 = local_18;
      local_18 = (undefined1  [8])uVar25;
    }
    else {
      if (uVar11 != 0x35) {
        if (uVar11 != 10) {
          return false;
        }
        QDateTime::fromString((QDateTime *)local_18,param_1,1);
        goto LAB_002f5e70;
      }
      pQVar28 = (QDateTime *)**(undefined8 **)param_1;
      if (*(int *)(pQVar28 + 0x10) != 0x10000) goto LAB_002f5678;
      this = (QDateTime *)local_28;
      QDateTime::QDateTime(this);
                    /* try { // try from 002f5eb4 to 002f5eb7 has its CatchHandler @ 002f8468 */
      QCborValue::toDateTime(pQVar28);
      uVar25 = *(undefined8 *)param_3;
      *(undefined1 (*) [8])param_3 = local_18;
      local_18 = (undefined1  [8])uVar25;
      QDateTime::~QDateTime((QDateTime *)local_18);
    }
    QDateTime::~QDateTime(this);
    cVar7 = QDateTime::isValid();
    break;
  case 0x11:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 10) {
      QUrl::QUrl((QUrl *)local_18,param_1,0);
      uVar25 = *(undefined8 *)param_3;
      *(undefined1 (*) [8])param_3 = local_18;
      local_18 = (undefined1  [8])uVar25;
      QUrl::~QUrl((QUrl *)local_18);
      return true;
    }
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) != 0x35) {
      return false;
    }
    pQVar27 = (QUrl *)**(undefined8 **)param_1;
    if (*(int *)(pQVar27 + 0x10) == 0x10020) {
      QUrl::QUrl((QUrl *)local_28);
                    /* try { // try from 002f569c to 002f569f has its CatchHandler @ 002f8438 */
      QCborValue::toUrl(pQVar27);
      uVar25 = *(undefined8 *)param_3;
      *(undefined1 (*) [8])param_3 = local_18;
      local_18 = (undefined1  [8])uVar25;
      QUrl::~QUrl((QUrl *)local_18);
      QUrl::~QUrl((QUrl *)local_28);
      return true;
    }
    goto LAB_002f5678;
  case 0x13:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x14) {
      pdVar21 = (double *)**(long **)param_1;
      dVar31 = *pdVar21;
      uVar13 = FUN_00196578(dVar31);
      dVar30 = pdVar21[1];
      uVar9 = FUN_00196578(dVar30);
      iVar12 = FUN_00196578(dVar31 + pdVar21[2]);
      iVar10 = FUN_00196578(dVar30 + pdVar21[3]);
      *(undefined4 *)param_3 = uVar13;
      *(undefined4 *)(param_3 + 4) = uVar9;
      *(int *)(param_3 + 8) = iVar12 + -1;
      *(int *)(param_3 + 0xc) = iVar10 + -1;
      return true;
    }
    goto LAB_002f5678;
  case 0x14:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x13) {
      piVar18 = (int *)**(undefined8 **)param_1;
      iVar12 = *piVar18;
      iVar10 = piVar18[1];
      iVar2 = piVar18[2];
      iVar3 = piVar18[3];
      *(double *)param_3 = (double)iVar12;
      *(double *)(param_3 + 8) = (double)iVar10;
      *(double *)(param_3 + 0x10) = (double)((iVar2 - iVar12) + 1);
      *(double *)(param_3 + 0x18) = (double)((iVar3 - iVar10) + 1);
      return true;
    }
    goto LAB_002f5678;
  case 0x15:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x16) {
      puVar26 = (undefined8 *)**(long **)param_1;
      uVar13 = FUN_00196578(*puVar26);
      cVar7 = '\x01';
      uVar9 = FUN_00196578(puVar26[1]);
      *(undefined4 *)param_3 = uVar13;
      *(undefined4 *)(param_3 + 4) = uVar9;
    }
    else {
      cVar7 = '\0';
    }
    break;
  case 0x16:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x15) {
      iVar12 = *(int *)(param_1 + 4);
      cVar7 = '\x01';
      *(double *)param_3 = (double)*(int *)param_1;
      *(double *)(param_3 + 8) = (double)iVar12;
    }
    else {
      cVar7 = '\0';
    }
    break;
  case 0x17:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x18) {
      lVar20 = **(long **)param_1;
      uVar25 = FUN_002fa89c(lVar20);
      uVar23 = FUN_002fa89c(lVar20 + 0x10);
      *(int *)param_3 = (int)uVar25;
      *(int *)(param_3 + 4) = (int)((ulong)uVar25 >> 0x20);
      *(int *)(param_3 + 8) = (int)uVar23;
      *(int *)(param_3 + 0xc) = (int)((ulong)uVar23 >> 0x20);
      cVar7 = '\x01';
    }
    else {
      cVar7 = '\0';
    }
    break;
  case 0x18:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x17) {
      cVar7 = '\x01';
      piVar18 = (int *)**(undefined8 **)param_1;
      iVar12 = piVar18[1];
      iVar10 = piVar18[3];
      iVar2 = *piVar18;
      *(double *)(param_3 + 0x10) = (double)piVar18[2];
      *(double *)(param_3 + 0x18) = (double)iVar10;
      *(double *)param_3 = (double)iVar2;
      *(double *)(param_3 + 8) = (double)iVar12;
    }
    else {
      cVar7 = '\0';
    }
    break;
  case 0x19:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x1a) {
      uVar25 = FUN_002fa89c(**(undefined8 **)param_1);
      *(undefined8 *)param_3 = uVar25;
      return true;
    }
    goto LAB_002f5678;
  case 0x1a:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x19) {
      iVar12 = *(int *)(param_1 + 4);
      *(double *)param_3 = (double)*(int *)param_1;
      *(double *)(param_3 + 8) = (double)iVar12;
      return true;
    }
    goto LAB_002f5678;
  case 0x1c:
    pcVar22 = (char *)QMetaType::typeName(*(uint *)(param_1 + 8) & 0x3fffffff);
    iVar12 = qstrcmp(pcVar22,"QHash<QString, QVariant>");
    if (iVar12 == 0) {
      lVar20 = *(long *)**(undefined8 **)param_1;
      if (*(long *)param_3 == lVar20) {
        return true;
      }
      FUN_001945ac(lVar20 + 0x10);
      cVar7 = FUN_001945f4(*(long *)param_3 + 0x10);
      if (cVar7 == '\0') {
        QHashData::free_helper(*(QHashData **)param_3,(_func_void_Node_ptr *)&LAB_002d8b4c);
      }
      bVar5 = *(byte *)(lVar20 + 0x28);
      *(long *)param_3 = lVar20;
      if ((bVar5 & 1) == 0) {
        FUN_002fac00(param_3);
        return true;
      }
      return true;
    }
    uVar11 = *(uint *)(param_1 + 8) & 0x3fffffff;
    if (uVar11 == 8) {
      lVar20 = *(long *)param_1;
      local_18 = (undefined1  [8])FUN_002fa930(param_1);
      while ((undefined1  [8])(lVar20 + 8) != local_18) {
        FUN_002fad44(param_3,(long)local_18 + 0x18,(long)local_18 + 0x20);
        FUN_002fa94c(local_18);
      }
      return true;
    }
    if (uVar11 == 0x35) {
      if (*(int *)(**(long **)param_1 + 0x10) == 0xa0) {
        QCborValue::toMap();
                    /* try { // try from 002f6d84 to 002f6d87 has its CatchHandler @ 002f84c4 */
        QCborMap::toVariantHash();
        puVar17 = local_28[0];
        local_18 = *(undefined1 (*) [8])param_3;
        local_28[0] = (undefined4 *)QHashData::shared_null;
        *(undefined4 **)param_3 = puVar17;
        FUN_002d8bd8();
        FUN_002d8bd8(local_28);
        QCborMap::~QCborMap((QCborMap *)local_38);
        return true;
      }
    }
    else {
      if (uVar11 == 0x37) {
        QCborMap::toVariantHash();
        puVar17 = local_28[0];
        local_18 = *(undefined1 (*) [8])param_3;
        local_28[0] = (undefined4 *)QHashData::shared_null;
        *(undefined4 **)param_3 = puVar17;
        FUN_002d8bd8();
        FUN_002d8bd8(local_28);
        return true;
      }
      if (uVar11 == 0x2d) {
        iVar12 = QJsonValue::type((QJsonValue *)**(undefined8 **)param_1);
        if (iVar12 == 5) {
          QJsonValue::toObject();
                    /* try { // try from 002f6e4c to 002f6e4f has its CatchHandler @ 002f84c8 */
          QJsonObject::toVariantHash();
          puVar17 = local_38[0];
          local_28[0] = *(undefined4 **)param_3;
          local_38[0] = (undefined4 *)QHashData::shared_null;
          *(undefined4 **)param_3 = puVar17;
          FUN_002d8bd8();
          FUN_002d8bd8(local_38);
          QJsonObject::~QJsonObject((QJsonObject *)local_18);
          return true;
        }
      }
      else if (uVar11 == 0x2e) {
        QJsonObject::toVariantHash();
        puVar17 = local_28[0];
        local_18 = *(undefined1 (*) [8])param_3;
        local_28[0] = (undefined4 *)QHashData::shared_null;
        *(undefined4 **)param_3 = puVar17;
        FUN_002d8bd8();
        FUN_002d8bd8(local_28);
        return true;
      }
    }
    goto LAB_002f5678;
  case 0x1e:
    uVar11 = *(uint *)(param_1 + 8) & 0x3fffffff;
    if (uVar11 == 0xc) {
      QUuid::QUuid((QUuid *)local_18,(QByteArray *)param_1);
      *(undefined1 (*) [8])param_3 = local_18;
      *(undefined4 **)(param_3 + 8) = local_10;
      return true;
    }
    if (uVar11 != 0x35) {
      if (uVar11 == 10) {
        QUuid::QUuid((QUuid *)local_18,(QString *)param_1);
        *(undefined1 (*) [8])param_3 = local_18;
        *(undefined4 **)(param_3 + 8) = local_10;
        return true;
      }
      return false;
    }
    if (*(int *)((QCborValue *)**(undefined8 **)param_1 + 0x10) == 0x10025) {
      local_18 = (undefined1  [8])0x0;
      local_10 = (undefined4 *)0x0;
      auVar32 = QCborValue::toUuid((QCborValue *)**(undefined8 **)param_1,(QUuid *)local_18);
      *(undefined1 (*) [16])param_3 = auVar32;
      return true;
    }
    goto LAB_002f5678;
  case 0x20:
    uVar25 = FUN_002efc88(param_1,param_4);
    cVar7 = *param_4;
    *(undefined8 *)param_3 = uVar25;
    break;
  case 0x21:
    uVar8 = FUN_002efc88(param_1,param_4);
    cVar7 = *param_4;
    *(undefined2 *)param_3 = uVar8;
    break;
  case 0x22:
  case 0x28:
    QVar6 = (QString)FUN_002efc88(param_1,param_4);
    *param_3 = QVar6;
    cVar7 = *param_4;
    break;
  case 0x23:
    uVar25 = FUN_002eff7c(param_1,param_4);
    cVar7 = *param_4;
    *(undefined8 *)param_3 = uVar25;
    break;
  case 0x24:
    uVar8 = FUN_002eff7c(param_1,param_4);
    cVar7 = *param_4;
    *(undefined2 *)param_3 = uVar8;
    break;
  case 0x25:
    QVar6 = (QString)FUN_002eff7c(param_1,param_4);
    *param_3 = QVar6;
    cVar7 = *param_4;
    break;
  case 0x26:
    uVar11 = *(uint *)(param_1 + 8) & 0x3fffffff;
    if (uVar11 == 0xc) {
      uVar13 = QByteArray::toFloat((QByteArray *)param_1,param_4);
      *(undefined4 *)param_3 = uVar13;
      return true;
    }
    if (uVar11 < 0xd) {
      if (uVar11 == 4) {
LAB_002f66ac:
        lVar20 = FUN_002ef4cc(param_1);
        *(float *)param_3 = (float)lVar20;
        return true;
      }
      if (uVar11 < 5) {
        if (uVar11 == 2) goto LAB_002f66ac;
        if (2 < uVar11) goto LAB_002f671c;
        if (uVar11 == 1) {
          *(float *)param_3 = (float)(byte)*param_1;
          return true;
        }
      }
      else {
        if (uVar11 == 6) {
          *(float *)param_3 = (float)*(double *)param_1;
          return true;
        }
        if (uVar11 < 6) {
LAB_002f671c:
          uVar24 = FUN_002ef418(param_1);
          *(float *)param_3 = (float)uVar24;
          return true;
        }
        if (uVar11 == 10) {
          uVar13 = QString::toFloat((QString *)param_1,param_4);
          *(undefined4 *)param_3 = uVar13;
          return true;
        }
      }
    }
    else if (uVar11 < 0x26) {
      if (0x22 < uVar11) goto LAB_002f671c;
      if (0x1f < uVar11) goto LAB_002f66ac;
    }
    else {
      if (uVar11 == 0x2d) {
        dVar30 = (double)QJsonValue::toDouble((QJsonValue *)**(undefined8 **)param_1,0.0);
        *(float *)param_3 = (float)dVar30;
        iVar12 = QJsonValue::type((QJsonValue *)**(undefined8 **)param_1);
        return iVar12 == 2;
      }
      if (uVar11 == 0x35) {
        pdVar21 = (double *)**(long **)param_1;
        if (*(int *)(pdVar21 + 2) == 0x202) {
          dVar30 = *pdVar21;
        }
        else if (*(int *)(pdVar21 + 2) == 0) {
          dVar30 = (double)(long)*pdVar21;
        }
        else {
          dVar30 = 0.0;
        }
        *(float *)param_3 = (float)dVar30;
        return *(int *)(**(long **)param_1 + 0x10) == 0x202;
      }
      if (uVar11 == 0x28) goto LAB_002f66ac;
    }
    *(undefined4 *)param_3 = 0;
    cVar7 = '\0';
    break;
  case 0x2a:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x32) {
      pQVar15 = QPersistentModelIndex::operator_cast_to_QModelIndex_(param_1);
      uVar25 = *(undefined8 *)(pQVar15 + 8);
      *(undefined8 *)param_3 = *(undefined8 *)pQVar15;
      *(undefined8 *)(param_3 + 8) = uVar25;
      cVar7 = '\x01';
      *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(pQVar15 + 0x10);
    }
    else {
      cVar7 = '\0';
    }
    break;
  case 0x2c:
    if (((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x35) &&
       (pQVar29 = (QRegularExpression *)**(undefined8 **)param_1,
       *(int *)(pQVar29 + 0x10) == 0x10023)) {
      QRegularExpression::QRegularExpression((QRegularExpression *)local_28);
                    /* try { // try from 002f7110 to 002f7113 has its CatchHandler @ 002f84cc */
      QCborValue::toRegularExpression(pQVar29);
      uVar25 = *(undefined8 *)param_3;
      *(undefined1 (*) [8])param_3 = local_18;
      local_18 = (undefined1  [8])uVar25;
      QRegularExpression::~QRegularExpression((QRegularExpression *)local_18);
      QRegularExpression::~QRegularExpression((QRegularExpression *)local_28);
      return true;
    }
    goto LAB_002f5678;
  case 0x2d:
    switch(*(uint *)(param_1 + 8) & 0x3fffffff) {
    case 1:
      QJsonValue::QJsonValue((QJsonValue *)local_18,(bool)*param_1);
      FUN_002fa814(param_3,(QJsonValue *)local_18);
      cVar7 = '\x01';
      QJsonValue::~QJsonValue((QJsonValue *)local_18);
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x28:
      dVar30 = (double)FUN_002efeb8(param_1,param_4);
      QJsonValue::QJsonValue((QJsonValue *)local_18,dVar30);
      FUN_002fa814(param_3,(QJsonValue *)local_18);
      cVar7 = '\x01';
      QJsonValue::~QJsonValue((QJsonValue *)local_18);
      break;
    default:
      QJsonValue::QJsonValue((QJsonValue *)local_18,0x80);
      FUN_002fa814(param_3,(QJsonValue *)local_18);
      cVar7 = '\0';
      QJsonValue::~QJsonValue((QJsonValue *)local_18);
      break;
    case 8:
      QJsonObject::fromVariantMap((QJsonObject *)param_1,(QMap *)0x2f716c);
                    /* try { // try from 002f72ac to 002f72af has its CatchHandler @ 002f84f0 */
      QJsonValue::QJsonValue((QJsonValue *)local_18,(QJsonObject *)local_28);
      FUN_002fa814(param_3,(QJsonValue *)local_18);
      cVar7 = '\x01';
      QJsonValue::~QJsonValue((QJsonValue *)local_18);
      QJsonObject::~QJsonObject((QJsonObject *)local_28);
      break;
    case 9:
      QJsonArray::fromVariantList((QJsonArray *)param_1,(QList *)0x2f716c);
                    /* try { // try from 002f726c to 002f726f has its CatchHandler @ 002f84ec */
      QJsonValue::QJsonValue((QJsonValue *)local_18,(QJsonArray *)local_28);
      FUN_002fa814(param_3,(QJsonValue *)local_18);
      cVar7 = '\x01';
      QJsonValue::~QJsonValue((QJsonValue *)local_18);
      QJsonArray::~QJsonArray((QJsonArray *)local_28);
      break;
    case 10:
      QJsonValue::QJsonValue((QJsonValue *)local_18,(QString *)param_1);
      FUN_002fa814(param_3,(QJsonValue *)local_18);
      cVar7 = '\x01';
      QJsonValue::~QJsonValue((QJsonValue *)local_18);
      break;
    case 0xb:
      QJsonArray::fromStringList((QJsonArray *)param_1,(QStringList *)0x2f716c);
                    /* try { // try from 002f722c to 002f722f has its CatchHandler @ 002f84dc */
      QJsonValue::QJsonValue((QJsonValue *)local_18,(QJsonArray *)local_28);
      FUN_002fa814(param_3,(QJsonValue *)local_18);
      cVar7 = '\x01';
      QJsonValue::~QJsonValue((QJsonValue *)local_18);
      QJsonArray::~QJsonArray((QJsonArray *)local_28);
      break;
    case 0x1c:
      QJsonObject::fromVariantHash((QJsonObject *)param_1,(QHash *)0x2f716c);
                    /* try { // try from 002f72ec to 002f72ef has its CatchHandler @ 002f8500 */
      QJsonValue::QJsonValue((QJsonValue *)local_18,(QJsonObject *)local_28);
      FUN_002fa814(param_3,(QJsonValue *)local_18);
      cVar7 = '\x01';
      QJsonValue::~QJsonValue((QJsonValue *)local_18);
      QJsonObject::~QJsonObject((QJsonObject *)local_28);
      break;
    case 0x2e:
      QJsonValue::QJsonValue((QJsonValue *)local_18,(QJsonObject *)**(undefined8 **)param_1);
      FUN_002fa814(param_3,(QJsonValue *)local_18);
      cVar7 = '\x01';
      QJsonValue::~QJsonValue((QJsonValue *)local_18);
      break;
    case 0x2f:
      QJsonValue::QJsonValue((QJsonValue *)local_18,(QJsonArray *)**(undefined8 **)param_1);
      FUN_002fa814(param_3,(QJsonValue *)local_18);
      cVar7 = '\x01';
      QJsonValue::~QJsonValue((QJsonValue *)local_18);
      break;
    case 0x30:
      QJsonDocument::QJsonDocument((QJsonDocument *)&local_40,(QJsonDocument *)param_1);
                    /* try { // try from 002f7380 to 002f7383 has its CatchHandler @ 002f8530 */
      cVar7 = QJsonDocument::isArray((QJsonDocument *)&local_40);
      if (cVar7 == '\0') {
        QJsonDocument::object();
                    /* try { // try from 002f73d0 to 002f73d3 has its CatchHandler @ 002f8504 */
        QJsonValue::QJsonValue((QJsonValue *)local_18,(QJsonObject *)local_28);
      }
      else {
                    /* try { // try from 002f7398 to 002f739b has its CatchHandler @ 002f73a0 */
        QJsonDocument::array();
                    /* try { // try from 002f73b0 to 002f73c7 has its CatchHandler @ 002f8514 */
        QJsonValue::QJsonValue((QJsonValue *)local_18,(QJsonArray *)local_38);
      }
      FUN_002fa814(param_3,(QJsonValue *)local_18);
      QJsonValue::~QJsonValue((QJsonValue *)local_18);
      if (cVar7 == '\0') {
        QJsonObject::~QJsonObject((QJsonObject *)local_28);
      }
      else {
        QJsonArray::~QJsonArray((QJsonArray *)local_38);
      }
      cVar7 = '\x01';
      QJsonDocument::~QJsonDocument((QJsonDocument *)&local_40);
      break;
    case 0x33:
      QJsonValue::QJsonValue((QJsonValue *)local_18,0);
      FUN_002fa814(param_3,(QJsonValue *)local_18);
      cVar7 = '\x01';
      QJsonValue::~QJsonValue((QJsonValue *)local_18);
      break;
    case 0x35:
      QCborValue::toJsonValue();
      FUN_002fa814(param_3,(QJsonValue *)local_18);
      cVar7 = '\x01';
      QJsonValue::~QJsonValue((QJsonValue *)local_18);
      break;
    case 0x36:
      QCborArray::toJsonArray();
                    /* try { // try from 002f74a0 to 002f74a3 has its CatchHandler @ 002f8538 */
      QJsonValue::QJsonValue((QJsonValue *)local_18,(QJsonArray *)local_28);
      FUN_002fa814(param_3,(QJsonValue *)local_18);
      cVar7 = '\x01';
      QJsonValue::~QJsonValue((QJsonValue *)local_18);
      QJsonArray::~QJsonArray((QJsonArray *)local_28);
      break;
    case 0x37:
      QCborMap::toJsonObject();
                    /* try { // try from 002f7460 to 002f7463 has its CatchHandler @ 002f8534 */
      QJsonValue::QJsonValue((QJsonValue *)local_18,(QJsonObject *)local_28);
      FUN_002fa814(param_3,(QJsonValue *)local_18);
      cVar7 = '\x01';
      QJsonValue::~QJsonValue((QJsonValue *)local_18);
      QJsonObject::~QJsonObject((QJsonObject *)local_28);
    }
    break;
  case 0x2e:
    uVar11 = *(uint *)(param_1 + 8) & 0x3fffffff;
    if (uVar11 == 0x2d) {
      iVar12 = QJsonValue::type((QJsonValue *)**(undefined8 **)param_1);
      if (iVar12 == 5) {
        QJsonValue::toObject();
        uVar25 = *(undefined8 *)param_3;
        *(undefined1 (*) [8])param_3 = local_18;
        uVar23 = *(undefined8 *)(param_3 + 8);
        *(undefined4 **)(param_3 + 8) = local_10;
        local_18 = (undefined1  [8])uVar25;
        local_10 = (undefined4 *)uVar23;
        QJsonObject::~QJsonObject((QJsonObject *)local_18);
        return true;
      }
    }
    else {
      if (uVar11 < 0x2e) {
        if (uVar11 == 8) {
          QJsonObject::fromVariantMap((QJsonObject *)param_1,(QMap *)0x2f5608);
          uVar25 = *(undefined8 *)param_3;
          *(undefined1 (*) [8])param_3 = local_18;
          uVar23 = *(undefined8 *)(param_3 + 8);
          *(undefined4 **)(param_3 + 8) = local_10;
          local_18 = (undefined1  [8])uVar25;
          local_10 = (undefined4 *)uVar23;
          QJsonObject::~QJsonObject((QJsonObject *)local_18);
          return true;
        }
        if (uVar11 == 0x1c) {
          QJsonObject::fromVariantHash((QJsonObject *)param_1,(QHash *)0x2f5608);
          uVar25 = *(undefined8 *)param_3;
          *(undefined1 (*) [8])param_3 = local_18;
          uVar23 = *(undefined8 *)(param_3 + 8);
          *(undefined4 **)(param_3 + 8) = local_10;
          local_18 = (undefined1  [8])uVar25;
          local_10 = (undefined4 *)uVar23;
          QJsonObject::~QJsonObject((QJsonObject *)local_18);
          return true;
        }
        return false;
      }
      if (uVar11 == 0x35) {
        if (*(int *)(**(long **)param_1 + 0x10) == 0xa0) {
          QCborValue::toMap();
                    /* try { // try from 002f7898 to 002f789b has its CatchHandler @ 002f8540 */
          QCborMap::toJsonObject();
          uVar25 = *(undefined8 *)param_3;
          *(undefined1 (*) [8])param_3 = local_18;
          uVar23 = *(undefined8 *)(param_3 + 8);
          *(undefined4 **)(param_3 + 8) = local_10;
          local_18 = (undefined1  [8])uVar25;
          local_10 = (undefined4 *)uVar23;
          QJsonObject::~QJsonObject((QJsonObject *)local_18);
          QCborMap::~QCborMap((QCborMap *)local_28);
          return true;
        }
      }
      else {
        if (uVar11 == 0x37) {
          QCborMap::toJsonObject();
          uVar25 = *(undefined8 *)param_3;
          *(undefined1 (*) [8])param_3 = local_18;
          uVar23 = *(undefined8 *)(param_3 + 8);
          *(undefined4 **)(param_3 + 8) = local_10;
          local_18 = (undefined1  [8])uVar25;
          local_10 = (undefined4 *)uVar23;
          QJsonObject::~QJsonObject((QJsonObject *)local_18);
          return true;
        }
        if (uVar11 != 0x30) {
          return false;
        }
        cVar7 = QJsonDocument::isArray((QJsonDocument *)param_1);
        if (cVar7 == '\0') {
          QJsonDocument::object();
          uVar25 = *(undefined8 *)param_3;
          *(undefined1 (*) [8])param_3 = local_18;
          uVar23 = *(undefined8 *)(param_3 + 8);
          *(undefined4 **)(param_3 + 8) = local_10;
          local_18 = (undefined1  [8])uVar25;
          local_10 = (undefined4 *)uVar23;
          QJsonObject::~QJsonObject((QJsonObject *)local_18);
          return true;
        }
      }
    }
    goto LAB_002f5678;
  case 0x2f:
    uVar11 = *(uint *)(param_1 + 8) & 0x3fffffff;
    if (uVar11 == 0x2d) {
      iVar12 = QJsonValue::type((QJsonValue *)**(undefined8 **)param_1);
      if (iVar12 == 4) {
        QJsonValue::toArray();
        uVar25 = *(undefined8 *)param_3;
        *(undefined1 (*) [8])param_3 = local_18;
        uVar23 = *(undefined8 *)(param_3 + 8);
        *(undefined4 **)(param_3 + 8) = local_10;
        local_18 = (undefined1  [8])uVar25;
        local_10 = (undefined4 *)uVar23;
        QJsonArray::~QJsonArray((QJsonArray *)local_18);
        return true;
      }
    }
    else {
      if (uVar11 < 0x2e) {
        if (uVar11 == 9) {
          QJsonArray::fromVariantList((QJsonArray *)param_1,(QList *)0x2f5608);
          uVar25 = *(undefined8 *)param_3;
          *(undefined1 (*) [8])param_3 = local_18;
          uVar23 = *(undefined8 *)(param_3 + 8);
          *(undefined4 **)(param_3 + 8) = local_10;
          local_18 = (undefined1  [8])uVar25;
          local_10 = (undefined4 *)uVar23;
          QJsonArray::~QJsonArray((QJsonArray *)local_18);
          return true;
        }
        if (uVar11 == 0xb) {
          QJsonArray::fromStringList((QJsonArray *)param_1,(QStringList *)0x2f5608);
          uVar25 = *(undefined8 *)param_3;
          *(undefined1 (*) [8])param_3 = local_18;
          uVar23 = *(undefined8 *)(param_3 + 8);
          *(undefined4 **)(param_3 + 8) = local_10;
          local_18 = (undefined1  [8])uVar25;
          local_10 = (undefined4 *)uVar23;
          QJsonArray::~QJsonArray((QJsonArray *)local_18);
          return true;
        }
        return false;
      }
      if (uVar11 == 0x35) {
        if (*(int *)(**(long **)param_1 + 0x10) == 0x80) {
          QCborValue::toArray();
                    /* try { // try from 002f7684 to 002f7687 has its CatchHandler @ 002f853c */
          QCborArray::toJsonArray();
          uVar25 = *(undefined8 *)param_3;
          *(undefined1 (*) [8])param_3 = local_18;
          uVar23 = *(undefined8 *)(param_3 + 8);
          *(undefined4 **)(param_3 + 8) = local_10;
          local_18 = (undefined1  [8])uVar25;
          local_10 = (undefined4 *)uVar23;
          QJsonArray::~QJsonArray((QJsonArray *)local_18);
          QCborArray::~QCborArray((QCborArray *)local_28);
          return true;
        }
      }
      else {
        if (uVar11 == 0x36) {
          QCborArray::toJsonArray();
          uVar25 = *(undefined8 *)param_3;
          *(undefined1 (*) [8])param_3 = local_18;
          uVar23 = *(undefined8 *)(param_3 + 8);
          *(undefined4 **)(param_3 + 8) = local_10;
          local_18 = (undefined1  [8])uVar25;
          local_10 = (undefined4 *)uVar23;
          QJsonArray::~QJsonArray((QJsonArray *)local_18);
          return true;
        }
        if (uVar11 != 0x30) {
          return false;
        }
        cVar7 = QJsonDocument::isArray((QJsonDocument *)param_1);
        if (cVar7 != '\0') {
          QJsonDocument::array();
          uVar25 = *(undefined8 *)param_3;
          *(undefined1 (*) [8])param_3 = local_18;
          uVar23 = *(undefined8 *)(param_3 + 8);
          *(undefined4 **)(param_3 + 8) = local_10;
          local_18 = (undefined1  [8])uVar25;
          local_10 = (undefined4 *)uVar23;
          QJsonArray::~QJsonArray((QJsonArray *)local_18);
          return cVar7;
        }
      }
    }
    goto LAB_002f5678;
  case 0x32:
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x2a) {
      QPersistentModelIndex::QPersistentModelIndex
                ((QPersistentModelIndex *)local_18,(QModelIndex *)**(undefined8 **)param_1);
      uVar25 = *(undefined8 *)param_3;
      *(undefined1 (*) [8])param_3 = local_18;
      cVar7 = '\x01';
      local_18 = (undefined1  [8])uVar25;
      QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)local_18);
    }
    else {
      cVar7 = '\0';
    }
    break;
  case 0x33:
    *(undefined8 *)param_3 = 0;
    QMetaType::typeFlags(0x33);
    if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x35) {
      return *(int *)(**(long **)param_1 + 0x10) == 0x116;
    }
    goto LAB_002f5678;
  case 0x34:
    if (((*(uint *)(param_1 + 8) & 0x3fffffff) == 0x35) &&
       (*(int *)(**(long **)param_1 + 0x10) >> 8 == 1)) {
      *param_3 = SUB41(*(int *)(**(long **)param_1 + 0x10),0);
      return true;
    }
    goto LAB_002f5678;
  case 0x35:
    switch(*(uint *)(param_1 + 8) & 0x3fffffff) {
    case 1:
      local_18 = (undefined1  [8])0x0;
      local_10 = (undefined4 *)0x0;
      local_8 = (*param_1 != (QPersistentModelIndex)0x0) + 0x114;
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      cVar7 = '\x01';
      FUN_002c0d68((QCborValue *)local_18);
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x28:
      local_18 = (undefined1  [8])FUN_002efc88(param_1,param_4);
      local_10 = (undefined4 *)0x0;
      local_8 = 0;
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      cVar7 = '\x01';
      FUN_002c0d68((QCborValue *)local_18);
      break;
    case 6:
    case 0x26:
      local_18 = (undefined1  [8])FUN_002efeb8(param_1,param_4);
      local_10 = (undefined4 *)0x0;
      local_8 = 0x202;
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      cVar7 = '\x01';
      FUN_002c0d68((QCborValue *)local_18);
      break;
    default:
      local_18 = (undefined1  [8])0x0;
      local_10 = (undefined4 *)0x0;
      local_8 = 0x117;
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      cVar7 = '\0';
      FUN_002c0d68((QCborValue *)local_18);
      break;
    case 8:
      QCborMap::fromVariantMap((QCborMap *)param_1,(QMap *)0x2f7974);
      local_18 = (undefined1  [8])0xffffffffffffffff;
      local_10 = local_28[0];
      local_28[0] = (undefined4 *)0x0;
      local_8 = 0xa0;
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      FUN_002c0d68((QCborValue *)local_18);
      cVar7 = '\x01';
      QCborMap::~QCborMap((QCborMap *)local_28);
      break;
    case 9:
      QCborArray::fromVariantList((QCborArray *)param_1,(QList *)0x2f7974);
      local_18 = (undefined1  [8])0xffffffffffffffff;
      local_10 = local_28[0];
      local_28[0] = (undefined4 *)0x0;
      local_8 = 0x80;
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      FUN_002c0d68((QCborValue *)local_18);
      cVar7 = '\x01';
      QCborArray::~QCborArray((QCborArray *)local_28);
      break;
    case 10:
      QCborValue::QCborValue((QCborValue *)local_18,(QString *)param_1);
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      cVar7 = '\x01';
      FUN_002c0d68((QCborValue *)local_18);
      break;
    case 0xb:
      QCborArray::fromStringList((QCborArray *)param_1,(QStringList *)0x2f7974);
      local_18 = (undefined1  [8])0xffffffffffffffff;
      local_10 = local_28[0];
      local_28[0] = (undefined4 *)0x0;
      local_8 = 0x80;
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      FUN_002c0d68((QCborValue *)local_18);
      cVar7 = '\x01';
      QCborArray::~QCborArray((QCborArray *)local_28);
      break;
    case 0xc:
      QCborValue::QCborValue((QCborValue *)local_18,(QByteArray *)param_1);
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      cVar7 = '\x01';
      FUN_002c0d68((QCborValue *)local_18);
      break;
    case 0xe:
      QDateTime::QDateTime((QDateTime *)local_28,(QDate *)param_1);
                    /* try { // try from 002f7af0 to 002f7af3 has its CatchHandler @ 002f8544 */
      QCborValue::QCborValue((QCborValue *)local_18,(QDateTime *)local_28);
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      cVar7 = '\x01';
      FUN_002c0d68((QCborValue *)local_18);
      QDateTime::~QDateTime((QDateTime *)local_28);
      break;
    case 0x10:
      QCborValue::QCborValue((QCborValue *)local_18,(QDateTime *)param_1);
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      cVar7 = '\x01';
      FUN_002c0d68((QCborValue *)local_18);
      break;
    case 0x11:
      QCborValue::QCborValue((QCborValue *)local_18,(QUrl *)param_1);
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      cVar7 = '\x01';
      FUN_002c0d68((QCborValue *)local_18);
      break;
    case 0x1c:
      QCborMap::fromVariantHash((QCborMap *)param_1,(QHash *)0x2f7974);
      local_18 = (undefined1  [8])0xffffffffffffffff;
      local_10 = local_28[0];
      local_28[0] = (undefined4 *)0x0;
      local_8 = 0xa0;
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      FUN_002c0d68((QCborValue *)local_18);
      cVar7 = '\x01';
      QCborMap::~QCborMap((QCborMap *)local_28);
      break;
    case 0x1e:
      QCborValue::QCborValue((QCborValue *)local_18,(QUuid *)**(undefined8 **)param_1);
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      cVar7 = '\x01';
      FUN_002c0d68((QCborValue *)local_18);
      break;
    case 0x2c:
      QCborValue::QCborValue((QCborValue *)local_18,(QRegularExpression *)param_1);
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      cVar7 = '\x01';
      FUN_002c0d68((QCborValue *)local_18);
      break;
    case 0x2d:
      QCborValue::fromJsonValue((QCborValue *)**(undefined8 **)param_1,(QJsonValue *)0x2f7974);
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      cVar7 = '\x01';
      FUN_002c0d68((QCborValue *)local_18);
      break;
    case 0x2e:
      QCborMap::fromJsonObject((QCborMap *)**(undefined8 **)param_1,(QJsonObject *)0x2f7974);
      local_18 = (undefined1  [8])0xffffffffffffffff;
      local_10 = local_28[0];
      local_28[0] = (undefined4 *)0x0;
      local_8 = 0xa0;
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      FUN_002c0d68((QCborValue *)local_18);
      cVar7 = '\x01';
      QCborMap::~QCborMap((QCborMap *)local_28);
      break;
    case 0x2f:
      QCborArray::fromJsonArray((QCborArray *)**(undefined8 **)param_1,(QJsonArray *)0x2f7974);
      local_18 = (undefined1  [8])0xffffffffffffffff;
      local_10 = local_28[0];
      local_28[0] = (undefined4 *)0x0;
      local_8 = 0x80;
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      FUN_002c0d68((QCborValue *)local_18);
      cVar7 = '\x01';
      QCborArray::~QCborArray((QCborArray *)local_28);
      break;
    case 0x30:
      QJsonDocument::QJsonDocument(aQStack_48,(QJsonDocument *)param_1);
                    /* try { // try from 002f7d94 to 002f7daf has its CatchHandler @ 002f8560 */
      cVar7 = QJsonDocument::isArray(aQStack_48);
      if (cVar7 == '\0') {
                    /* try { // try from 002f7e10 to 002f7e13 has its CatchHandler @ 002f8560 */
        QJsonDocument::object();
                    /* try { // try from 002f7e20 to 002f7e23 has its CatchHandler @ 002f855c */
        QCborMap::fromJsonObject((QCborMap *)local_28,extraout_x1_00);
        local_18 = (undefined1  [8])0xffffffffffffffff;
        local_10 = local_38[0];
        local_38[0] = (undefined4 *)0x0;
        local_8 = 0xa0;
        FUN_002fa7a0(param_3,(QCborValue *)local_18);
        FUN_002c0d68((QCborValue *)local_18);
        QCborMap::~QCborMap((QCborMap *)local_38);
        QJsonObject::~QJsonObject((QJsonObject *)local_28);
      }
      else {
        QJsonDocument::array();
                    /* try { // try from 002f7dbc to 002f7dbf has its CatchHandler @ 002f8550 */
        QCborArray::fromJsonArray((QCborArray *)local_28,extraout_x1);
        local_18 = (undefined1  [8])0xffffffffffffffff;
        local_10 = local_40;
        local_40 = (undefined4 *)0x0;
        local_8 = 0x80;
        FUN_002fa7a0(param_3,(QCborValue *)local_18);
        FUN_002c0d68((QCborValue *)local_18);
        QCborArray::~QCborArray((QCborArray *)&local_40);
        QJsonArray::~QJsonArray((QJsonArray *)local_28);
      }
      cVar7 = '\x01';
      QJsonDocument::~QJsonDocument(aQStack_48);
      break;
    case 0x33:
      local_18 = (undefined1  [8])0x0;
      local_10 = (undefined4 *)0x0;
      local_8 = 0x116;
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      cVar7 = '\x01';
      FUN_002c0d68((QCborValue *)local_18);
      break;
    case 0x34:
      local_18 = (undefined1  [8])0x0;
      local_10 = (undefined4 *)0x0;
      local_8 = (byte)*param_1 | 0x100;
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      cVar7 = '\x01';
      FUN_002c0d68((QCborValue *)local_18);
      break;
    case 0x36:
      QCborValue::QCborValue((QCborValue *)local_18,(QCborArray *)param_1);
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      cVar7 = '\x01';
      FUN_002c0d68((QCborValue *)local_18);
      break;
    case 0x37:
      QCborValue::QCborValue((QCborValue *)local_18,(QCborMap *)param_1);
      FUN_002fa7a0(param_3,(QCborValue *)local_18);
      cVar7 = '\x01';
      FUN_002c0d68((QCborValue *)local_18);
    }
    break;
  case 0x36:
    uVar11 = *(uint *)(param_1 + 8) & 0x3fffffff;
    if (uVar11 == 0x2d) {
      iVar12 = QJsonValue::type((QJsonValue *)**(undefined8 **)param_1);
      if (iVar12 == 4) {
        QJsonValue::toArray();
                    /* try { // try from 002f8098 to 002f809b has its CatchHandler @ 002f8568 */
        QCborArray::fromJsonArray((QCborArray *)local_18,extraout_x1_02);
        QCborArray::operator=((QCborArray *)param_3,(QCborArray *)local_28);
        QCborArray::~QCborArray((QCborArray *)local_28);
        QJsonArray::~QJsonArray((QJsonArray *)local_18);
        return true;
      }
    }
    else {
      if (uVar11 < 0x2e) {
        if (uVar11 == 9) {
          QCborArray::fromVariantList((QCborArray *)param_1,(QList *)0x2f5608);
          QCborArray::operator=((QCborArray *)param_3,(QCborArray *)local_18);
          QCborArray::~QCborArray((QCborArray *)local_18);
          return true;
        }
        if (uVar11 == 0xb) {
          QCborArray::fromStringList((QCborArray *)param_1,(QStringList *)0x2f5608);
          QCborArray::operator=((QCborArray *)param_3,(QCborArray *)local_18);
          QCborArray::~QCborArray((QCborArray *)local_18);
          return true;
        }
        return false;
      }
      if (uVar11 == 0x30) {
        cVar7 = QJsonDocument::isArray((QJsonDocument *)param_1);
        if (cVar7 != '\0') {
          QJsonDocument::array();
                    /* try { // try from 002f8040 to 002f8043 has its CatchHandler @ 002f8564 */
          QCborArray::fromJsonArray((QCborArray *)local_18,extraout_x1_01);
          QCborArray::operator=((QCborArray *)param_3,(QCborArray *)local_28);
          QCborArray::~QCborArray((QCborArray *)local_28);
          QJsonArray::~QJsonArray((QJsonArray *)local_18);
          return cVar7;
        }
      }
      else {
        if (uVar11 != 0x35) {
          if (uVar11 == 0x2f) {
            QCborArray::fromJsonArray((QCborArray *)**(undefined8 **)param_1,(QJsonArray *)0x2f5608)
            ;
            QCborArray::operator=((QCborArray *)param_3,(QCborArray *)local_18);
            QCborArray::~QCborArray((QCborArray *)local_18);
            return true;
          }
          return false;
        }
        if (*(int *)(**(long **)param_1 + 0x10) == 0x80) {
          QCborValue::toArray();
          QCborArray::operator=((QCborArray *)param_3,(QCborArray *)local_18);
          QCborArray::~QCborArray((QCborArray *)local_18);
          return true;
        }
      }
    }
    goto LAB_002f5678;
  case 0x37:
    uVar11 = *(uint *)(param_1 + 8) & 0x3fffffff;
    if (uVar11 == 0x2d) {
      iVar12 = QJsonValue::type((QJsonValue *)**(undefined8 **)param_1);
      if (iVar12 == 5) {
        QJsonValue::toObject();
                    /* try { // try from 002f8250 to 002f8253 has its CatchHandler @ 002f8570 */
        QCborMap::fromJsonObject((QCborMap *)local_18,extraout_x1_04);
        QCborMap::operator=((QCborMap *)param_3,(QCborMap *)local_28);
        QCborMap::~QCborMap((QCborMap *)local_28);
        QJsonObject::~QJsonObject((QJsonObject *)local_18);
        return true;
      }
    }
    else {
      if (uVar11 < 0x2e) {
        if (uVar11 == 8) {
          QCborMap::fromVariantMap((QCborMap *)param_1,(QMap *)0x2f5608);
          QCborMap::operator=((QCborMap *)param_3,(QCborMap *)local_18);
          QCborMap::~QCborMap((QCborMap *)local_18);
          return true;
        }
        if (uVar11 == 0x1c) {
          QCborMap::fromVariantHash((QCborMap *)param_1,(QHash *)0x2f5608);
          QCborMap::operator=((QCborMap *)param_3,(QCborMap *)local_18);
          QCborMap::~QCborMap((QCborMap *)local_18);
          return true;
        }
        return false;
      }
      if (uVar11 == 0x30) {
        cVar7 = QJsonDocument::isArray((QJsonDocument *)param_1);
        if (cVar7 == '\0') {
          QJsonDocument::object();
                    /* try { // try from 002f81f4 to 002f81f7 has its CatchHandler @ 002f856c */
          QCborMap::fromJsonObject((QCborMap *)local_18,extraout_x1_03);
          QCborMap::operator=((QCborMap *)param_3,(QCborMap *)local_28);
          QCborMap::~QCborMap((QCborMap *)local_28);
          QJsonObject::~QJsonObject((QJsonObject *)local_18);
          return true;
        }
      }
      else {
        if (uVar11 != 0x35) {
          if (uVar11 == 0x2e) {
            QCborMap::fromJsonObject((QCborMap *)**(undefined8 **)param_1,(QJsonObject *)0x2f5608);
            QCborMap::operator=((QCborMap *)param_3,(QCborMap *)local_18);
            QCborMap::~QCborMap((QCborMap *)local_18);
            return true;
          }
          return false;
        }
        if (*(int *)(**(long **)param_1 + 0x10) == 0xa0) {
          QCborValue::toMap();
          QCborMap::operator=((QCborMap *)param_3,(QCborMap *)local_18);
          QCborMap::~QCborMap((QCborMap *)local_18);
          return true;
        }
      }
    }
LAB_002f5678:
    cVar7 = '\0';
  }
  return cVar7;
}

