// 功能：功能未能确认；可见对 QQmlInterceptorMetaObject::intercept、method 的调用。
// rea decompile_all
// name: QQmlVMEMetaObject::metaCall
// address: 0x2bdb58
// body: available
// range: 0x2bdb58-0x2be8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlVMEMetaObject::metaCall(QObject*, QMetaObject::Call, int, void**) */

undefined4
QQmlVMEMetaObject::metaCall
          (undefined1 param_1_00 [16],ulong param_2,long param_3,undefined8 *param_4,
          QQmlVMEMetaObject *param_1,undefined8 param_6,int param_7,int param_8,void **param_9)

{
  char *pcVar1;
  char *__s;
  QQmlEnginePrivate *this;
  ExecutionEngine *this_00;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined4 uVar6;
  long lVar7;
  QQmlValueTypeProvider *pQVar8;
  long lVar9;
  QObject *pQVar10;
  undefined8 uVar11;
  size_t sVar12;
  long *plVar13;
  long lVar14;
  undefined8 *puVar15;
  uint uVar16;
  uint uVar17;
  code *pcVar18;
  long *plVar19;
  uint uVar20;
  undefined4 *puVar21;
  undefined1 *puVar22;
  uint uVar23;
  int iVar24;
  QString *pQVar25;
  QUrl *this_01;
  QDateTime *this_02;
  void *pvVar26;
  ulong uVar27;
  int iVar28;
  Private *pPVar29;
  double dVar30;
  double dVar31;
  undefined1 auVar32 [12];
  QQmlError aQStack_70 [8];
  long local_68;
  undefined8 *local_60;
  QString aQStack_58 [8];
  ExecutionEngine *local_50;
  undefined8 uStack_48;
  long local_40;
  char *local_38;
  undefined1 local_30 [16];
  long *local_20;
  undefined8 **local_18;
  long local_10;
  undefined8 *local_8;
  
  cVar3 = QQmlInterceptorMetaObject::intercept
                    ((QQmlInterceptorMetaObject *)param_1,param_7,param_8,param_9);
  if (cVar3 != '\0') {
    return 0xffffffff;
  }
  lVar7 = *(long *)(param_1 + 0xa0);
  if (lVar7 == 0) {
    uVar17 = 0;
    uVar20 = 0;
    uVar23 = 0;
    uVar16 = 0;
  }
  else {
    uVar23 = (uint)*(ushort *)(lVar7 + 0x12);
    uVar20 = (uint)*(ushort *)(lVar7 + 0x20);
    uVar17 = (uint)*(ushort *)(lVar7 + 0x2c);
    uVar16 = (uint)*(ushort *)(lVar7 + 0x10);
  }
  iVar24 = (int)param_1;
  if (2 < param_7 - 1U) {
    if ((param_7 != 0) || (param_8 < *(int *)(*(long *)(param_1 + 0x40) + 0x1c))) goto LAB_002be86c;
    iVar2 = param_8 - *(int *)(*(long *)(param_1 + 0x40) + 0x1c);
    iVar28 = uVar23 + uVar17 + uVar20;
    if (iVar28 <= iVar2) {
      iVar2 = iVar2 - iVar28;
      if ((int)uVar16 <= iVar2) {
        return 0xffffffff;
      }
      lVar7 = *(long *)(*(long *)(param_1 + 0x68) + 8);
      if (lVar7 == 0) {
        return 0xffffffff;
      }
      this = *(QQmlEnginePrivate **)(lVar7 + 8);
      this_00 = *(ExecutionEngine **)(lVar7 + 0x10);
      *(int *)(this + 0xd8) = *(int *)(this + 0xd8) + 1;
      uStack_48 = *(undefined8 *)(this_00 + 8);
      local_50 = this_00;
      plVar19 = (long *)method(param_1,iVar2);
      plVar13 = *(long **)(local_50 + 8);
      *(long **)(local_50 + 8) = plVar13 + 1;
      local_20 = plVar19;
      cVar3 = FUN_001c05cc(&local_20);
      if (cVar3 == '\0') {
        plVar19 = (long *)0x0;
      }
      else if (*(char *)(*(long *)(*plVar19 + 0x10) + 0xf) == '\0') {
        plVar19 = (long *)0x0;
      }
      *plVar13 = (long)plVar19;
      cVar3 = FUN_001c05cc(plVar13);
      if (cVar3 == '\0') {
        QQmlError::QQmlError(aQStack_70);
        local_40._0_4_ = 0x33;
        local_38 = "Exception occurred during compilation of function: ";
        local_30 = QMetaObject::method(iVar24 + 8);
        QMetaMethod::methodSignature();
        cVar3 = QByteArray::isNull();
        if (cVar3 == '\0') {
          __s = (char *)(local_68 + *(long *)(local_68 + 0x10));
          if (__s == (char *)0x0) {
            uVar23 = 0;
          }
          else {
            lVar7 = 0;
            do {
              uVar23 = (uint)lVar7;
              if (*(uint *)(local_68 + 4) <= uVar23) break;
              pcVar1 = __s + lVar7;
              lVar7 = lVar7 + 1;
            } while (*pcVar1 != '\0');
          }
          if (__s != (char *)0x0 && uVar23 == 0xffffffff) {
            sVar12 = strlen(__s);
            uVar23 = (uint)sVar12;
          }
          QString::fromUtf8_helper(__s,uVar23);
        }
        else {
          local_60 = &QArrayData::shared_null;
        }
        local_20 = &local_40;
        local_18 = &local_60;
        FUN_00233e8c(aQStack_58,&local_20);
        QQmlError::setDescription(aQStack_70,aQStack_58);
        FUN_001be5ec(aQStack_58);
        FUN_001be5ec(&local_60);
        FUN_001b9960(&local_68);
        QQmlEnginePrivate::warning(this,aQStack_70);
        QQmlError::~QQmlError(aQStack_70);
      }
      else {
        if (plVar19[4] == 0) {
          uVar23 = 0;
        }
        else {
          uVar23 = *(uint *)(plVar19[4] + 0x30);
        }
        FUN_00214e20(&local_20,&local_50,uVar23,0,0);
        puVar15 = local_8;
        uVar11 = QV4::ExecutionEngine::global(this_00);
        *puVar15 = uVar11;
        lVar7 = 0;
        while( true ) {
          lVar9 = local_10;
          if (uVar23 <= (uint)lVar7) break;
          uVar11 = QV4::ExecutionEngine::fromVariant(local_50,param_9[(uint)lVar7 + 1]);
          *(undefined8 *)(lVar9 + lVar7 * 8) = uVar11;
          lVar7 = lVar7 + 1;
        }
        pcVar18 = (code *)((long *)*plVar13)[5];
        if (pcVar18 == (code *)0x0) {
          local_30._0_8_ = const::{lambda()#1}::operator()()::qstring_literal;
          uVar11 = QV4::ExecutionEngine::throwTypeError
                             (*(ExecutionEngine **)(*(long *)*plVar13 + 8),(QString *)local_30);
          FUN_001be5ec((QString *)local_30);
        }
        else {
          uVar11 = (*pcVar18)(plVar13,local_8,local_10,(ulong)local_18 & 0xffffffff);
        }
        puVar15 = *(undefined8 **)(local_50 + 8);
        *(undefined8 **)(local_50 + 8) = puVar15 + 1;
        *puVar15 = uVar11;
        if (*(Value *)(local_50 + 0x10) == (Value)0x0) {
          pPVar29 = *param_9;
          if (pPVar29 != (Private *)0x0) {
            QV4::ExecutionEngine::toVariant((Value *)local_50,(int)puVar15,false);
            std::swap<QVariant::Private>(pPVar29,(Private *)local_30);
            ::QVariant::~QVariant((QVariant *)local_30);
          }
        }
        else {
          QV4::ExecutionEngine::catchExceptionAsQmlError();
          cVar3 = QQmlError::isValid((QQmlError *)&local_40);
          if (cVar3 != '\0') {
            QQmlEnginePrivate::warning(this,(QQmlError *)&local_40);
          }
          if (*param_9 != (Private *)0x0) {
            local_30._8_4_ = 0x80000000;
            local_30._0_8_ = (undefined1 *)0x0;
            std::swap<QVariant::Private>(*param_9,(Private *)local_30);
            ::QVariant::~QVariant((QVariant *)local_30);
          }
          QQmlError::~QQmlError((QQmlError *)&local_40);
        }
        iVar24 = *(int *)(this + 0xd8);
        *(int *)(this + 0xd8) = iVar24 + -1;
        if ((iVar24 + -1 == 0) && (*(long *)(*(long *)(*(long *)(this + 8) + 0x10) + 0x448) != 0)) {
          QQmlEnginePrivate::cleanupScarceResources(this);
        }
      }
      *(undefined8 *)(local_50 + 8) = uStack_48;
      return 0xffffffff;
    }
    goto LAB_002bdd1c;
  }
  if (param_8 < *(int *)(*(long *)(param_1 + 0x40) + 0x18)) {
LAB_002be86c:
    plVar19 = *(long **)(param_1 + 0x38);
    if (((uint)*(ulong *)(param_1 + 0x48) >> 1 & 1) == 0) {
      plVar13 = (long *)(*(ulong *)(param_1 + 0x48) & 0xfffffffffffffffc);
      uVar6 = (**(code **)(*plVar13 + 0x20))(plVar13,plVar19,param_7,param_8,param_9);
    }
    else {
      uVar6 = (**(code **)(*plVar19 + 0x10))(plVar19,param_7,param_8,param_9);
    }
    return uVar6;
  }
  uVar16 = param_8 - *(int *)(*(long *)(param_1 + 0x40) + 0x18);
  if ((int)uVar23 <= (int)uVar16) {
    iVar24 = uVar16 - uVar23;
    if ((int)uVar20 <= iVar24) {
      return 0xffffffff;
    }
    lVar14 = (ulong)*(uint *)(lVar7 + 0x1c) + (long)iVar24 * 0x14;
    lVar9 = lVar7 + lVar14;
    if ((*(int *)(lVar7 + lVar14) < 0) && (param_7 == 1)) {
      *(undefined8 *)*param_9 = 0;
    }
    if (*(QQmlContextData **)(param_1 + 0x68) == (QQmlContextData *)0x0) {
      return 0xffffffff;
    }
    for (; *(int *)(lVar9 + 4) < 0;
        lVar9 = *(long *)(param_1 + 0xa0) +
                (ulong)*(uint *)(*(long *)(param_1 + 0xa0) + 0x1c) +
                (ulong)*(uint *)(lVar9 + 8) * 0x14) {
    }
    lVar7 = QQmlContextData::asQQmlContext(*(QQmlContextData **)(param_1 + 0x68));
    lVar7 = *(long *)(*(long *)(*(long *)(*(long *)(lVar7 + 8) + 0x70) + 0x98) +
                      (ulong)(*(uint *)(lVar9 + 4) & 0x7fffffff) * 0x30 + 8);
    if (lVar7 == 0) {
      return 0xffffffff;
    }
    connectAlias(param_1,iVar24);
    if (*(int *)(lVar9 + 8) == -1) {
      *(long *)*param_9 = lVar7;
      return 0xffffffff;
    }
    lVar14 = FUN_001c05e8(lVar7,0);
    if (lVar14 == 0) {
      return 0xffffffff;
    }
    uVar23 = *(uint *)(lVar9 + 8);
    if (uVar23 == 0xffffffff) {
      uVar20 = 0xffffffff;
      if (param_7 != 2) goto LAB_002be8c8;
      iVar24 = -1;
LAB_002be410:
      if (((*(uint *)param_9[3] >> 2 & 1) != 0) && (lVar9 = FUN_001c05e8(lVar7,0), lVar9 != 0)) {
        uVar16 = (uVar20 & 0x7fffffff) >> 5;
        if (uVar16 < *(ushort *)(lVar9 + 2)) {
          if (*(ushort *)(lVar9 + 2) == 2) {
            lVar9 = lVar9 + 8;
          }
          else {
            lVar9 = *(long *)(lVar9 + 8);
          }
          if ((1L << ((uVar20 & 0x1f) << 1) & *(ulong *)(lVar9 + (ulong)uVar16 * 8)) != 0) {
            QQmlPropertyPrivate::removeBinding(lVar7,uVar23);
          }
        }
      }
    }
    else {
      uVar20 = uVar23 & 0xffff;
      iVar24 = ((int)uVar23 >> 0x10) + -1;
      if (param_7 == 2) goto LAB_002be410;
    }
    if (iVar24 != -1) {
      if (*(QQmlPropertyCache **)(lVar14 + 0x78) == (QQmlPropertyCache *)0x0) {
        return 0xffffffff;
      }
      lVar9 = QQmlPropertyCache::property(*(QQmlPropertyCache **)(lVar14 + 0x78),uVar20);
      pQVar10 = (QObject *)QQmlValueTypeFactory::valueType((uint)*(ushort *)(lVar9 + 6));
      QQmlValueType::read(pQVar10,(int)lVar7);
      uVar6 = QMetaObject::metacall(pQVar10,param_7,iVar24,param_9);
      if (param_7 == 2) {
        QQmlValueType::write((QQmlValueType *)pQVar10,lVar7,uVar20,0);
        return uVar6;
      }
      return uVar6;
    }
LAB_002be8c8:
    uVar6 = QMetaObject::metacall(lVar7,param_7,uVar20,param_9);
    return uVar6;
  }
  uVar20 = *(uint *)(lVar7 + (ulong)*(uint *)(lVar7 + 0x18) + (long)(int)uVar16 * 0x10 + 4) &
           0x7fffffff;
  uVar23 = 0;
  if (uVar20 == 0) {
    if (((*(long *)(param_1 + 0x68) == 0) ||
        (lVar7 = *(long *)(*(long *)(param_1 + 0x68) + 8), lVar7 == 0)) ||
       (*(long *)(lVar7 + 8) == 0)) {
      if (param_7 == 1) {
        pPVar29 = *param_9;
        local_18 = (undefined8 **)CONCAT44(local_18._4_4_,0x80000000);
        local_20 = (long *)0x0;
        goto LAB_002bdc90;
      }
    }
    else {
      if (param_7 == 1) goto switchD_002bdce0_caseD_1;
      if (param_7 == 2) goto switchD_002bdf54_caseD_1;
    }
    goto switchD_002bdce0_default;
  }
  if (uVar20 - 7 < 0xd) {
    iVar28 = (int)(char)(&DAT_00394ff0)[uVar20 - 7];
  }
  else {
    iVar28 = 0;
  }
  if (param_7 != 1) {
    if (param_7 == 2) {
      switch(uVar20) {
      case 1:
switchD_002bdf54_caseD_1:
        writeProperty(param_1,uVar16,*param_9);
        break;
      case 2:
        iVar24 = *(int *)*param_9;
        iVar28 = readPropertyAsInt(param_1,uVar16);
        uVar23 = (uint)(iVar24 != iVar28);
        writeProperty(param_1,uVar16,*(int *)*param_9);
        break;
      case 3:
        bVar5 = *(byte *)*param_9;
        uVar23 = readPropertyAsBool(param_1,uVar16);
        uVar23 = (uint)bVar5 ^ uVar23 & 0xff;
        writeProperty(param_1,uVar16,*(bool *)*param_9);
        break;
      case 4:
        dVar31 = *(double *)*param_9;
        dVar30 = (double)readPropertyAsDouble(param_1,uVar16);
        uVar23 = (uint)(dVar31 != dVar30);
        writeProperty(param_1,uVar16,*(double *)*param_9);
        break;
      case 5:
        pQVar25 = *param_9;
        readPropertyAsString(iVar24);
        uVar23 = operator==(pQVar25,(QString *)&local_20);
        uVar23 = uVar23 & 0xff ^ 1;
        FUN_001be5ec((QString *)&local_20);
        writeProperty(param_1,uVar16,*param_9);
        break;
      case 6:
        this_01 = *param_9;
        readPropertyAsUrl(iVar24);
        uVar23 = QUrl::operator!=(this_01,(QUrl *)&local_20);
        uVar23 = uVar23 & 0xff;
        QUrl::~QUrl((QUrl *)&local_20);
        writeProperty(param_1,uVar16,*param_9);
        break;
      case 7:
      case 8:
      case 9:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
        plVar19 = (long *)propertyAndMethodStorageAsMemberData(param_1);
        if (plVar19 != (long *)0x0) {
          uVar27 = -(ulong)(uVar16 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar16 << 3;
          plVar13 = (long *)FUN_0024cac8(*plVar19 + 0x10 + uVar27);
          if (plVar13 == (long *)0x0) {
            local_18 = (undefined8 **)CONCAT44(local_18._4_4_,0x80000000);
            local_20 = (long *)0x0;
            uVar11 = QV4::ExecutionEngine::newVariantObject
                               (*(ExecutionEngine **)(param_1 + 0x60),(QVariant *)&local_20);
            *(undefined8 *)(*plVar19 + (ulong)uVar16 * 8 + 0x10) = uVar11;
            ::QVariant::~QVariant((QVariant *)&local_20);
            plVar13 = (long *)FUN_0024cac8(*plVar19 + 0x10 + uVar27);
            pQVar8 = (QQmlValueTypeProvider *)FUN_0030f894();
            QQmlValueTypeProvider::initValueType(pQVar8,iVar28,*(QVariant **)(*plVar13 + 0x20));
          }
          pQVar8 = (QQmlValueTypeProvider *)FUN_0030f894();
          uVar23 = QQmlValueTypeProvider::equalValueType
                             (pQVar8,iVar28,*param_9,*(QVariant **)(*plVar13 + 0x20));
          uVar23 = uVar23 & 0xff ^ 1;
          pQVar8 = (QQmlValueTypeProvider *)FUN_0030f894();
          QQmlValueTypeProvider::writeValueType
                    (pQVar8,iVar28,*param_9,*(QVariant **)(*plVar13 + 0x20));
        }
        break;
      case 10:
        plVar19 = *param_9;
        lVar7 = readPropertyAsDate(param_1,uVar16);
        uVar23 = (uint)(lVar7 != *plVar19);
        writeProperty(param_1,uVar16,*param_9);
        break;
      case 0xb:
        this_02 = *param_9;
        readPropertyAsDateTime(iVar24);
        uVar23 = QDateTime::operator==(this_02,(QDateTime *)&local_20);
        uVar23 = uVar23 & 0xff ^ 1;
        QDateTime::~QDateTime((QDateTime *)&local_20);
        writeProperty(param_1,uVar16,*param_9);
        break;
      case 0xc:
        puVar15 = *param_9;
        local_20 = (long *)readPropertyAsRectF(param_1,uVar16);
        local_18 = (undefined8 **)param_2;
        local_10 = param_3;
        local_8 = param_4;
        bVar5 = FUN_002bb8b0(*puVar15,local_20);
        uVar23 = (uint)bVar5;
        if (bVar5 == 0) {
          uVar23 = 1;
        }
        else {
          uVar27 = FUN_002bb8b0(puVar15[1],param_2);
          if ((uVar27 & 0xff) != 0) {
            auVar32 = FUN_002bb8b0(puVar15[2],param_3,uVar27,(uint)uVar27 & 0xff);
            uVar23 = auVar32._8_4_;
            if ((auVar32._0_8_ & 0xff) != 0) {
              uVar23 = FUN_002bb8b0(puVar15[3],param_4);
              uVar23 = uVar23 & 0xff ^ 1;
            }
          }
        }
        writeProperty(param_1,uVar16,*param_9);
        break;
      case 0xd:
        pvVar26 = *param_9;
        local_20 = (long *)readPropertyAsPointF(param_1,uVar16);
        local_18 = (undefined8 **)param_2;
        uVar23 = FUN_002be918(pvVar26,&local_20);
        uVar23 = uVar23 & 0xff;
        writeProperty(param_1,uVar16,*param_9);
        break;
      case 0xe:
        puVar15 = *param_9;
        uVar11 = readPropertyAsSizeF(param_1,uVar16);
        cVar3 = FUN_002bb8b0(*puVar15,uVar11);
        if (cVar3 == '\0') {
          uVar23 = 1;
        }
        else {
          uVar23 = FUN_002bb8b0(puVar15[1],param_2);
          uVar23 = uVar23 & 0xff ^ 1;
        }
        writeProperty(param_1,uVar16,*param_9);
        break;
      case 0x14:
        lVar9 = *(long *)*param_9;
        lVar7 = readPropertyAsQObject(param_1,uVar16);
        uVar23 = (uint)(lVar9 != lVar7);
        writeProperty(param_1,uVar16,*(QObject **)*param_9);
      }
    }
    goto switchD_002bdce0_default;
  }
  switch(uVar20) {
  case 1:
switchD_002bdce0_caseD_1:
    pPVar29 = *param_9;
    readPropertyAsVariant(iVar24);
LAB_002bdc90:
    std::swap<QVariant::Private>(pPVar29,(Private *)&local_20);
LAB_002bdc98:
    ::QVariant::~QVariant((QVariant *)&local_20);
    break;
  case 2:
    puVar21 = *param_9;
    uVar6 = readPropertyAsInt(param_1,uVar16);
    *puVar21 = uVar6;
    break;
  case 3:
    puVar22 = *param_9;
    uVar4 = readPropertyAsBool(param_1,uVar16);
    *puVar22 = uVar4;
    break;
  case 4:
    puVar15 = *param_9;
    uVar11 = readPropertyAsDouble(param_1,uVar16);
    *puVar15 = uVar11;
    break;
  case 5:
    puVar15 = *param_9;
    readPropertyAsString(iVar24);
    plVar19 = (long *)*puVar15;
    *puVar15 = local_20;
    local_20 = plVar19;
    FUN_001be5ec(&local_20);
    break;
  case 6:
    puVar15 = *param_9;
    readPropertyAsUrl(iVar24);
    plVar19 = (long *)*puVar15;
    *puVar15 = local_20;
    local_20 = plVar19;
    QUrl::~QUrl((QUrl *)&local_20);
    break;
  case 7:
  case 8:
  case 9:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    plVar19 = (long *)propertyAndMethodStorageAsMemberData(param_1);
    if (plVar19 != (long *)0x0) {
      local_20 = (long *)0x0;
      local_18 = (undefined8 **)CONCAT44(local_18._4_4_,0x80000000);
      plVar19 = (long *)FUN_0024cac8(*plVar19 + 0x10 + (long)(int)uVar16 * 8);
      if (plVar19 != (long *)0x0) {
        ::QVariant::operator=((QVariant *)&local_20,*(QVariant **)(*plVar19 + 0x20));
      }
      pQVar8 = (QQmlValueTypeProvider *)FUN_0030f894();
      QQmlValueTypeProvider::readValueType(pQVar8,(QVariant *)&local_20,*param_9,iVar28);
      goto LAB_002bdc98;
    }
    break;
  case 10:
    puVar15 = *param_9;
    uVar11 = readPropertyAsDate(param_1,uVar16);
    goto LAB_002bddd4;
  case 0xb:
    puVar15 = *param_9;
    readPropertyAsDateTime(iVar24);
    plVar19 = (long *)*puVar15;
    *puVar15 = local_20;
    local_20 = plVar19;
    QDateTime::~QDateTime((QDateTime *)&local_20);
    break;
  case 0xc:
    puVar15 = *param_9;
    uVar11 = readPropertyAsRectF(param_1,uVar16);
    *puVar15 = uVar11;
    puVar15[1] = param_2;
    puVar15[2] = param_3;
    puVar15[3] = param_4;
    break;
  case 0xd:
    puVar15 = *param_9;
    uVar11 = readPropertyAsPointF(param_1,uVar16);
    goto LAB_002bde3c;
  case 0xe:
    puVar15 = *param_9;
    uVar11 = readPropertyAsSizeF(param_1,uVar16);
LAB_002bde3c:
    *puVar15 = uVar11;
    puVar15[1] = param_2;
    break;
  case 0x14:
    puVar15 = *param_9;
    uVar11 = readPropertyAsQObject(param_1,uVar16);
LAB_002bddd4:
    *puVar15 = uVar11;
    break;
  case 0x15:
    uVar11 = readPropertyAsList(param_1,uVar16);
    puVar15 = *param_9;
    *puVar15 = *(undefined8 *)(param_1 + 0x38);
    puVar15[1] = uVar11;
    puVar15[2] = FUN_002bd498;
    puVar15[3] = &LAB_002bb8f8;
    puVar15[4] = &LAB_002bb90c;
    puVar15[5] = FUN_002bce00;
    lVar7 = *(long *)(param_1 + 0x40);
    puVar15[6] = param_1;
    puVar15[7] = (long)(int)(uVar16 + *(int *)(lVar7 + 0x1c));
  }
switchD_002bdce0_default:
  if (uVar23 != 0 && param_7 == 2) {
    param_9 = (void **)0x0;
    param_8 = uVar16 + *(int *)(*(long *)(param_1 + 0x40) + 0x1c);
LAB_002bdd1c:
    activate(param_1,*(QObject **)(param_1 + 0x38),param_8,param_9);
  }
  return 0xffffffff;
}

